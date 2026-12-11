#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARARRAYFIXEDVECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0xB081000)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarArrayFixedVector3_TypeDefinitionIndex = 6105;

	class ConfigVarArrayFixedVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARARRAYFIXEDVECTOR3__CTOR_OFFSET))(this);
		}
	};
}
