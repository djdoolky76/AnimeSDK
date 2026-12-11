#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTVECTOR3INT_GETRESULT_OFFSET UNITYSDK_OFFSET(0xD4D9160)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTVECTOR3INT__CTOR_OFFSET UNITYSDK_OFFSET(0xD4D9350)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSubtractVector3Int_TypeDefinitionIndex = 18809;

	class ConfigVarSubtractVector3Int
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTVECTOR3INT__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3Int GetResult()
		{
			return ((::UnityEngine::Vector3Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTVECTOR3INT_GETRESULT_OFFSET))(this);
		}
	};
}
