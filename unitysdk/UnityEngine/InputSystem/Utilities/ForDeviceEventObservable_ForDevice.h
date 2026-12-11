#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputEventPtr.h"

namespace System { class Exception; }
namespace System { class Type; }
namespace System { template <typename T> class IObserver_1; }
namespace UnityEngine::InputSystem { class InputDevice; }

#define UNITYENGINE_INPUTSYSTEM_UTILITIES_FORDEVICEEVENTOBSERVABLE_FORDEVICE_ONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x14C5C3A0)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_FORDEVICEEVENTOBSERVABLE_FORDEVICE_ONERROR_OFFSET UNITYSDK_OFFSET(0x14C5C3B0)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_FORDEVICEEVENTOBSERVABLE_FORDEVICE_ONNEXT_OFFSET UNITYSDK_OFFSET(0x14C5C3E0)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_FORDEVICEEVENTOBSERVABLE_FORDEVICE__CTOR_OFFSET UNITYSDK_OFFSET(0x14C5C380)

namespace UnityEngine::InputSystem::Utilities
{
	inline static constexpr unsigned int ForDeviceEventObservable_ForDevice_TypeDefinitionIndex = 51914;

	class ForDeviceEventObservable_ForDevice : public ::System::Object
	{
	public:
		::System::IObserver_1<::UnityEngine::InputSystem::LowLevel::InputEventPtr>* m_Observer; // 0x10
		::UnityEngine::InputSystem::InputDevice* m_Device; // 0x18
		::System::Type* m_DeviceType; // 0x20

		::System::Void _ctor(::System::Type* FB279665C995EC4E, ::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::System::IObserver_1<::UnityEngine::InputSystem::LowLevel::InputEventPtr>* E1A0E9AA71A50DB5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::UnityEngine::InputSystem::InputDevice*, ::System::IObserver_1<::UnityEngine::InputSystem::LowLevel::InputEventPtr>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_FORDEVICEEVENTOBSERVABLE_FORDEVICE__CTOR_OFFSET))(this, FB279665C995EC4E, EB64A76F246F8DD5, E1A0E9AA71A50DB5);
		}

		::System::Void OnCompleted()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_FORDEVICEEVENTOBSERVABLE_FORDEVICE_ONCOMPLETED_OFFSET))(this);
		}

		::System::Void OnError(::System::Exception* BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_FORDEVICEEVENTOBSERVABLE_FORDEVICE_ONERROR_OFFSET))(this, BF2D9C596B514F72);
		}

		::System::Void OnNext(::UnityEngine::InputSystem::LowLevel::InputEventPtr E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::InputEventPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_FORDEVICEEVENTOBSERVABLE_FORDEVICE_ONNEXT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
