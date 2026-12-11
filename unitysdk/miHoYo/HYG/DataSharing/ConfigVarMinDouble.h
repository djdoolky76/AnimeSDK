#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARMINDOUBLE_GETRESULT_OFFSET UNITYSDK_OFFSET(0x9E54C60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMINDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E54C50)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarMinDouble_TypeDefinitionIndex = 23176;

	class ConfigVarMinDouble
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMINDOUBLE__CTOR_OFFSET))(this);
		}

		::System::Double GetResult()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMINDOUBLE_GETRESULT_OFFSET))(this);
		}
	};
}
