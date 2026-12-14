#ifndef _WIN32
#	pragma GCC diagnostic push
#	pragma GCC diagnostic ignored "-Wunused-variable"
#endif
// Portal 2 Steam

// engine
OFFSET_DEFAULT(InternalSetValue, 12, 19) // ConVar
OFFSET_DEFAULT(InternalSetFloatValue, 13, 20) // ConVar
OFFSET_DEFAULT(InternalSetIntValue, 14, 21) // ConVar
OFFSET_DEFAULT(ClientCmd, 7, 7) // CEngineClient
OFFSET_DEFAULT(GetClientStateFunction, 4, 9) // CEngineClient::ClientCmd
OFFSET_DEFAULT(Cbuf_AddText, 74, 66) // CEngineClient::ClientCmd
OFFSET_DEFAULT(s_CommandBuffer, 82, 52) // Cbuf_AddText
OFFSET_DEFAULT(CCommandBufferSize, 9556, 9556) // Cbuf_AddText
OFFSET_DEFAULT(m_bWaitEnabled, 8265, 8265) // CCommandBuffer::AddText
OFFSET_DEFAULT(GetActiveSplitScreenPlayerSlot, 127, 127) // CEngineClient
OFFSET_DEFAULT(SetSignonState, 15, 36) // CClientState
OFFSET_DEFAULT(HostState_OnClientConnected, 684, 1275) // CClientState::SetSignonState
OFFSET_DEFAULT(hoststate, 1, 28) // HostState_OnClientConnected
OFFSET_DEFAULT(AutoCompletionFunc, 66, 46) // listdemo_CompletionFunc
OFFSET_DEFAULT(ClientCommand, 39, 39) // CVEngineServer
OFFSET_DEFAULT(TraceRay, 5, 5) // IEngineTrace
OFFSET_DEFAULT(NextParticleSystem, 54, 54) // IClientTools
OFFSET_DEFAULT(ProcessMovement, 1, 2) // CGameMovement
OFFSET_DEFAULT(m_nTickBase, 3792, 3816) // CBaseEntity
OFFSET_DEFAULT(m_bDucking, 2272, 81) // CBaseEntity
OFFSET_DEFAULT(m_hUseEntity, 2960, 2984) // CBaseEntity
OFFSET_DEFAULT(GetScreenSize, 5, 5) // CEngineClient
OFFSET_DEFAULT(PrecacheModel, 62, 63) // IEngineTool
OFFSET_EMPTY(cl)

// client
OFFSET_DEFAULT(GetHud, 125, 130) // cc_leaderboard_enable
OFFSET_DEFAULT(FindElement, 135, 143) // cc_leaderboard_enable
OFFSET_DEFAULT(ChatPrintf, 22, 25) // CBaseHudChat
OFFSET_DEFAULT(View_Render, 26, 26) // CHLClient
OFFSET_EMPTY(RenderParticles) // IParticleEffect

// server
OFFSET_DEFAULT(m_hActiveWeapon, 2140, 2164) // CBaseEntity
OFFSET_DEFAULT(m_bCanFirePortal1, 1500, 1524) // CBaseEntity
OFFSET_DEFAULT(UTIL_PlayerByIndex, 39, 53) // CServerGameDLL::Think
OFFSET_DEFAULT(gpGlobals, 14, 9) // UTIL_PlayerByIndex
OFFSET_DEFAULT(Think, 31, 31) // CServerGameDLL
OFFSET_DEFAULT(m_hGroundEntity, 344, 352) // CBaseEntity
OFFSET_DEFAULT(m_iHealth, 528, 536) // CBaseEntity
OFFSET_DEFAULT(m_vecBaseVelocity, 352, 360) // CBaseEntity
OFFSET_DEFAULT(AirAccelerate, 24, 23) // CPortalGameMovement
OFFSET_DEFAULT(AirMove, 25, 24) // CPortalGameMovement
OFFSET_DEFAULT(CheckJumpButton, 36, 37) // CPortalGameMovement
OFFSET_DEFAULT(TryPlayerMove, 39, 40) // CPortalGameMovement
OFFSET_DEFAULT(player, 4, 4) // CGameMovement
OFFSET_DEFAULT(mv, 8, 8) // CGameMovement
OFFSET_DEFAULT(GetIServerEntity, 1, 2) // CServerTools
OFFSET_DEFAULT(m_EntPtrArray, 61, 48) // CServerTools::GetIServerEntity
//OFFSET_WINDOWS(CBaseEntityActivate, 37)

// vstdlib
OFFSET_DEFAULT(RegisterConCommand, 9, 9) // CCvar
OFFSET_DEFAULT(UnregisterConCommand, 10, 10) // CCvar
OFFSET_DEFAULT(FindCommandBase, 13, 13) // CCvar
OFFSET_DEFAULT(m_pConCommandList, 48, 48) // CCvar
OFFSET_DEFAULT(m_DisplayFuncs, 24, 24) // CCvar

// vscript
OFFSET_DEFAULT(CreateVM, 8, 8)

// vgui2
OFFSET_DEFAULT(GetIScheme, 8, 9) // CSchemeManager
OFFSET_DEFAULT(GetFont, 3, 4) // CScheme

// vguimatsurface
OFFSET_DEFAULT(DrawSetColor, 14, 13) // CMatSystemSurface
OFFSET_DEFAULT(DrawFilledRect, 15, 15) // CMatSystemSurface
OFFSET_DEFAULT(DrawLine, 18, 18) // CMatSystemSurface
OFFSET_DEFAULT(DrawSetTextFont, 22, 22) // CMatSystemSurface
OFFSET_DEFAULT(DrawSetTextColor, 23, 24) // CMatSystemSurface
OFFSET_DEFAULT(GetFontTall, 72, 72) // CMatSystemSurface
OFFSET_DEFAULT(PaintTraverseEx, 117, 117) // CMatSystemSurface
OFFSET_DEFAULT(StartDrawing, 127, 1341) // CMatSystemSurface::PaintTraverseEx
OFFSET_DEFAULT(FinishDrawing, 603, 355) // CMatSystemSurface::PaintTraverseEx
OFFSET_DEFAULT(DrawColoredText, 160, 160) // CMatSystemSurface
OFFSET_DEFAULT(DrawTextLen, 163, 163) // CMatSystemSurface
OFFSET_DEFAULT(DisableClipping, 156, 156) // CMatSystemSurface
OFFSET_DEFAULT(Paint, 14, 15) // CEngineVGui

OFFSET_DEFAULT(DrawSetTextureFile, 35, 35) // CMatSystemSurface
OFFSET_DEFAULT(DrawSetTextureRGBA, 36, 36) // CMatSystemSurface
OFFSET_DEFAULT(DrawSetTexture, 37, 37) // CMatSystemSurface
OFFSET_DEFAULT(DrawGetTextureSize, 38, 38) // CMatSystemSurface
OFFSET_DEFAULT(DrawTexturedRect, 39, 39) // CMatSystemSurface
OFFSET_DEFAULT(IsTextureIDValid, 40, 40) // CMatSystemSurface
OFFSET_DEFAULT(CreateNewTextureID, 41, 41) // CMatSystemSurface

#ifndef _WIN32
#	pragma GCC diagnostic pop
#endif
