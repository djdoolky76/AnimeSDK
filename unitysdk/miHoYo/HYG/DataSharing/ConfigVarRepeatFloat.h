#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARREPEATFLOAT_GETRESULT_OFFSET UNITYSDK_OFFSET(0x85F28D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARREPEATFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0x85F2A90)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarRepeatFloat_TypeDefinitionIndex = 194;

	class ConfigVarRepeatFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARREPEATFLOAT__CTOR_OFFSET))(this);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARREPEATFLOAT_GETRESULT_OFFSET))(this);
		}
	};
}
