#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARGAMEPLAYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0x869ABC0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGameplayTag_TypeDefinitionIndex = 1872;

	class ConfigVarGameplayTag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGAMEPLAYTAG__CTOR_OFFSET))(this);
		}
	};
}
