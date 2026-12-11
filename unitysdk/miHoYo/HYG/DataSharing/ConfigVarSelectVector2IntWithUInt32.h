#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTVECTOR2INTWITHUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xA1EB170)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectVector2IntWithUInt32_TypeDefinitionIndex = 24153;

	class ConfigVarSelectVector2IntWithUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTVECTOR2INTWITHUINT32__CTOR_OFFSET))(this);
		}
	};
}
