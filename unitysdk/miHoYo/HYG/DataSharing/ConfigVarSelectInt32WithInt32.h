#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTINT32WITHINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xABAFB00)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectInt32WithInt32_TypeDefinitionIndex = 4412;

	class ConfigVarSelectInt32WithInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTINT32WITHINT32__CTOR_OFFSET))(this);
		}
	};
}
