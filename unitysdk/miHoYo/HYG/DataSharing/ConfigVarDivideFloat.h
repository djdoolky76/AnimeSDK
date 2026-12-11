#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARDIVIDEFLOAT_GETRESULT_OFFSET UNITYSDK_OFFSET(0xBC43440)
#define MIHOYO_HYG_DATASHARING_CONFIGVARDIVIDEFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0xBC435E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarDivideFloat_TypeDefinitionIndex = 10357;

	class ConfigVarDivideFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDIVIDEFLOAT__CTOR_OFFSET))(this);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDIVIDEFLOAT_GETRESULT_OFFSET))(this);
		}
	};
}
