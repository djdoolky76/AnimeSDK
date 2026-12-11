#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDINT64__CTOR_OFFSET UNITYSDK_OFFSET(0x8D64340)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedInt64_TypeDefinitionIndex = 21171;

	class ConfigVarFixedInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDINT64__CTOR_OFFSET))(this);
		}
	};
}
