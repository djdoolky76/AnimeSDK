#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARROUNDFLOAT_GETRESULT_OFFSET UNITYSDK_OFFSET(0xBE764A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARROUNDFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0xBE76660)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarRoundFloat_TypeDefinitionIndex = 10955;

	class ConfigVarRoundFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARROUNDFLOAT__CTOR_OFFSET))(this);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARROUNDFLOAT_GETRESULT_OFFSET))(this);
		}
	};
}
