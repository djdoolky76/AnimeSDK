#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARARRAYFIXEDINT32__CTOR_OFFSET UNITYSDK_OFFSET(0x8A4CC10)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarArrayFixedInt32_TypeDefinitionIndex = 20253;

	class ConfigVarArrayFixedInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARARRAYFIXEDINT32__CTOR_OFFSET))(this);
		}
	};
}
