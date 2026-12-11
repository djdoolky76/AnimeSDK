#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARDIVIDEDOUBLE_GETRESULT_OFFSET UNITYSDK_OFFSET(0xD2072D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARDIVIDEDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0xD207490)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarDivideDouble_TypeDefinitionIndex = 17624;

	class ConfigVarDivideDouble
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDIVIDEDOUBLE__CTOR_OFFSET))(this);
		}

		::System::Double GetResult()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDIVIDEDOUBLE_GETRESULT_OFFSET))(this);
		}
	};
}
