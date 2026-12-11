#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARGAMEPLAYTAGINDEXER__CTOR_OFFSET UNITYSDK_OFFSET(0xCCAF180)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGameplayTagIndexer_TypeDefinitionIndex = 15937;

	class ConfigVarGameplayTagIndexer
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGAMEPLAYTAGINDEXER__CTOR_OFFSET))(this);
		}
	};
}
