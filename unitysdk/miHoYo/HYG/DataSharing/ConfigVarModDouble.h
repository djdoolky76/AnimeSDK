#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARMODDOUBLE_GETRESULT_OFFSET UNITYSDK_OFFSET(0x8C97940)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMODDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0x8C97B00)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarModDouble_TypeDefinitionIndex = 20876;

	class ConfigVarModDouble
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMODDOUBLE__CTOR_OFFSET))(this);
		}

		::System::Double GetResult()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMODDOUBLE_GETRESULT_OFFSET))(this);
		}
	};
}
