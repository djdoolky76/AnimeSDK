#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARARRAYFIXEDBOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xABE6D10)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarArrayFixedBool_TypeDefinitionIndex = 4487;

	class ConfigVarArrayFixedBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARARRAYFIXEDBOOL__CTOR_OFFSET))(this);
		}
	};
}
