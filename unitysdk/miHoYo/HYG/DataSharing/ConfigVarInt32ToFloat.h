#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARINT32TOFLOAT_GETRESULT_OFFSET UNITYSDK_OFFSET(0xABE6390)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINT32TOFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0xABE6380)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarInt32ToFloat_TypeDefinitionIndex = 4483;

	class ConfigVarInt32ToFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINT32TOFLOAT__CTOR_OFFSET))(this);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINT32TOFLOAT_GETRESULT_OFFSET))(this);
		}
	};
}
