#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTENTITYWITHUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xB7BDA50)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectEntityWithUInt32_TypeDefinitionIndex = 8853;

	class ConfigVarSelectEntityWithUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTENTITYWITHUINT32__CTOR_OFFSET))(this);
		}
	};
}
