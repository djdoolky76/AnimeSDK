#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARBOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xC5DDE90)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBool_TypeDefinitionIndex = 13469;

	class ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBOOL__CTOR_OFFSET))(this);
		}
	};
}
