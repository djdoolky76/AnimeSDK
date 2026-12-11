#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARMINUINT32_GETRESULT_OFFSET UNITYSDK_OFFSET(0xBFE99E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMINUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xBFE99D0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarMinUInt32_TypeDefinitionIndex = 1279;

	class ConfigVarMinUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMINUINT32__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetResult()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMINUINT32_GETRESULT_OFFSET))(this);
		}
	};
}
