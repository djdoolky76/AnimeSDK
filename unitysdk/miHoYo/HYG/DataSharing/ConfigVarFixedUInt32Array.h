#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDUINT32ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xB21A430)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedUInt32Array_TypeDefinitionIndex = 6720;

	class ConfigVarFixedUInt32Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDUINT32ARRAY__CTOR_OFFSET))(this);
		}
	};
}
