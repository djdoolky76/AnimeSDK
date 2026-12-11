#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARARRAYFIXEDGAMEPLAYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0x8722190)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarArrayFixedGameplayTag_TypeDefinitionIndex = 19145;

	class ConfigVarArrayFixedGameplayTag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARARRAYFIXEDGAMEPLAYTAG__CTOR_OFFSET))(this);
		}
	};
}
