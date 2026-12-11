#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDVECTOR2INT__CTOR_OFFSET UNITYSDK_OFFSET(0x9840C10)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardVector2Int_TypeDefinitionIndex = 21800;

	class ConfigVarBlackboardVector2Int
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDVECTOR2INT__CTOR_OFFSET))(this);
		}
	};
}
