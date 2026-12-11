#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDVECTOR2INT__CTOR_OFFSET UNITYSDK_OFFSET(0xCD77500)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedVector2Int_TypeDefinitionIndex = 16197;

	class ConfigVarFixedVector2Int
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDVECTOR2INT__CTOR_OFFSET))(this);
		}
	};
}
