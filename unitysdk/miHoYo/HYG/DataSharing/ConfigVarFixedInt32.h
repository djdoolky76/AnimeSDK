#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xCC70DD0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedInt32_TypeDefinitionIndex = 15799;

	class ConfigVarFixedInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDINT32__CTOR_OFFSET))(this);
		}
	};
}
