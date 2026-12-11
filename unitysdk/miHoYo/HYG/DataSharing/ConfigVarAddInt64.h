#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARADDINT64_GETRESULT_OFFSET UNITYSDK_OFFSET(0xA77E230)
#define MIHOYO_HYG_DATASHARING_CONFIGVARADDINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xA77E220)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarAddInt64_TypeDefinitionIndex = 2949;

	class ConfigVarAddInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARADDINT64__CTOR_OFFSET))(this);
		}

		::System::Int64 GetResult()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARADDINT64_GETRESULT_OFFSET))(this);
		}
	};
}
