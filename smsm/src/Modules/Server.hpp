#pragma once
#include "Interface.hpp"
#include "Module.hpp"
#include "Utils.hpp"

class Server : public Module {
public:
    Interface* g_GameMovement = nullptr;
    Interface* g_ServerGameDLL = nullptr;
public:
    int tickBase;
public:
    Server();
    bool Init() override;
    void Shutdown() override;
    const char* Name() override { return MODULE("server"); }

    //CGameMovement::ProcessMovement
    DECL_DETOUR(ProcessMovement, void* pPlayer, CMoveData* pMove);
    //CPortalGameMovement::AirMove
    DECL_DETOUR_T(void, AirMove);
    //CPortalGameMovement::CheckJumpButton
    DECL_DETOUR_T(bool, CheckJumpButton);

    using _AirAccelerate = void(__func*)(void* thisptr, Vector* wishdir, float wishspeed, float accel);
    using _TryPlayerMove = int(__func*)(void* thisptr, Vector* pFirstDest, void* pFirstTrace);

    using _UTIL_PlayerByIndex = void* (__cdecl*)(int index);
    _UTIL_PlayerByIndex UTIL_PlayerByIndex = nullptr;

    void* GetPlayer(int index);
    void* GetEntityHandleByIndex(int index);

    CGlobalVars* gpGlobals = nullptr;
    CEntInfo* m_EntPtrArray = nullptr;
};

extern Server* server;
