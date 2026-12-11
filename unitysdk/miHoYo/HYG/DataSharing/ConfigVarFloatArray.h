#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFLOATARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xC1BDFE0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFloatArray_TypeDefinitionIndex = 11855;

	class ConfigVarFloatArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFLOATARRAY__CTOR_OFFSET))(this);
		}
	};
}
