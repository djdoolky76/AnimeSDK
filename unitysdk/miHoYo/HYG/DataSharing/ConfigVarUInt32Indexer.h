#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARUINT32INDEXER__CTOR_OFFSET UNITYSDK_OFFSET(0xA7243C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarUInt32Indexer_TypeDefinitionIndex = 25902;

	class ConfigVarUInt32Indexer
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINT32INDEXER__CTOR_OFFSET))(this);
		}
	};
}
