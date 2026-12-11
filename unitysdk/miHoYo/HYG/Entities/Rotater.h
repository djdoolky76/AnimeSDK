#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_ENTITIES_ROTATER_GETRANDOMROTATIONSPEED_OFFSET UNITYSDK_OFFSET(0x8C87BE0)
#define MIHOYO_HYG_ENTITIES_ROTATER_GET_EULERSPEED_OFFSET UNITYSDK_OFFSET(0x8C88010)
#define MIHOYO_HYG_ENTITIES_ROTATER_SET_EULERSPEED_OFFSET UNITYSDK_OFFSET(0x8C88060)
#define MIHOYO_HYG_ENTITIES_ROTATER_UPDATE_OFFSET UNITYSDK_OFFSET(0x8C87D10)
#define MIHOYO_HYG_ENTITIES_ROTATER__CTOR_OFFSET UNITYSDK_OFFSET(0x8C88030)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int Rotater_TypeDefinitionIndex = 20831;

	class Rotater : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Vector3 _eulerSpeed; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ROTATER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetRandomRotationSpeed(::System::Single E7219E84EC7D1785, ::System::Single B41E24263719792E)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ROTATER_GETRANDOMROTATIONSPEED_OFFSET))(this, E7219E84EC7D1785, B41E24263719792E);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ROTATER_UPDATE_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_EulerSpeed()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ROTATER_GET_EULERSPEED_OFFSET))(this);
		}

		::System::Void set_EulerSpeed(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ROTATER_SET_EULERSPEED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
