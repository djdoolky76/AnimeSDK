#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKBLACKBOARDUINT64__CTOR_OFFSET UNITYSDK_OFFSET(0x9835700)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckBlackboardUInt64_TypeDefinitionIndex = 21766;

	class ConfigVarCheckBlackboardUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKBLACKBOARDUINT64__CTOR_OFFSET))(this);
		}
	};
}
