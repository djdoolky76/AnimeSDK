#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARADDUINT64_GETRESULT_OFFSET UNITYSDK_OFFSET(0x98C63A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARADDUINT64__CTOR_OFFSET UNITYSDK_OFFSET(0x98C6530)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarAddUInt64_TypeDefinitionIndex = 22053;

	class ConfigVarAddUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARADDUINT64__CTOR_OFFSET))(this);
		}

		::System::UInt64 GetResult()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARADDUINT64_GETRESULT_OFFSET))(this);
		}
	};
}
