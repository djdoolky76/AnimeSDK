#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR2INTARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xC57AB30)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarVector2IntArray_TypeDefinitionIndex = 13235;

	class ConfigVarVector2IntArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR2INTARRAY__CTOR_OFFSET))(this);
		}
	};
}
