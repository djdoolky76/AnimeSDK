#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTDOUBLEWITHUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xA60A680)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectDoubleWithUInt32_TypeDefinitionIndex = 2774;

	class ConfigVarSelectDoubleWithUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTDOUBLEWITHUINT32__CTOR_OFFSET))(this);
		}
	};
}
