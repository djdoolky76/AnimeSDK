#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTDOUBLE_GETRESULT_OFFSET UNITYSDK_OFFSET(0xA0A6F30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0xA0A70F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSubtractDouble_TypeDefinitionIndex = 2597;

	class ConfigVarSubtractDouble
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTDOUBLE__CTOR_OFFSET))(this);
		}

		::System::Double GetResult()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTDOUBLE_GETRESULT_OFFSET))(this);
		}
	};
}
