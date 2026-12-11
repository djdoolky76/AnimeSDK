#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTVECTOR2INTWITHINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xB2C9900)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectVector2IntWithInt32_TypeDefinitionIndex = 6969;

	class ConfigVarSelectVector2IntWithInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTVECTOR2INTWITHINT32__CTOR_OFFSET))(this);
		}
	};
}
