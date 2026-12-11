#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARMAXUINT32_GETRESULT_OFFSET UNITYSDK_OFFSET(0x89B6B80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMAXUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0x89B6B70)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarMaxUInt32_TypeDefinitionIndex = 20034;

	class ConfigVarMaxUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAXUINT32__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetResult()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAXUINT32_GETRESULT_OFFSET))(this);
		}
	};
}
