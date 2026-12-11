#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARMODFLOAT_GETRESULT_OFFSET UNITYSDK_OFFSET(0xAC59DB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMODFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0xAC59DA0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarModFloat_TypeDefinitionIndex = 4670;

	class ConfigVarModFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMODFLOAT__CTOR_OFFSET))(this);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMODFLOAT_GETRESULT_OFFSET))(this);
		}
	};
}
