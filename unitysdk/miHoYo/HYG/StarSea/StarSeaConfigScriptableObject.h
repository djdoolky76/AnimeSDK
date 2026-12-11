#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace miHoYo::HYG::StarSea { class StarSeaConfig; }

#define MIHOYO_HYG_STARSEA_STARSEACONFIGSCRIPTABLEOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0xC1F50D0)

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int StarSeaConfigScriptableObject_TypeDefinitionIndex = 11936;

	class StarSeaConfigScriptableObject : public ::UnityEngine::ScriptableObject
	{
	public:
		::miHoYo::HYG::StarSea::StarSeaConfig* starSeaConfig; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEACONFIGSCRIPTABLEOBJECT__CTOR_OFFSET))(this);
		}
	};
}
