#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR3INDEXER__CTOR_OFFSET UNITYSDK_OFFSET(0x9DFC810)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarVector3Indexer_TypeDefinitionIndex = 23010;

	class ConfigVarVector3Indexer
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR3INDEXER__CTOR_OFFSET))(this);
		}
	};
}
