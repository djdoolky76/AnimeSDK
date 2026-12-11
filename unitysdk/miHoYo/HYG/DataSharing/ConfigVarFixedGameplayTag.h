#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDGAMEPLAYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0x9F3EF10)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedGameplayTag_TypeDefinitionIndex = 23443;

	class ConfigVarFixedGameplayTag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDGAMEPLAYTAG__CTOR_OFFSET))(this);
		}
	};
}
