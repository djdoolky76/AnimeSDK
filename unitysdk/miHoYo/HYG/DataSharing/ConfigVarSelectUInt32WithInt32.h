#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTUINT32WITHINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xB16BB90)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectUInt32WithInt32_TypeDefinitionIndex = 6524;

	class ConfigVarSelectUInt32WithInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTUINT32WITHINT32__CTOR_OFFSET))(this);
		}
	};
}
