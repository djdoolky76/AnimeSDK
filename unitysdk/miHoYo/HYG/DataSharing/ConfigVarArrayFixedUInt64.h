#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARARRAYFIXEDUINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xC3A86F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarArrayFixedUInt64_TypeDefinitionIndex = 12612;

	class ConfigVarArrayFixedUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARARRAYFIXEDUINT64__CTOR_OFFSET))(this);
		}
	};
}
