#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR3ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xD157AC0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarVector3Array_TypeDefinitionIndex = 17439;

	class ConfigVarVector3Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR3ARRAY__CTOR_OFFSET))(this);
		}
	};
}
