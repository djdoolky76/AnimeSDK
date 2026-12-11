#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDBOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xD4D2F00)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedBool_TypeDefinitionIndex = 18779;

	class ConfigVarFixedBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDBOOL__CTOR_OFFSET))(this);
		}
	};
}
