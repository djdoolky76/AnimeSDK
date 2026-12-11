#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0xA841C70)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarDouble_TypeDefinitionIndex = 3220;

	class ConfigVarDouble
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDOUBLE__CTOR_OFFSET))(this);
		}
	};
}
