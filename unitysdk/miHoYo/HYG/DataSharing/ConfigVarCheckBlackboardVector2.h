#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKBLACKBOARDVECTOR2__CTOR_OFFSET UNITYSDK_OFFSET(0xB331030)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckBlackboardVector2_TypeDefinitionIndex = 7176;

	class ConfigVarCheckBlackboardVector2
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKBLACKBOARDVECTOR2__CTOR_OFFSET))(this);
		}
	};
}
