#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTDOUBLEWITHGAMEPLAYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0x8B51820)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectDoubleWithGameplayTag_TypeDefinitionIndex = 20538;

	class ConfigVarSelectDoubleWithGameplayTag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTDOUBLEWITHGAMEPLAYTAG__CTOR_OFFSET))(this);
		}
	};
}
