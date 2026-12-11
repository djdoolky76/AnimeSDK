#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputEventPtr.h"

namespace System { template <typename T> class IObservable_1; }
namespace UnityEngine::InputSystem { class InputDevice; }

#define UNITYENGINE_INPUTSYSTEM_UTILITIES_OBSERVABLE_FORDEVICE_1_OFFSET UNITYSDK_OFFSET(0x14C2D330)

namespace UnityEngine::InputSystem::Utilities
{
	inline static constexpr unsigned int Observable_TypeDefinitionIndex = 51732;

	class Observable : public ::System::Object
	{
	public:
		static ::System::IObservable_1<::UnityEngine::InputSystem::LowLevel::InputEventPtr>* ForDevice_1(::System::IObservable_1<::UnityEngine::InputSystem::LowLevel::InputEventPtr>* FF234AD3F764F6AB, ::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5)
		{
			return ((::System::IObservable_1<::UnityEngine::InputSystem::LowLevel::InputEventPtr>*(*)(::System::IObservable_1<::UnityEngine::InputSystem::LowLevel::InputEventPtr>*, ::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_OBSERVABLE_FORDEVICE_1_OFFSET))(FF234AD3F764F6AB, EB64A76F246F8DD5);
		}
	};
}
