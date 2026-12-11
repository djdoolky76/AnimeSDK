#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0x86AAFE0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedDouble_TypeDefinitionIndex = 1899;

	class ConfigVarFixedDouble
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDDOUBLE__CTOR_OFFSET))(this);
		}
	};
}
