#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0xC117AF0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardFloat_TypeDefinitionIndex = 11603;

	class ConfigVarBlackboardFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDFLOAT__CTOR_OFFSET))(this);
		}
	};
}
