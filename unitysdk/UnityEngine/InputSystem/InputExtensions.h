#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/InputActionPhase.h"
#include "unitysdk/UnityEngine/InputSystem/Key.h"
#include "unitysdk/UnityEngine/InputSystem/TouchPhase.h"

#define UNITYENGINE_INPUTSYSTEM_INPUTEXTENSIONS_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14C3B3B0)
#define UNITYENGINE_INPUTSYSTEM_INPUTEXTENSIONS_ISENDEDORCANCELED_OFFSET UNITYSDK_OFFSET(0x14C05450)
#define UNITYENGINE_INPUTSYSTEM_INPUTEXTENSIONS_ISINPROGRESS_OFFSET UNITYSDK_OFFSET(0x14C0AF50)
#define UNITYENGINE_INPUTSYSTEM_INPUTEXTENSIONS_ISMODIFIERKEY_OFFSET UNITYSDK_OFFSET(0x14C3B380)
#define UNITYENGINE_INPUTSYSTEM_INPUTEXTENSIONS_ISTEXTINPUTKEY_OFFSET UNITYSDK_OFFSET(0x14C3B390)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputExtensions_TypeDefinitionIndex = 51814;

	class InputExtensions : public ::System::Object
	{
	public:
		static ::System::Boolean IsModifierKey(::UnityEngine::InputSystem::Key A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::Key))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTEXTENSIONS_ISMODIFIERKEY_OFFSET))(A4976DFCF4542F84);
		}

		static ::System::Boolean IsTextInputKey(::UnityEngine::InputSystem::Key A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::Key))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTEXTENSIONS_ISTEXTINPUTKEY_OFFSET))(A4976DFCF4542F84);
		}

		static ::System::Boolean IsInProgress(::UnityEngine::InputSystem::InputActionPhase A141A71F2C4423C9)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::InputActionPhase))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTEXTENSIONS_ISINPROGRESS_OFFSET))(A141A71F2C4423C9);
		}

		static ::System::Boolean IsEndedOrCanceled(::UnityEngine::InputSystem::TouchPhase A141A71F2C4423C9)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::TouchPhase))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTEXTENSIONS_ISENDEDORCANCELED_OFFSET))(A141A71F2C4423C9);
		}

		static ::System::Boolean IsActive(::UnityEngine::InputSystem::TouchPhase A141A71F2C4423C9)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::TouchPhase))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTEXTENSIONS_ISACTIVE_OFFSET))(A141A71F2C4423C9);
		}
	};
}
