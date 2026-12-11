#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARADDDOUBLE_GETRESULT_OFFSET UNITYSDK_OFFSET(0x8D54AE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARADDDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0x8D54AD0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarAddDouble_TypeDefinitionIndex = 21136;

	class ConfigVarAddDouble
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARADDDOUBLE__CTOR_OFFSET))(this);
		}

		::System::Double GetResult()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARADDDOUBLE_GETRESULT_OFFSET))(this);
		}
	};
}
