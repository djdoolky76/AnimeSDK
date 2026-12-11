#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/XR/ConnectionChangeType.h"
#include "unitysdk/UnityEngine/XR/InputDevice.h"

namespace System { template <typename T> class Action_1; }

#define UNITYENGINE_XR_INPUTDEVICES_INVOKECONNECTIONEVENT_OFFSET UNITYSDK_OFFSET(0x15348460)

namespace UnityEngine::XR
{
	inline static constexpr unsigned int InputDevices_TypeDefinitionIndex = 61276;

	class InputDevices : public ::System::Object
	{
	public:
		static ::System::Action_1<::UnityEngine::XR::InputDevice>** StaticGet_deviceConfigChanged()
		{
			return (::System::Action_1<::UnityEngine::XR::InputDevice>**)Il2CppClass::FromTypeDefinitionIndex(InputDevices_TypeDefinitionIndex)->GetStaticField(0x2BD18, 2);
		}
		static ::System::Action_1<::UnityEngine::XR::InputDevice>** StaticGet_deviceDisconnected()
		{
			return (::System::Action_1<::UnityEngine::XR::InputDevice>**)Il2CppClass::FromTypeDefinitionIndex(InputDevices_TypeDefinitionIndex)->GetStaticField(0x2BD20, 2);
		}
		static ::System::Action_1<::UnityEngine::XR::InputDevice>** StaticGet_deviceConnected()
		{
			return (::System::Action_1<::UnityEngine::XR::InputDevice>**)Il2CppClass::FromTypeDefinitionIndex(InputDevices_TypeDefinitionIndex)->GetStaticField(0x2BD28, 2);
		}

		static ::System::Void InvokeConnectionEvent(::System::UInt64 A0EB5168C0F1C739, ::UnityEngine::XR::ConnectionChangeType F70570A506A93306)
		{
			return ((::System::Void(*)(::System::UInt64, ::UnityEngine::XR::ConnectionChangeType))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_INPUTDEVICES_INVOKECONNECTIONEVENT_OFFSET))(A0EB5168C0F1C739, F70570A506A93306);
		}
	};
}
