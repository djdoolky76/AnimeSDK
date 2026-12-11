#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARADDVECTOR2INT_GETRESULT_OFFSET UNITYSDK_OFFSET(0xBA0A160)
#define MIHOYO_HYG_DATASHARING_CONFIGVARADDVECTOR2INT__CTOR_OFFSET UNITYSDK_OFFSET(0xBA0A150)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarAddVector2Int_TypeDefinitionIndex = 9630;

	class ConfigVarAddVector2Int
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARADDVECTOR2INT__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2Int GetResult()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARADDVECTOR2INT_GETRESULT_OFFSET))(this);
		}
	};
}
