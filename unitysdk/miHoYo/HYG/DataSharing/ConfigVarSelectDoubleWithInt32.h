#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTDOUBLEWITHINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xAB4EC60)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectDoubleWithInt32_TypeDefinitionIndex = 4246;

	class ConfigVarSelectDoubleWithInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTDOUBLEWITHINT32__CTOR_OFFSET))(this);
		}
	};
}
