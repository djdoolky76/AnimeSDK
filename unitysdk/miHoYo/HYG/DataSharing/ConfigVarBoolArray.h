#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARBOOLARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xAB1A0D0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBoolArray_TypeDefinitionIndex = 4126;

	class ConfigVarBoolArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBOOLARRAY__CTOR_OFFSET))(this);
		}
	};
}
