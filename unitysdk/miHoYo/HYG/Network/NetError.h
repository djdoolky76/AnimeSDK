#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetError_TypeDefinitionIndex = 5519;

	enum class NetError : ::System::Int32
	{
		NetCheckTimeout = 1001,
		Timeout = 1002,
		SocketException = 1003,
		LocalGuidRequestError = 1004,
		ApplicationBackRelogin = 1005,
		LiteRefreshError = 1006,
		DispatchError = 2001,
		RegionServerError = 2002,
		SocketTimeout = 3001,
		SocketError = 3002,
		GatewayTimeout = 4001,
		GatewayError = 4002,
		GatewayAntiAddictError = 4003,
		LoginTimeout = 5001,
		LoginError = 5002,
		MiHoYoLoginInitError = 6001,
		MiHoYoLoginTimeout = 6002,
		MiHoYoLoginError = 6003,
		MiHoYoDeviceError = 6004,
		ServerError = 7001,
		ServerShutdown = 7002,
		ServerKick = 7003,
		ServerRelogin = 7004,
		ServerTimeOut = 7005,
		ServerKickByMuip = 7006,
		AntiAddictError = 8001,
		GuestPlayerLimitError = 8002,
		ReLoginLightRefreshTest = 9001,
		ReLoginForceWaitTest = 9002,
		ReLoginFullRefreshTest = 9003,
	};
}
