#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDVECTOR2__CTOR_OFFSET UNITYSDK_OFFSET(0xC7F7810)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedVector2_TypeDefinitionIndex = 14358;

	class ConfigVarFixedVector2
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDVECTOR2__CTOR_OFFSET))(this);
		}
	};
}
