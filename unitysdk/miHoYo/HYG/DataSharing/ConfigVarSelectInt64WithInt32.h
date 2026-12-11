#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTINT64WITHINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xAB1EFF0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectInt64WithInt32_TypeDefinitionIndex = 4138;

	class ConfigVarSelectInt64WithInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTINT64WITHINT32__CTOR_OFFSET))(this);
		}
	};
}
