#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDENTITYARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x8677150)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedEntityArray_TypeDefinitionIndex = 1843;

	class ConfigVarFixedEntityArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDENTITYARRAY__CTOR_OFFSET))(this);
		}
	};
}
