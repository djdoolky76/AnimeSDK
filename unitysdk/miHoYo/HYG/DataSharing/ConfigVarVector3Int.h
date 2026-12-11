#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR3INT__CTOR_OFFSET UNITYSDK_OFFSET(0x8C3B820)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarVector3Int_TypeDefinitionIndex = 2104;

	class ConfigVarVector3Int
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARVECTOR3INT__CTOR_OFFSET))(this);
		}
	};
}
