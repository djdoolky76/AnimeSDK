#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputEventPtr.h"

namespace System { template <typename T1, typename T2, typename T3, typename T4> class Action_4; }
namespace UnityEngine::InputSystem { class InputControl; }

#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_STATECHANGEMONITORDELEGATE_NOTIFYCONTROLSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x14BE26E0)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_STATECHANGEMONITORDELEGATE_NOTIFYTIMEREXPIRED_OFFSET UNITYSDK_OFFSET(0x14BE2720)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_STATECHANGEMONITORDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14BE23E0)

namespace UnityEngine::InputSystem::LowLevel
{
	inline static constexpr unsigned int InputState_StateChangeMonitorDelegate_TypeDefinitionIndex = 51546;

	class InputState_StateChangeMonitorDelegate : public ::System::Object
	{
	public:
		::System::Action_4<::UnityEngine::InputSystem::InputControl*, ::System::Double, ::System::Int64, ::System::Int32>* timerExpiredCallback; // 0x10
		::System::Action_4<::UnityEngine::InputSystem::InputControl*, ::System::Double, ::UnityEngine::InputSystem::LowLevel::InputEventPtr, ::System::Int64>* valueChangeCallback; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_STATECHANGEMONITORDELEGATE__CTOR_OFFSET))(this);
		}

		::System::Void NotifyControlStateChanged(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::System::Double E593720934ACDA9A, ::UnityEngine::InputSystem::LowLevel::InputEventPtr FA2EF625CA1F37A4, ::System::Int64 E5B5C06368B56BD6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputControl*, ::System::Double, ::UnityEngine::InputSystem::LowLevel::InputEventPtr, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_STATECHANGEMONITORDELEGATE_NOTIFYCONTROLSTATECHANGED_OFFSET))(this, AAB35B8CEE927536, E593720934ACDA9A, FA2EF625CA1F37A4, E5B5C06368B56BD6);
		}

		::System::Void NotifyTimerExpired(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::System::Double E593720934ACDA9A, ::System::Int64 E5B5C06368B56BD6, ::System::Int32 B9958E6A9A6F081C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputControl*, ::System::Double, ::System::Int64, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_STATECHANGEMONITORDELEGATE_NOTIFYTIMEREXPIRED_OFFSET))(this, AAB35B8CEE927536, E593720934ACDA9A, E5B5C06368B56BD6, B9958E6A9A6F081C);
		}
	};
}
