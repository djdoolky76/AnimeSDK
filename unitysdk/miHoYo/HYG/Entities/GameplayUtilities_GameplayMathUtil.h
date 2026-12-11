#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GAMEPLAYMATHUTIL_CALCULATETANGENTPOINTXZ_OFFSET UNITYSDK_OFFSET(0x99901A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_GameplayMathUtil_TypeDefinitionIndex = 22136;

	class GameplayUtilities_GameplayMathUtil : public ::System::Object
	{
	public:
		static ::UnityEngine::Vector3 CalculateTangentPointXZ(::UnityEngine::Vector3 E9D2DDAC56A125CB, ::UnityEngine::Vector3 A8FB411F11232BC0, ::System::Single AD4685B9D31C01D3, ::System::Boolean FA4689DFB81A8F34)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GAMEPLAYMATHUTIL_CALCULATETANGENTPOINTXZ_OFFSET))(E9D2DDAC56A125CB, A8FB411F11232BC0, AD4685B9D31C01D3, FA4689DFB81A8F34);
		}
	};
}
