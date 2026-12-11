#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTGAMEPLAYTAGWITHGAMEPLAYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xBE529A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectGameplayTagWithGameplayTag_TypeDefinitionIndex = 10932;

	class ConfigVarSelectGameplayTagWithGameplayTag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTGAMEPLAYTAGWITHGAMEPLAYTAG__CTOR_OFFSET))(this);
		}
	};
}
