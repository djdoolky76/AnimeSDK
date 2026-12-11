#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xD4F81C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedUInt32_TypeDefinitionIndex = 18907;

	class ConfigVarFixedUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDUINT32__CTOR_OFFSET))(this);
		}
	};
}
