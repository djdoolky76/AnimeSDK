#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDFLOATARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xADA5AF0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedFloatArray_TypeDefinitionIndex = 5165;

	class ConfigVarFixedFloatArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDFLOATARRAY__CTOR_OFFSET))(this);
		}
	};
}
