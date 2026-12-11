#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARADDFLOAT_GETRESULT_OFFSET UNITYSDK_OFFSET(0x8BEEA50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARADDFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0x8BEEA40)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarAddFloat_TypeDefinitionIndex = 20807;

	class ConfigVarAddFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARADDFLOAT__CTOR_OFFSET))(this);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARADDFLOAT_GETRESULT_OFFSET))(this);
		}
	};
}
