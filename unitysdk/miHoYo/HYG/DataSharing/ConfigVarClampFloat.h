#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARCLAMPFLOAT_GETRESULT_OFFSET UNITYSDK_OFFSET(0x86C8F00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCLAMPFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0x86C91A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarClampFloat_TypeDefinitionIndex = 1968;

	class ConfigVarClampFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCLAMPFLOAT__CTOR_OFFSET))(this);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCLAMPFLOAT_GETRESULT_OFFSET))(this);
		}
	};
}
