#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTINITDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xCB6C8C0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int InputManager_InputInitData_TypeDefinitionIndex = 15490;

	class InputManager_InputInitData : public ::System::Object
	{
	public:
		::UnityEngine::Quaternion camRot; // 0x10
		::System::Single startTime; // 0x20
		::UnityEngine::Vector3 pos; // 0x24
		::UnityEngine::Quaternion rot; // 0x30
		::UnityEngine::Vector2 camAxis; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTINITDATA__CTOR_OFFSET))(this);
		}
	};
}
