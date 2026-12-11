#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR2INTINDEXER__CTOR_OFFSET UNITYSDK_OFFSET(0xC8F5AD0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarVector2IntIndexer_TypeDefinitionIndex = 14806;

	class ConfigVarVector2IntIndexer
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR2INTINDEXER__CTOR_OFFSET))(this);
		}
	};
}
