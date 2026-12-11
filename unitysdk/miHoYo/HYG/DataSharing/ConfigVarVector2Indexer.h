#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR2INDEXER__CTOR_OFFSET UNITYSDK_OFFSET(0x8C33560)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarVector2Indexer_TypeDefinitionIndex = 2089;

	class ConfigVarVector2Indexer
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR2INDEXER__CTOR_OFFSET))(this);
		}
	};
}
