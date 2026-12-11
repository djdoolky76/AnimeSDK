#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTFLOAT_GETRESULT_OFFSET UNITYSDK_OFFSET(0x9841210)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0x9841200)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSubtractFloat_TypeDefinitionIndex = 21802;

	class ConfigVarSubtractFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTFLOAT__CTOR_OFFSET))(this);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTFLOAT_GETRESULT_OFFSET))(this);
		}
	};
}
