#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDDOUBLEARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xD210AE0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardDoubleArray_TypeDefinitionIndex = 17653;

	class ConfigVarBlackboardDoubleArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDDOUBLEARRAY__CTOR_OFFSET))(this);
		}
	};
}
