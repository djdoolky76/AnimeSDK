#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDVECTOR3ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xCA3E050)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardVector3Array_TypeDefinitionIndex = 15295;

	class ConfigVarBlackboardVector3Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDVECTOR3ARRAY__CTOR_OFFSET))(this);
		}
	};
}
