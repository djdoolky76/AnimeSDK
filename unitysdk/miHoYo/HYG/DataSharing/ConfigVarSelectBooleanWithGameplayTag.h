#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTBOOLEANWITHGAMEPLAYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xB1AE660)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectBooleanWithGameplayTag_TypeDefinitionIndex = 6581;

	class ConfigVarSelectBooleanWithGameplayTag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTBOOLEANWITHGAMEPLAYTAG__CTOR_OFFSET))(this);
		}
	};
}
