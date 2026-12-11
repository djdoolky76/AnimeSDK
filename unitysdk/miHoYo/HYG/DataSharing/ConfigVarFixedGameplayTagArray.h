#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDGAMEPLAYTAGARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xB107140)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedGameplayTagArray_TypeDefinitionIndex = 6362;

	class ConfigVarFixedGameplayTagArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDGAMEPLAYTAGARRAY__CTOR_OFFSET))(this);
		}
	};
}
