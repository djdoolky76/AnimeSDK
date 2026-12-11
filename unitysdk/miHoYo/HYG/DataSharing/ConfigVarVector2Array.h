#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR2ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xA756E20)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarVector2Array_TypeDefinitionIndex = 2893;

	class ConfigVarVector2Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR2ARRAY__CTOR_OFFSET))(this);
		}
	};
}
