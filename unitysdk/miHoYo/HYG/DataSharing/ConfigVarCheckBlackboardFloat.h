#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKBLACKBOARDFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0x9ADFFE0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckBlackboardFloat_TypeDefinitionIndex = 2367;

	class ConfigVarCheckBlackboardFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKBLACKBOARDFLOAT__CTOR_OFFSET))(this);
		}
	};
}
