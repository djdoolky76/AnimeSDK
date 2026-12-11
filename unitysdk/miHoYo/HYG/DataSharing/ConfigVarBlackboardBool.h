#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDBOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xC61CB20)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardBool_TypeDefinitionIndex = 13506;

	class ConfigVarBlackboardBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDBOOL__CTOR_OFFSET))(this);
		}
	};
}
