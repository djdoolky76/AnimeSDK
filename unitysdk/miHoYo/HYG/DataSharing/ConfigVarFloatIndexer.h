#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFLOATINDEXER__CTOR_OFFSET UNITYSDK_OFFSET(0xA3A7960)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFloatIndexer_TypeDefinitionIndex = 24739;

	class ConfigVarFloatIndexer
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFLOATINDEXER__CTOR_OFFSET))(this);
		}
	};
}
