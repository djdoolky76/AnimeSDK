#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0xB9101B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFloat_TypeDefinitionIndex = 9518;

	class ConfigVarFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFLOAT__CTOR_OFFSET))(this);
		}
	};
}
