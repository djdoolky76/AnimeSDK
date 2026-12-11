#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARADDVECTOR3INT_GETRESULT_OFFSET UNITYSDK_OFFSET(0xA897260)
#define MIHOYO_HYG_DATASHARING_CONFIGVARADDVECTOR3INT__CTOR_OFFSET UNITYSDK_OFFSET(0xA897450)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarAddVector3Int_TypeDefinitionIndex = 3390;

	class ConfigVarAddVector3Int
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARADDVECTOR3INT__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3Int GetResult()
		{
			return ((::UnityEngine::Vector3Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARADDVECTOR3INT_GETRESULT_OFFSET))(this);
		}
	};
}
