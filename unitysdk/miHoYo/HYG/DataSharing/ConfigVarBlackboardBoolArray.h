#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDBOOLARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xA9D8870)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardBoolArray_TypeDefinitionIndex = 487;

	class ConfigVarBlackboardBoolArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDBOOLARRAY__CTOR_OFFSET))(this);
		}
	};
}
