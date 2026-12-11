#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARREPEATDOUBLE_GETRESULT_OFFSET UNITYSDK_OFFSET(0x9FE8630)
#define MIHOYO_HYG_DATASHARING_CONFIGVARREPEATDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0x9FE8820)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarRepeatDouble_TypeDefinitionIndex = 23615;

	class ConfigVarRepeatDouble
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARREPEATDOUBLE__CTOR_OFFSET))(this);
		}

		::System::Double GetResult()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARREPEATDOUBLE_GETRESULT_OFFSET))(this);
		}
	};
}
