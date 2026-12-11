#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARARRAYFIXEDUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xC404F80)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarArrayFixedUInt32_TypeDefinitionIndex = 12791;

	class ConfigVarArrayFixedUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARARRAYFIXEDUINT32__CTOR_OFFSET))(this);
		}
	};
}
