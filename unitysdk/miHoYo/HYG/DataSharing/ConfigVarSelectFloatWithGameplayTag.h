#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTFLOATWITHGAMEPLAYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xB302960)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectFloatWithGameplayTag_TypeDefinitionIndex = 7095;

	class ConfigVarSelectFloatWithGameplayTag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTFLOATWITHGAMEPLAYTAG__CTOR_OFFSET))(this);
		}
	};
}
