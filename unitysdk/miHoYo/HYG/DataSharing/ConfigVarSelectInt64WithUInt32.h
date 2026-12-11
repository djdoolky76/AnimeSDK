#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTINT64WITHUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0x8AC4A20)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectInt64WithUInt32_TypeDefinitionIndex = 20429;

	class ConfigVarSelectInt64WithUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTINT64WITHUINT32__CTOR_OFFSET))(this);
		}
	};
}
