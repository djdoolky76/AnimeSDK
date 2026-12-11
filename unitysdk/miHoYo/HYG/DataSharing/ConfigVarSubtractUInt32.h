#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTUINT32_GETRESULT_OFFSET UNITYSDK_OFFSET(0x85670E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0x8567270)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSubtractUInt32_TypeDefinitionIndex = 13;

	class ConfigVarSubtractUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTUINT32__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetResult()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTUINT32_GETRESULT_OFFSET))(this);
		}
	};
}
