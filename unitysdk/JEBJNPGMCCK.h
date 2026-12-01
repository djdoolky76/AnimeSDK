#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int JEBJNPGMCCK_TypeDefinitionIndex = 79538;

enum class JEBJNPGMCCK : ::System::Int32
{
	StartEnterGameWorld = 11,
	ConnectGameServer = 12,
	PlayerLoginScRsp = 16,
	DoFileVerifyEnd = 7,
	LoadShaderEnd = 9,
	PlayerGetTokenScRsp = 14,
	GlobalDispatch = 1,
	CloudDispatch = 1020,
	ChooseServer = 2,
	LoadResourcesEnd = 10,
	StartBasicsReq = 17,
	DownloadResourcesEnd = 6,
	StartDownLoad = 5,
	PlayerGetTokenCsReq = 13,
	CloudCmdLine = 1021,
	EnterWorldScRsp = 19,
	LoadAssetEnd = 8,
	AccountLogin = 3,
	None = 0,
	DispatchResult = 4,
	EndBasicsReq = 18,
	PlayerLoginCsReq = 15,
	DoFileVerifyFailed = 1022,
	FileRootSize = 1023,
};
