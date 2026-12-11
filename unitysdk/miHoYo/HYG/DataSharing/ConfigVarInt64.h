#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARINT64__CTOR_OFFSET UNITYSDK_OFFSET(0x9D272C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarInt64_TypeDefinitionIndex = 22830;

	class ConfigVarInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINT64__CTOR_OFFSET))(this);
		}
	};
}
