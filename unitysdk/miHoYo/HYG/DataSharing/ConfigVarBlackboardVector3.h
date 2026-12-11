#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDVECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0xAC655E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardVector3_TypeDefinitionIndex = 4698;

	class ConfigVarBlackboardVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDVECTOR3__CTOR_OFFSET))(this);
		}
	};
}
