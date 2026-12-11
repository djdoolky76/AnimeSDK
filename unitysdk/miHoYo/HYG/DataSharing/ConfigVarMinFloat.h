#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARMINFLOAT_GETRESULT_OFFSET UNITYSDK_OFFSET(0xC769B60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMINFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0xC769D10)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarMinFloat_TypeDefinitionIndex = 14097;

	class ConfigVarMinFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMINFLOAT__CTOR_OFFSET))(this);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMINFLOAT_GETRESULT_OFFSET))(this);
		}
	};
}
