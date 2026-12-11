#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETXVECTOR2_GETRESULT_OFFSET UNITYSDK_OFFSET(0xC8BEF60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETXVECTOR2__CTOR_OFFSET UNITYSDK_OFFSET(0xC8BEF50)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetXVector2_TypeDefinitionIndex = 14707;

	class ConfigVarGetXVector2
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETXVECTOR2__CTOR_OFFSET))(this);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETXVECTOR2_GETRESULT_OFFSET))(this);
		}
	};
}
