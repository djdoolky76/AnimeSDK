#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARLERPDOUBLE_GETRESULT_OFFSET UNITYSDK_OFFSET(0x8BE4D70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLERPDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0x8BE4FE0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarLerpDouble_TypeDefinitionIndex = 20774;

	class ConfigVarLerpDouble
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLERPDOUBLE__CTOR_OFFSET))(this);
		}

		::System::Double GetResult()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLERPDOUBLE_GETRESULT_OFFSET))(this);
		}
	};
}
