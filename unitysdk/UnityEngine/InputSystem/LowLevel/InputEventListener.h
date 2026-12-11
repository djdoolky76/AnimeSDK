#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputEventPtr.h"

namespace System { class IDisposable; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class IObserver_1; }
namespace UnityEngine::InputSystem { class InputDevice; }
namespace UnityEngine::InputSystem::LowLevel { class InputEventListener_ObserverState; }

#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTEVENTLISTENER_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x14B90D50)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTEVENTLISTENER_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x14B90BD0)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTEVENTLISTENER_SUBSCRIBE_OFFSET UNITYSDK_OFFSET(0x14B90ED0)

namespace UnityEngine::InputSystem::LowLevel
{
	inline static constexpr unsigned int InputEventListener_TypeDefinitionIndex = 51471;

	struct alignas(4) InputEventListener
	{
		static ::UnityEngine::InputSystem::LowLevel::InputEventListener_ObserverState** StaticGet_s_ObserverState()
		{
			return (::UnityEngine::InputSystem::LowLevel::InputEventListener_ObserverState**)Il2CppClass::FromTypeDefinitionIndex(InputEventListener_TypeDefinitionIndex)->GetStaticField(0x27A88, 2);
		}

		/*
		static ::UnityEngine::InputSystem::LowLevel::InputEventListener op_Subtraction(::UnityEngine::InputSystem::LowLevel::InputEventListener FFBE49A82BA1ACC4, ::System::Action_2<::UnityEngine::InputSystem::LowLevel::InputEventPtr, ::UnityEngine::InputSystem::InputDevice*>* B3D271288425E9AB)
		{
			return ((::UnityEngine::InputSystem::LowLevel::InputEventListener(*)(::UnityEngine::InputSystem::LowLevel::InputEventListener, ::System::Action_2<::UnityEngine::InputSystem::LowLevel::InputEventPtr, ::UnityEngine::InputSystem::InputDevice*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTEVENTLISTENER_OP_SUBTRACTION_OFFSET))(FFBE49A82BA1ACC4, B3D271288425E9AB);
		}
		*/

		/*
		static ::UnityEngine::InputSystem::LowLevel::InputEventListener op_Addition(::UnityEngine::InputSystem::LowLevel::InputEventListener FFBE49A82BA1ACC4, ::System::Action_2<::UnityEngine::InputSystem::LowLevel::InputEventPtr, ::UnityEngine::InputSystem::InputDevice*>* B3D271288425E9AB)
		{
			return ((::UnityEngine::InputSystem::LowLevel::InputEventListener(*)(::UnityEngine::InputSystem::LowLevel::InputEventListener, ::System::Action_2<::UnityEngine::InputSystem::LowLevel::InputEventPtr, ::UnityEngine::InputSystem::InputDevice*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTEVENTLISTENER_OP_ADDITION_OFFSET))(FFBE49A82BA1ACC4, B3D271288425E9AB);
		}
		*/

		::System::IDisposable* Subscribe(::System::IObserver_1<::UnityEngine::InputSystem::LowLevel::InputEventPtr>* E1A0E9AA71A50DB5)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::System::IObserver_1<::UnityEngine::InputSystem::LowLevel::InputEventPtr>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTEVENTLISTENER_SUBSCRIBE_OFFSET))(this, E1A0E9AA71A50DB5);
		}
	};
}
