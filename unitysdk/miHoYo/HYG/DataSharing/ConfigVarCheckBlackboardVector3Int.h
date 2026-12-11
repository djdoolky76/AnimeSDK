#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKBLACKBOARDVECTOR3INT__CTOR_OFFSET UNITYSDK_OFFSET(0xA9D8570)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckBlackboardVector3Int_TypeDefinitionIndex = 485;

	class ConfigVarCheckBlackboardVector3Int
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKBLACKBOARDVECTOR3INT__CTOR_OFFSET))(this);
		}
	};
}
