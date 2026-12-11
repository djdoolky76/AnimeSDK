#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDVECTOR3INTARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xB294C80)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedVector3IntArray_TypeDefinitionIndex = 6913;

	class ConfigVarFixedVector3IntArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDVECTOR3INTARRAY__CTOR_OFFSET))(this);
		}
	};
}
