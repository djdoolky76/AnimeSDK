#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDFLOATARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xB56F3E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardFloatArray_TypeDefinitionIndex = 7966;

	class ConfigVarBlackboardFloatArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDFLOATARRAY__CTOR_OFFSET))(this);
		}
	};
}
