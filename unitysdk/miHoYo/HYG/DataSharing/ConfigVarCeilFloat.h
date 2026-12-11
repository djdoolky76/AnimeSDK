#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARCEILFLOAT_GETRESULT_OFFSET UNITYSDK_OFFSET(0xBB37EF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCEILFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0xBB38010)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCeilFloat_TypeDefinitionIndex = 9972;

	class ConfigVarCeilFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCEILFLOAT__CTOR_OFFSET))(this);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCEILFLOAT_GETRESULT_OFFSET))(this);
		}
	};
}
