#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine::InputSystem { class InputAction; }

#define UNITYENGINE_RENDERING_FREECAMERA_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14CB4650)
#define UNITYENGINE_RENDERING_FREECAMERA_REGISTERINPUTS_OFFSET UNITYSDK_OFFSET(0x14CB4130)
#define UNITYENGINE_RENDERING_FREECAMERA_UPDATEINPUTS_OFFSET UNITYSDK_OFFSET(0x14CB4660)
#define UNITYENGINE_RENDERING_FREECAMERA_UPDATE_OFFSET UNITYSDK_OFFSET(0x14CB49C0)
#define UNITYENGINE_RENDERING_FREECAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0x14CB5330)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int FreeCamera_TypeDefinitionIndex = 54327;

	class FreeCamera : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Single k_MouseSensitivityMultiplier; // 0x0
		::System::Single m_LookSpeedController; // 0x20
		::System::Single m_LookSpeedMouse; // 0x24
		::System::Single m_MoveSpeed; // 0x28
		::System::Single m_MoveSpeedIncrement; // 0x2C
		::System::Single m_Turbo; // 0x30
		::System::Byte _padding0[0x4];
		::UnityEngine::InputSystem::InputAction* lookAction; // 0x38
		::UnityEngine::InputSystem::InputAction* moveAction; // 0x40
		::UnityEngine::InputSystem::InputAction* speedAction; // 0x48
		::UnityEngine::InputSystem::InputAction* yMoveAction; // 0x50
		::System::Single inputRotateAxisX; // 0x58
		::System::Single inputRotateAxisY; // 0x5C
		::System::Single inputChangeSpeed; // 0x60
		::System::Single inputVertical; // 0x64
		::System::Single inputHorizontal; // 0x68
		::System::Single inputYAxis; // 0x6C
		::System::Boolean leftShiftBoost; // 0x70
		::System::Boolean leftShift; // 0x71
		::System::Boolean fire1; // 0x72

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FREECAMERA__CTOR_OFFSET))(this);
		}

		::System::Void RegisterInputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FREECAMERA_REGISTERINPUTS_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FREECAMERA_ONENABLE_OFFSET))(this);
		}

		::System::Void UpdateInputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FREECAMERA_UPDATEINPUTS_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FREECAMERA_UPDATE_OFFSET))(this);
		}
	};
}
