#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDDOUBLEARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x9C04E00)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedDoubleArray_TypeDefinitionIndex = 22443;

	class ConfigVarFixedDoubleArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDDOUBLEARRAY__CTOR_OFFSET))(this);
		}
	};
}
