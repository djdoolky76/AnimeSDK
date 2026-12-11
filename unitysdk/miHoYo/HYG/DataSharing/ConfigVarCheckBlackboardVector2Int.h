#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKBLACKBOARDVECTOR2INT__CTOR_OFFSET UNITYSDK_OFFSET(0xC7DEBC0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckBlackboardVector2Int_TypeDefinitionIndex = 14328;

	class ConfigVarCheckBlackboardVector2Int
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKBLACKBOARDVECTOR2INT__CTOR_OFFSET))(this);
		}
	};
}
