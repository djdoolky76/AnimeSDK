#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARINT64INDEXER__CTOR_OFFSET UNITYSDK_OFFSET(0xA26B050)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarInt64Indexer_TypeDefinitionIndex = 24325;

	class ConfigVarInt64Indexer
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINT64INDEXER__CTOR_OFFSET))(this);
		}
	};
}
