#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0xA4C4930)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardDouble_TypeDefinitionIndex = 25088;

	class ConfigVarBlackboardDouble
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDDOUBLE__CTOR_OFFSET))(this);
		}
	};
}
