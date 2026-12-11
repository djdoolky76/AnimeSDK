#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETYVECTOR2_GETRESULT_OFFSET UNITYSDK_OFFSET(0xA380480)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETYVECTOR2__CTOR_OFFSET UNITYSDK_OFFSET(0xA3805C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetYVector2_TypeDefinitionIndex = 24669;

	class ConfigVarGetYVector2
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETYVECTOR2__CTOR_OFFSET))(this);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETYVECTOR2_GETRESULT_OFFSET))(this);
		}
	};
}
