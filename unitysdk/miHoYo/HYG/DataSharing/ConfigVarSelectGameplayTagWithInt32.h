#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTGAMEPLAYTAGWITHINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xC7FC3E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectGameplayTagWithInt32_TypeDefinitionIndex = 14367;

	class ConfigVarSelectGameplayTagWithInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTGAMEPLAYTAGWITHINT32__CTOR_OFFSET))(this);
		}
	};
}
