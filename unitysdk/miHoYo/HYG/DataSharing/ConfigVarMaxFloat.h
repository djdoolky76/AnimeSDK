#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARMAXFLOAT_GETRESULT_OFFSET UNITYSDK_OFFSET(0xB247B30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMAXFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0xB247CE0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarMaxFloat_TypeDefinitionIndex = 6793;

	class ConfigVarMaxFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAXFLOAT__CTOR_OFFSET))(this);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAXFLOAT_GETRESULT_OFFSET))(this);
		}
	};
}
