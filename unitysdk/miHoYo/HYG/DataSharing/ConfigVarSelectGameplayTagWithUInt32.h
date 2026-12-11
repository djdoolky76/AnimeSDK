#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTGAMEPLAYTAGWITHUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xA2B14C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectGameplayTagWithUInt32_TypeDefinitionIndex = 24441;

	class ConfigVarSelectGameplayTagWithUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTGAMEPLAYTAGWITHUINT32__CTOR_OFFSET))(this);
		}
	};
}
