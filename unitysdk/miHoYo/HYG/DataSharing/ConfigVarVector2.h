#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR2__CTOR_OFFSET UNITYSDK_OFFSET(0xCEF93B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarVector2_TypeDefinitionIndex = 16744;

	class ConfigVarVector2
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR2__CTOR_OFFSET))(this);
		}
	};
}
