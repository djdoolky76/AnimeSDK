#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetManager_PlayerSwitchGatePhase_TypeDefinitionIndex = 6024;

	enum class NetManager_PlayerSwitchGatePhase : ::System::Int32
	{
		None = 0,
		WaitingOldGateDisconnect = 1,
		ConnectingNewGate = 2,
		Handshaking = 3,
		WaitingNewScene = 4,
	};
}
