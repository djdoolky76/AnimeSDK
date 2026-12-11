#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKBLACKBOARDVECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0xC1399E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckBlackboardVector3_TypeDefinitionIndex = 11688;

	class ConfigVarCheckBlackboardVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKBLACKBOARDVECTOR3__CTOR_OFFSET))(this);
		}
	};
}
