#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xA1D6260)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarInt32_TypeDefinitionIndex = 24130;

	class ConfigVarInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINT32__CTOR_OFFSET))(this);
		}
	};
}
