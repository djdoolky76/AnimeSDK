#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlatformType_TypeDefinitionIndex = 35488;

	enum class PlatformType : ::System::Int32
	{
		Editor = 0,
		Ios = 1,
		Android = 2,
		Pc = 3,
		Ps4 = 4,
		Server = 5,
		CloudAndroid = 6,
		CloudIos = 7,
		Ps5 = 8,
		CloudWeb = 9,
		CloudTv = 10,
		CloudMac = 11,
		CloudPc = 12,
		CloudThirdPartyMobile = 13,
		CloudThirdPartyPc = 14,
		Switch = 15,
	};
}
