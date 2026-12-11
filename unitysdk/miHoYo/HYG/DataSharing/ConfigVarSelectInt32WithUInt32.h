#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTINT32WITHUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xBE25BB0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectInt32WithUInt32_TypeDefinitionIndex = 10864;

	class ConfigVarSelectInt32WithUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTINT32WITHUINT32__CTOR_OFFSET))(this);
		}
	};
}
