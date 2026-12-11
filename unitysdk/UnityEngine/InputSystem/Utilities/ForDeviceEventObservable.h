#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputEventPtr.h"

namespace System { class IDisposable; }
namespace System { class Type; }
namespace System { template <typename T> class IObservable_1; }
namespace System { template <typename T> class IObserver_1; }
namespace UnityEngine::InputSystem { class InputDevice; }

#define UNITYENGINE_INPUTSYSTEM_UTILITIES_FORDEVICEEVENTOBSERVABLE_SUBSCRIBE_OFFSET UNITYSDK_OFFSET(0x14C5C2A0)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_FORDEVICEEVENTOBSERVABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14C5C390)

namespace UnityEngine::InputSystem::Utilities
{
	inline static constexpr unsigned int ForDeviceEventObservable_TypeDefinitionIndex = 51915;

	class ForDeviceEventObservable : public ::System::Object
	{
	public:
		::System::IObservable_1<::UnityEngine::InputSystem::LowLevel::InputEventPtr>* m_Source; // 0x10
		::System::Type* m_DeviceType; // 0x18
		::UnityEngine::InputSystem::InputDevice* m_Device; // 0x20

		::System::Void _ctor(::System::IObservable_1<::UnityEngine::InputSystem::LowLevel::InputEventPtr>* FF234AD3F764F6AB, ::System::Type* FB279665C995EC4E, ::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5)
		{
			return ((::System::Void(*)(::PVOID, ::System::IObservable_1<::UnityEngine::InputSystem::LowLevel::InputEventPtr>*, ::System::Type*, ::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_FORDEVICEEVENTOBSERVABLE__CTOR_OFFSET))(this, FF234AD3F764F6AB, FB279665C995EC4E, EB64A76F246F8DD5);
		}

		::System::IDisposable* Subscribe(::System::IObserver_1<::UnityEngine::InputSystem::LowLevel::InputEventPtr>* E1A0E9AA71A50DB5)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::System::IObserver_1<::UnityEngine::InputSystem::LowLevel::InputEventPtr>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_FORDEVICEEVENTOBSERVABLE_SUBSCRIBE_OFFSET))(this, E1A0E9AA71A50DB5);
		}
	};
}
