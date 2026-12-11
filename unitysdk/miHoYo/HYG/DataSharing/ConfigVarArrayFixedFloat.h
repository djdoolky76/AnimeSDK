#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARARRAYFIXEDFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0xD181EE0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarArrayFixedFloat_TypeDefinitionIndex = 17505;

	class ConfigVarArrayFixedFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARARRAYFIXEDFLOAT__CTOR_OFFSET))(this);
		}
	};
}
