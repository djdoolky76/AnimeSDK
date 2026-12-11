#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTVECTOR2INT_GETRESULT_OFFSET UNITYSDK_OFFSET(0xD3EF6B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTVECTOR2INT__CTOR_OFFSET UNITYSDK_OFFSET(0xD3EF6A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSubtractVector2Int_TypeDefinitionIndex = 18371;

	class ConfigVarSubtractVector2Int
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTVECTOR2INT__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2Int GetResult()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTVECTOR2INT_GETRESULT_OFFSET))(this);
		}
	};
}
