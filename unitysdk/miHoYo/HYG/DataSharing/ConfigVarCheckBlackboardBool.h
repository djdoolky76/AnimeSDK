#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKBLACKBOARDBOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x8DB46D0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckBlackboardBool_TypeDefinitionIndex = 21288;

	class ConfigVarCheckBlackboardBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKBLACKBOARDBOOL__CTOR_OFFSET))(this);
		}
	};
}
