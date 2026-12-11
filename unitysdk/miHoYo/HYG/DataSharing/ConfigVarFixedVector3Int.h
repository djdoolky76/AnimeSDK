#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDVECTOR3INT__CTOR_OFFSET UNITYSDK_OFFSET(0xD2DBB80)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedVector3Int_TypeDefinitionIndex = 17958;

	class ConfigVarFixedVector3Int
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDVECTOR3INT__CTOR_OFFSET))(this);
		}
	};
}
