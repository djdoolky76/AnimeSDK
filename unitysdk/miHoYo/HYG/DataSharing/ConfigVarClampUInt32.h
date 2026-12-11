#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARCLAMPUINT32_GETRESULT_OFFSET UNITYSDK_OFFSET(0x859CF20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCLAMPUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0x859D130)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarClampUInt32_TypeDefinitionIndex = 68;

	class ConfigVarClampUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCLAMPUINT32__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetResult()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCLAMPUINT32_GETRESULT_OFFSET))(this);
		}
	};
}
