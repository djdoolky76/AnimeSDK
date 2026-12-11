#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKBLACKBOARDINT32__CTOR_OFFSET UNITYSDK_OFFSET(0x9D841B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckBlackboardInt32_TypeDefinitionIndex = 22970;

	class ConfigVarCheckBlackboardInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKBLACKBOARDINT32__CTOR_OFFSET))(this);
		}
	};
}
