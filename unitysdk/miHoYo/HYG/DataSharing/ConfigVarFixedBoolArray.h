#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDBOOLARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xB1E0B10)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedBoolArray_TypeDefinitionIndex = 6632;

	class ConfigVarFixedBoolArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDBOOLARRAY__CTOR_OFFSET))(this);
		}
	};
}
