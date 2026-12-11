#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDVECTOR2ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xA5AB380)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardVector2Array_TypeDefinitionIndex = 2690;

	class ConfigVarBlackboardVector2Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDVECTOR2ARRAY__CTOR_OFFSET))(this);
		}
	};
}
