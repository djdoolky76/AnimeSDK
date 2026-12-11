#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARADDUINT32_GETRESULT_OFFSET UNITYSDK_OFFSET(0xA6D6700)
#define MIHOYO_HYG_DATASHARING_CONFIGVARADDUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xA6D66F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarAddUInt32_TypeDefinitionIndex = 25720;

	class ConfigVarAddUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARADDUINT32__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetResult()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARADDUINT32_GETRESULT_OFFSET))(this);
		}
	};
}
