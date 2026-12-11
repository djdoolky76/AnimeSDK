#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARUINT32ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x9E102D0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarUInt32Array_TypeDefinitionIndex = 23044;

	class ConfigVarUInt32Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINT32ARRAY__CTOR_OFFSET))(this);
		}
	};
}
