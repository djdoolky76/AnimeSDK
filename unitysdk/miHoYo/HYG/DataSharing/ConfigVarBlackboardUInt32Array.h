#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDUINT32ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xC1E0100)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardUInt32Array_TypeDefinitionIndex = 11902;

	class ConfigVarBlackboardUInt32Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDUINT32ARRAY__CTOR_OFFSET))(this);
		}
	};
}
