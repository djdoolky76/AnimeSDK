#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTUINT64_GETRESULT_OFFSET UNITYSDK_OFFSET(0xB9F3390)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTUINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xB9F3520)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSubtractUInt64_TypeDefinitionIndex = 1139;

	class ConfigVarSubtractUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTUINT64__CTOR_OFFSET))(this);
		}

		::System::UInt64 GetResult()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTUINT64_GETRESULT_OFFSET))(this);
		}
	};
}
