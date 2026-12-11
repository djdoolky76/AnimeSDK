#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTVECTOR2WITHUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xC6E2100)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectVector2WithUInt32_TypeDefinitionIndex = 13876;

	class ConfigVarSelectVector2WithUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTVECTOR2WITHUINT32__CTOR_OFFSET))(this);
		}
	};
}
