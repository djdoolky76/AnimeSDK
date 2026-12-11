#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKBLACKBOARDDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0xCDC6650)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckBlackboardDouble_TypeDefinitionIndex = 16286;

	class ConfigVarCheckBlackboardDouble
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKBLACKBOARDDOUBLE__CTOR_OFFSET))(this);
		}
	};
}
