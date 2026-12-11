#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTUINT64WITHUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xBCBC3E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectUInt64WithUInt32_TypeDefinitionIndex = 10456;

	class ConfigVarSelectUInt64WithUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTUINT64WITHUINT32__CTOR_OFFSET))(this);
		}
	};
}
