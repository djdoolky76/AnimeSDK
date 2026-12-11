#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARMINUINT64_GETRESULT_OFFSET UNITYSDK_OFFSET(0xAF32770)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMINUINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xAF32760)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarMinUInt64_TypeDefinitionIndex = 757;

	class ConfigVarMinUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMINUINT64__CTOR_OFFSET))(this);
		}

		::System::UInt64 GetResult()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMINUINT64_GETRESULT_OFFSET))(this);
		}
	};
}
