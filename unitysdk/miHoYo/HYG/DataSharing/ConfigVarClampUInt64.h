#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARCLAMPUINT64_GETRESULT_OFFSET UNITYSDK_OFFSET(0xB22B670)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCLAMPUINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xB22B890)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarClampUInt64_TypeDefinitionIndex = 6744;

	class ConfigVarClampUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCLAMPUINT64__CTOR_OFFSET))(this);
		}

		::System::UInt64 GetResult()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCLAMPUINT64_GETRESULT_OFFSET))(this);
		}
	};
}
