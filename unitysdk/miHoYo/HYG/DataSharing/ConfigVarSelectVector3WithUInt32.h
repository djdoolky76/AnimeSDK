#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTVECTOR3WITHUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xC707290)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectVector3WithUInt32_TypeDefinitionIndex = 13923;

	class ConfigVarSelectVector3WithUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTVECTOR3WITHUINT32__CTOR_OFFSET))(this);
		}
	};
}
