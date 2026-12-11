#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDINT64ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xAFC4890)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedInt64Array_TypeDefinitionIndex = 5758;

	class ConfigVarFixedInt64Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDINT64ARRAY__CTOR_OFFSET))(this);
		}
	};
}
