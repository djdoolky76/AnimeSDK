#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARROUNDDOUBLE_GETRESULT_OFFSET UNITYSDK_OFFSET(0xA1B1D50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARROUNDDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0xA1B1D40)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarRoundDouble_TypeDefinitionIndex = 24084;

	class ConfigVarRoundDouble
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARROUNDDOUBLE__CTOR_OFFSET))(this);
		}

		::System::Double GetResult()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARROUNDDOUBLE_GETRESULT_OFFSET))(this);
		}
	};
}
