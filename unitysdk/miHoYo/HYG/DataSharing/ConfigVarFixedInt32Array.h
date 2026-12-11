#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDINT32ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xCF31350)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedInt32Array_TypeDefinitionIndex = 16848;

	class ConfigVarFixedInt32Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDINT32ARRAY__CTOR_OFFSET))(this);
		}
	};
}
