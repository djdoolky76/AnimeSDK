#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTINT32WITHUINT32OPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xB5825F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectInt32WithUInt32Option_TypeDefinitionIndex = 8005;

	class ConfigVarSelectInt32WithUInt32Option
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTINT32WITHUINT32OPTION__CTOR_OFFSET))(this);
		}
	};
}
