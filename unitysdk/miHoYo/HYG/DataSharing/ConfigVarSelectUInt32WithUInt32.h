#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTUINT32WITHUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xC24BBB0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectUInt32WithUInt32_TypeDefinitionIndex = 12056;

	class ConfigVarSelectUInt32WithUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTUINT32WITHUINT32__CTOR_OFFSET))(this);
		}
	};
}
