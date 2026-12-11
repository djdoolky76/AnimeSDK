#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARARRAYFIXEDINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xBDBF2D0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarArrayFixedInt64_TypeDefinitionIndex = 10828;

	class ConfigVarArrayFixedInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARARRAYFIXEDINT64__CTOR_OFFSET))(this);
		}
	};
}
