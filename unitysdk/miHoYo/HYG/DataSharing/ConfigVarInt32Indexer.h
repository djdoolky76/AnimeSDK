#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARINT32INDEXER__CTOR_OFFSET UNITYSDK_OFFSET(0xAA427B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarInt32Indexer_TypeDefinitionIndex = 3819;

	class ConfigVarInt32Indexer
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINT32INDEXER__CTOR_OFFSET))(this);
		}
	};
}
