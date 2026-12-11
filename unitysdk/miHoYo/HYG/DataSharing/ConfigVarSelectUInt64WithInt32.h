#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTUINT64WITHINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xB3A7370)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectUInt64WithInt32_TypeDefinitionIndex = 7349;

	class ConfigVarSelectUInt64WithInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTUINT64WITHINT32__CTOR_OFFSET))(this);
		}
	};
}
