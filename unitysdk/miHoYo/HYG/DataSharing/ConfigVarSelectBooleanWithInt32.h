#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTBOOLEANWITHINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xB306140)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectBooleanWithInt32_TypeDefinitionIndex = 7110;

	class ConfigVarSelectBooleanWithInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTBOOLEANWITHINT32__CTOR_OFFSET))(this);
		}
	};
}
