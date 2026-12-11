#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARARRAYFIXEDVECTOR2INT__CTOR_OFFSET UNITYSDK_OFFSET(0xD08C650)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarArrayFixedVector2Int_TypeDefinitionIndex = 17151;

	class ConfigVarArrayFixedVector2Int
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARARRAYFIXEDVECTOR2INT__CTOR_OFFSET))(this);
		}
	};
}
