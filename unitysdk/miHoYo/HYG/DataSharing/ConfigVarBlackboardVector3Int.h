#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDVECTOR3INT__CTOR_OFFSET UNITYSDK_OFFSET(0x8881B90)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardVector3Int_TypeDefinitionIndex = 19480;

	class ConfigVarBlackboardVector3Int
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDVECTOR3INT__CTOR_OFFSET))(this);
		}
	};
}
