#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTGAMEPLAYTAGWITHINT32OPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xBFEEB00)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectGameplayTagWithInt32Option_TypeDefinitionIndex = 1288;

	class ConfigVarSelectGameplayTagWithInt32Option
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTGAMEPLAYTAGWITHINT32OPTION__CTOR_OFFSET))(this);
		}
	};
}
