#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTFLOATWITHUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xB81C190)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectFloatWithUInt32_TypeDefinitionIndex = 9047;

	class ConfigVarSelectFloatWithUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTFLOATWITHUINT32__CTOR_OFFSET))(this);
		}
	};
}
