#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARBOOLINDEXER__CTOR_OFFSET UNITYSDK_OFFSET(0xA45D0F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBoolIndexer_TypeDefinitionIndex = 24952;

	class ConfigVarBoolIndexer
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBOOLINDEXER__CTOR_OFFSET))(this);
		}
	};
}
