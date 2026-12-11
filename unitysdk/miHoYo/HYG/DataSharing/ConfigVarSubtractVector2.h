#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTVECTOR2_GETRESULT_OFFSET UNITYSDK_OFFSET(0xA9F6400)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTVECTOR2__CTOR_OFFSET UNITYSDK_OFFSET(0xA9F63F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSubtractVector2_TypeDefinitionIndex = 533;

	class ConfigVarSubtractVector2
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTVECTOR2__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2 GetResult()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTVECTOR2_GETRESULT_OFFSET))(this);
		}
	};
}
