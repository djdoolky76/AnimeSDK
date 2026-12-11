#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARARRAYFIXEDVECTOR3INT__CTOR_OFFSET UNITYSDK_OFFSET(0xAA58C50)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarArrayFixedVector3Int_TypeDefinitionIndex = 3873;

	class ConfigVarArrayFixedVector3Int
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARARRAYFIXEDVECTOR3INT__CTOR_OFFSET))(this);
		}
	};
}
