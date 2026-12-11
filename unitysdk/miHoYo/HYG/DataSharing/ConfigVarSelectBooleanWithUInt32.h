#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTBOOLEANWITHUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0x9D68680)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectBooleanWithUInt32_TypeDefinitionIndex = 22914;

	class ConfigVarSelectBooleanWithUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTBOOLEANWITHUINT32__CTOR_OFFSET))(this);
		}
	};
}
