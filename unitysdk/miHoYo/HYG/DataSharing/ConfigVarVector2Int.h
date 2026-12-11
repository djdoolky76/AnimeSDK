#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR2INT__CTOR_OFFSET UNITYSDK_OFFSET(0xB3B1700)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarVector2Int_TypeDefinitionIndex = 7369;

	class ConfigVarVector2Int
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR2INT__CTOR_OFFSET))(this);
		}
	};
}
