#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETYVECTOR3_GETRESULT_OFFSET UNITYSDK_OFFSET(0xBC48660)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETYVECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0xBC48650)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetYVector3_TypeDefinitionIndex = 10365;

	class ConfigVarGetYVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETYVECTOR3__CTOR_OFFSET))(this);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETYVECTOR3_GETRESULT_OFFSET))(this);
		}
	};
}
