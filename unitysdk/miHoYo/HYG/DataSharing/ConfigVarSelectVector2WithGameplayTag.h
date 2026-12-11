#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTVECTOR2WITHGAMEPLAYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xA0A63C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectVector2WithGameplayTag_TypeDefinitionIndex = 2593;

	class ConfigVarSelectVector2WithGameplayTag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTVECTOR2WITHGAMEPLAYTAG__CTOR_OFFSET))(this);
		}
	};
}
