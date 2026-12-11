#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARGAMEPLAYTAGARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xCCEAA30)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGameplayTagArray_TypeDefinitionIndex = 16038;

	class ConfigVarGameplayTagArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGAMEPLAYTAGARRAY__CTOR_OFFSET))(this);
		}
	};
}
