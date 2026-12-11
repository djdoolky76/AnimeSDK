#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTENTITYWITHGAMEPLAYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xC6746F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectEntityWithGameplayTag_TypeDefinitionIndex = 13693;

	class ConfigVarSelectEntityWithGameplayTag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTENTITYWITHGAMEPLAYTAG__CTOR_OFFSET))(this);
		}
	};
}
