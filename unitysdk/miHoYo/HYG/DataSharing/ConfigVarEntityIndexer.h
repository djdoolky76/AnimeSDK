#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYINDEXER__CTOR_OFFSET UNITYSDK_OFFSET(0xC138A80)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarEntityIndexer_TypeDefinitionIndex = 11683;

	class ConfigVarEntityIndexer
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYINDEXER__CTOR_OFFSET))(this);
		}
	};
}
