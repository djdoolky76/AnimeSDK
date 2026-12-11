#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDVECTOR3INTARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x894F390)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardVector3IntArray_TypeDefinitionIndex = 19852;

	class ConfigVarBlackboardVector3IntArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDVECTOR3INTARRAY__CTOR_OFFSET))(this);
		}
	};
}
