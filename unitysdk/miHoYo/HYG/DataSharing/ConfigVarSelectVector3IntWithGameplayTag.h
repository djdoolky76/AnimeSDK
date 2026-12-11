#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTVECTOR3INTWITHGAMEPLAYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xD359AF0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectVector3IntWithGameplayTag_TypeDefinitionIndex = 18179;

	class ConfigVarSelectVector3IntWithGameplayTag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTVECTOR3INTWITHGAMEPLAYTAG__CTOR_OFFSET))(this);
		}
	};
}
