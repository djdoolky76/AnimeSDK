#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR3INTINDEXER__CTOR_OFFSET UNITYSDK_OFFSET(0xD1AE2A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarVector3IntIndexer_TypeDefinitionIndex = 17537;

	class ConfigVarVector3IntIndexer
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR3INTINDEXER__CTOR_OFFSET))(this);
		}
	};
}
