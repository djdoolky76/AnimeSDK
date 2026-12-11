#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARMAXDOUBLE_GETRESULT_OFFSET UNITYSDK_OFFSET(0xC3E9E50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMAXDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3E9E40)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarMaxDouble_TypeDefinitionIndex = 12745;

	class ConfigVarMaxDouble
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAXDOUBLE__CTOR_OFFSET))(this);
		}

		::System::Double GetResult()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAXDOUBLE_GETRESULT_OFFSET))(this);
		}
	};
}
