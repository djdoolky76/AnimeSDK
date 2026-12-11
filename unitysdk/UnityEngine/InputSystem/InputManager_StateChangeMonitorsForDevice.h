#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/DynamicBitfield.h"

namespace System { class Object; }
namespace UnityEngine::InputSystem { class InputControl; }
namespace UnityEngine::InputSystem::LowLevel { class IInputStateChangeMonitor; }

#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_STATECHANGEMONITORSFORDEVICE_ADD_OFFSET UNITYSDK_OFFSET(0x14C1FCE0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_STATECHANGEMONITORSFORDEVICE_CLEAR_OFFSET UNITYSDK_OFFSET(0x14C25CB0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_STATECHANGEMONITORSFORDEVICE_COMPACTARRAYS_OFFSET UNITYSDK_OFFSET(0x14C1FB60)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_STATECHANGEMONITORSFORDEVICE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x14C25710)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_STATECHANGEMONITORSFORDEVICE_REMOVEAT_OFFSET UNITYSDK_OFFSET(0x14C284C0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_STATECHANGEMONITORSFORDEVICE_REMOVE_OFFSET UNITYSDK_OFFSET(0x14C23B60)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_STATECHANGEMONITORSFORDEVICE_SORTMONITORSBYINDEX_OFFSET UNITYSDK_OFFSET(0x14C25DF0)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputManager_StateChangeMonitorsForDevice_TypeDefinitionIndex = 51703;

	struct alignas(8) InputManager_StateChangeMonitorsForDevice
	{
		::Il2CppArray<::System::Object*>* memoryRegions; // 0x10
		::Il2CppArray<::System::Object*>* listeners; // 0x18
		::UnityEngine::InputSystem::DynamicBitfield signalled; // 0x20
		::System::Boolean needToUpdateOrderingOfMonitors; // 0x40
		::System::Boolean needToCompactArrays; // 0x41

		::System::Int32 get_count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_STATECHANGEMONITORSFORDEVICE_GET_COUNT_OFFSET))(this);
		}

		::System::Void Add(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::UnityEngine::InputSystem::LowLevel::IInputStateChangeMonitor* FA3A6234C7C44C2A, ::System::Int64 E5B5C06368B56BD6, ::System::UInt32 F86D3233F448614D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::LowLevel::IInputStateChangeMonitor*, ::System::Int64, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_STATECHANGEMONITORSFORDEVICE_ADD_OFFSET))(this, AAB35B8CEE927536, FA3A6234C7C44C2A, E5B5C06368B56BD6, F86D3233F448614D);
		}

		::System::Void Remove(::UnityEngine::InputSystem::LowLevel::IInputStateChangeMonitor* FA3A6234C7C44C2A, ::System::Int64 E5B5C06368B56BD6, ::System::Boolean E9EBECCEA5990DBB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::IInputStateChangeMonitor*, ::System::Int64, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_STATECHANGEMONITORSFORDEVICE_REMOVE_OFFSET))(this, FA3A6234C7C44C2A, E5B5C06368B56BD6, E9EBECCEA5990DBB);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_STATECHANGEMONITORSFORDEVICE_CLEAR_OFFSET))(this);
		}

		::System::Void CompactArrays()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_STATECHANGEMONITORSFORDEVICE_COMPACTARRAYS_OFFSET))(this);
		}

		::System::Void RemoveAt(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_STATECHANGEMONITORSFORDEVICE_REMOVEAT_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Void SortMonitorsByIndex()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_STATECHANGEMONITORSFORDEVICE_SORTMONITORSBYINDEX_OFFSET))(this);
		}
	};
}
