#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDVECTOR3ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xAFEEDF0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedVector3Array_TypeDefinitionIndex = 5817;

	class ConfigVarFixedVector3Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDVECTOR3ARRAY__CTOR_OFFSET))(this);
		}
	};
}
