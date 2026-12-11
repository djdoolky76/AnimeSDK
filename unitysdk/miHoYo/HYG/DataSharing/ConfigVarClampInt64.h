#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARCLAMPINT64_GETRESULT_OFFSET UNITYSDK_OFFSET(0xB57B970)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCLAMPINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xB57B960)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarClampInt64_TypeDefinitionIndex = 7991;

	class ConfigVarClampInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCLAMPINT64__CTOR_OFFSET))(this);
		}

		::System::Int64 GetResult()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCLAMPINT64_GETRESULT_OFFSET))(this);
		}
	};
}
