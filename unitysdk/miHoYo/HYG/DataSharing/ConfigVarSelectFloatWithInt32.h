#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTFLOATWITHINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xB56F3F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectFloatWithInt32_TypeDefinitionIndex = 7967;

	class ConfigVarSelectFloatWithInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTFLOATWITHINT32__CTOR_OFFSET))(this);
		}
	};
}
