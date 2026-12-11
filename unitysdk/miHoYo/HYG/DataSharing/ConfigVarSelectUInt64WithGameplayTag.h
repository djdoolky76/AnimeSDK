#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTUINT64WITHGAMEPLAYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0x8813EE0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectUInt64WithGameplayTag_TypeDefinitionIndex = 19288;

	class ConfigVarSelectUInt64WithGameplayTag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTUINT64WITHGAMEPLAYTAG__CTOR_OFFSET))(this);
		}
	};
}
