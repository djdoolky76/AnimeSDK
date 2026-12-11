#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARARRAYFIXEDDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E2C2C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarArrayFixedDouble_TypeDefinitionIndex = 21475;

	class ConfigVarArrayFixedDouble
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARARRAYFIXEDDOUBLE__CTOR_OFFSET))(this);
		}
	};
}
