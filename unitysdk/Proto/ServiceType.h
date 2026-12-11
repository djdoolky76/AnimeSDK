#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ServiceType_TypeDefinitionIndex = 36334;

	enum class ServiceType : ::System::Int32
	{
		ServiceNone = 0,
		ServiceClient = 1,
		ServiceGate = 2,
		ServiceGame = 3,
		ServiceNode = 4,
		ServiceDb = 5,
		ServiceSns = 6,
		ServiceDispatch = 7,
		ServiceMuip = 8,
		ServiceMultiCommon = 9,
		ServiceMail = 10,
		ServiceMp = 11,
		ServiceHttpproxy = 12,
		ServiceActivity = 13,
		ServicePathfinding = 14,
		ServiceSocial = 15,
		ServiceOa = 16,
		ServiceMatch = 17,
		ServiceOfflineOp = 18,
		ServiceMulitVisit = 19,
		ServiceLobby = 20,
		ServiceMap = 21,
		ServiceMultiCoffee = 22,
		ServiceCropMarket = 23,
		ServiceDs = 24,
		ServiceStarMessage = 25,
		ServiceUpload = 26,
		ServiceAiproxy = 27,
		ServiceXhs = 28,
		ServiceGlobalData = 29,
		ServiceWish = 30,
		ServiceTimedActivity = 31,
		ServiceNewBlueprint = 32,
		ServiceStarExpress = 33,
		ServiceMultiGameplay = 34,
		ServiceSecurity = 35,
	};
}
