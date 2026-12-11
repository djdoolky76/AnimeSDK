#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xAB91440)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarUInt32_TypeDefinitionIndex = 4464;

	class ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINT32__CTOR_OFFSET))(this);
		}
	};
}
