#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDVECTOR2INTARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xBAEB6B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedVector2IntArray_TypeDefinitionIndex = 9878;

	class ConfigVarFixedVector2IntArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDVECTOR2INTARRAY__CTOR_OFFSET))(this);
		}
	};
}
