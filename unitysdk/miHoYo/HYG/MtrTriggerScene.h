#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MtrTriggerScene_TypeDefinitionIndex = 18307;

	enum class MtrTriggerScene : ::System::Int32
	{
		LoginPrimaryDispatchSuccess = 1,
		LoginPrimaryDispatchFailed = 2,
		LoginSecondaryDispatchSuccess = 3,
		LoginSecondaryDispatchFailed = 4,
		LoginGatewayConnectionSuccess = 5,
		LoginGatewayConnectionFailed = 6,
	};
}
