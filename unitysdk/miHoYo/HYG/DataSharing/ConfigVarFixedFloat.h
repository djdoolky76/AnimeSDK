#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0xBC421D0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedFloat_TypeDefinitionIndex = 10351;

	class ConfigVarFixedFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDFLOAT__CTOR_OFFSET))(this);
		}
	};
}
