#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARMAXUINT64_GETRESULT_OFFSET UNITYSDK_OFFSET(0xA6A2D20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMAXUINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xA6A2D10)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarMaxUInt64_TypeDefinitionIndex = 25618;

	class ConfigVarMaxUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAXUINT64__CTOR_OFFSET))(this);
		}

		::System::UInt64 GetResult()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAXUINT64_GETRESULT_OFFSET))(this);
		}
	};
}
