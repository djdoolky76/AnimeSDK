#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFLOORDOUBLE_GETRESULT_OFFSET UNITYSDK_OFFSET(0xC4DAEB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFLOORDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0xC4DAEA0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFloorDouble_TypeDefinitionIndex = 13151;

	class ConfigVarFloorDouble
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFLOORDOUBLE__CTOR_OFFSET))(this);
		}

		::System::Double GetResult()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFLOORDOUBLE_GETRESULT_OFFSET))(this);
		}
	};
}
