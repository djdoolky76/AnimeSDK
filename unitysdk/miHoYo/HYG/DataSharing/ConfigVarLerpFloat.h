#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARLERPFLOAT_GETRESULT_OFFSET UNITYSDK_OFFSET(0xBB8A8F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLERPFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0xBB8A8E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarLerpFloat_TypeDefinitionIndex = 10119;

	class ConfigVarLerpFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLERPFLOAT__CTOR_OFFSET))(this);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLERPFLOAT_GETRESULT_OFFSET))(this);
		}
	};
}
