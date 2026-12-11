#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDVECTOR2ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xC6B0AB0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedVector2Array_TypeDefinitionIndex = 13780;

	class ConfigVarFixedVector2Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDVECTOR2ARRAY__CTOR_OFFSET))(this);
		}
	};
}
