#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ENetReason_TypeDefinitionIndex = 34164;

	enum class ENetReason : ::System::Int32
	{
		EnetTimeout = 0,
		EnetClientClose = 1,
		EnetClientRebindFail = 2,
		EnetClientShutdown = 3,
		EnetServerRelogin = 4,
		EnetServerKick = 5,
		EnetServerShutdown = 6,
		EnetNotFoundSession = 7,
		EnetLoginUnfinished = 8,
		EnetPacketFreqTooHigh = 9,
		EnetPingTimeout = 10,
		EnetTranferFailed = 11,
		EnetServerKillClient = 12,
		EnetCheckMoveSpeed = 13,
		EnetAccountPasswordChange = 14,
		EnetSecurityKick = 15,
		EnetServerInvalid = 16,
		EnetMuipKick = 17,
		EnetSwitchGate = 18,
		EnetClientConnectKey = 1234567890,
		EnetClientEditorConnectKey = 987654321,
	};
}
