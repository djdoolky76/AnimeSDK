#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSIGNFLOAT_GETRESULT_OFFSET UNITYSDK_OFFSET(0xCE456E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSIGNFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0xCE456D0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSignFloat_TypeDefinitionIndex = 16489;

	class ConfigVarSignFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSIGNFLOAT__CTOR_OFFSET))(this);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSIGNFLOAT_GETRESULT_OFFSET))(this);
		}
	};
}
