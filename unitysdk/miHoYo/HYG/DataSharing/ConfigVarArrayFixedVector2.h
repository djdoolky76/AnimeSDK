#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARARRAYFIXEDVECTOR2__CTOR_OFFSET UNITYSDK_OFFSET(0xB501990)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarArrayFixedVector2_TypeDefinitionIndex = 7719;

	class ConfigVarArrayFixedVector2
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARARRAYFIXEDVECTOR2__CTOR_OFFSET))(this);
		}
	};
}
