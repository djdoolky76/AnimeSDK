#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDINT32ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xA2F3B60)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardInt32Array_TypeDefinitionIndex = 24512;

	class ConfigVarBlackboardInt32Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDINT32ARRAY__CTOR_OFFSET))(this);
		}
	};
}
