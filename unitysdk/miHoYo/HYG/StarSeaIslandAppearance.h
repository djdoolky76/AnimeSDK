#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_STARSEAISLANDAPPEARANCE_LOCK_OFFSET UNITYSDK_OFFSET(0xAD28BB0)
#define MIHOYO_HYG_STARSEAISLANDAPPEARANCE_UNLOCK_OFFSET UNITYSDK_OFFSET(0xAD28D60)
#define MIHOYO_HYG_STARSEAISLANDAPPEARANCE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD28F10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int StarSeaIslandAppearance_TypeDefinitionIndex = 4988;

	class StarSeaIslandAppearance : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::GameObject* _lockGo; // 0x20
		::UnityEngine::GameObject* _unlockGO; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEAISLANDAPPEARANCE__CTOR_OFFSET))(this);
		}

		::System::Void Lock()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEAISLANDAPPEARANCE_LOCK_OFFSET))(this);
		}

		::System::Void Unlock()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEAISLANDAPPEARANCE_UNLOCK_OFFSET))(this);
		}
	};
}
