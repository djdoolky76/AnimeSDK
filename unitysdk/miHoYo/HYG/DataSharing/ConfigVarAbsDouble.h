#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARABSDOUBLE_GETRESULT_OFFSET UNITYSDK_OFFSET(0xB72A9F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARABSDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0xB72AB30)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarAbsDouble_TypeDefinitionIndex = 8587;

	class ConfigVarAbsDouble
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARABSDOUBLE__CTOR_OFFSET))(this);
		}

		::System::Double GetResult()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARABSDOUBLE_GETRESULT_OFFSET))(this);
		}
	};
}
