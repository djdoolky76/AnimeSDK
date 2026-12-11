#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKBLACKBOARDUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xCA941B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckBlackboardUInt32_TypeDefinitionIndex = 1572;

	class ConfigVarCheckBlackboardUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKBLACKBOARDUINT32__CTOR_OFFSET))(this);
		}
	};
}
