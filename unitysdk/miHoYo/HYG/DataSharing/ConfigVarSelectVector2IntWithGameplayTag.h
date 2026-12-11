#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTVECTOR2INTWITHGAMEPLAYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xBBC20D0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectVector2IntWithGameplayTag_TypeDefinitionIndex = 10222;

	class ConfigVarSelectVector2IntWithGameplayTag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTVECTOR2INTWITHGAMEPLAYTAG__CTOR_OFFSET))(this);
		}
	};
}
