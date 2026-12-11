#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDVECTOR2INTARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x9C9A0F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardVector2IntArray_TypeDefinitionIndex = 22706;

	class ConfigVarBlackboardVector2IntArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDVECTOR2INTARRAY__CTOR_OFFSET))(this);
		}
	};
}
