#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARABSINT64_GETRESULT_OFFSET UNITYSDK_OFFSET(0x9F1BC60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARABSINT64__CTOR_OFFSET UNITYSDK_OFFSET(0x9F1BDB0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarAbsInt64_TypeDefinitionIndex = 23399;

	class ConfigVarAbsInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARABSINT64__CTOR_OFFSET))(this);
		}

		::System::Int64 GetResult()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARABSINT64_GETRESULT_OFFSET))(this);
		}
	};
}
