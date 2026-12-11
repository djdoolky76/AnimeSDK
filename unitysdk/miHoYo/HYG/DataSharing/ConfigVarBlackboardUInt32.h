#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xC6ADF20)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardUInt32_TypeDefinitionIndex = 13768;

	class ConfigVarBlackboardUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDUINT32__CTOR_OFFSET))(this);
		}
	};
}
