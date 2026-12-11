#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARCEILDOUBLE_GETRESULT_OFFSET UNITYSDK_OFFSET(0xB218780)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCEILDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0xB218770)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCeilDouble_TypeDefinitionIndex = 6709;

	class ConfigVarCeilDouble
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCEILDOUBLE__CTOR_OFFSET))(this);
		}

		::System::Double GetResult()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCEILDOUBLE_GETRESULT_OFFSET))(this);
		}
	};
}
