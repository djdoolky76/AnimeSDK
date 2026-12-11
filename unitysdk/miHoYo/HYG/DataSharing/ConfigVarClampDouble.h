#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARCLAMPDOUBLE_GETRESULT_OFFSET UNITYSDK_OFFSET(0xCFF1B50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCLAMPDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0xCFF1E30)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarClampDouble_TypeDefinitionIndex = 1664;

	class ConfigVarClampDouble
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCLAMPDOUBLE__CTOR_OFFSET))(this);
		}

		::System::Double GetResult()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCLAMPDOUBLE_GETRESULT_OFFSET))(this);
		}
	};
}
