#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTENTITYWITHINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xD07F4E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectEntityWithInt32_TypeDefinitionIndex = 17111;

	class ConfigVarSelectEntityWithInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTENTITYWITHINT32__CTOR_OFFSET))(this);
		}
	};
}
