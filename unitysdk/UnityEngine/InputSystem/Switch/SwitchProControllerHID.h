#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/InputSystem/Gamepad.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputEventPtr.h"

namespace System { class Object; }
namespace UnityEngine::InputSystem { class InputControl; }
namespace UnityEngine::InputSystem::Controls { class ButtonControl; }

#define UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_GETSTATEOFFSETFOREVENT_OFFSET UNITYSDK_OFFSET(0x14C41660)
#define UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_GET_CAPTUREBUTTON_OFFSET UNITYSDK_OFFSET(0x14C420A0)
#define UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_GET_HOMEBUTTON_OFFSET UNITYSDK_OFFSET(0x14C42090)
#define UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_HANDSHAKERESTART_OFFSET UNITYSDK_OFFSET(0x14C421F0)
#define UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_HANDSHAKETICK_OFFSET UNITYSDK_OFFSET(0x14C42280)
#define UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_ONADDED_OFFSET UNITYSDK_OFFSET(0x14C420B0)
#define UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_ONNEXTUPDATE_OFFSET UNITYSDK_OFFSET(0x14C426E0)
#define UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_ONSTATEEVENT_OFFSET UNITYSDK_OFFSET(0x14C42580)
#define UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_PREPROCESSEVENT_OFFSET UNITYSDK_OFFSET(0x14C41700)
#define UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_SET_CAPTUREBUTTON_OFFSET UNITYSDK_OFFSET(0x14C415E0)
#define UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_SET_HOMEBUTTON_OFFSET UNITYSDK_OFFSET(0x14C41650)
#define UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C41670)
#define UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID__CTOR_OFFSET UNITYSDK_OFFSET(0x14C415F0)

namespace UnityEngine::InputSystem::Switch
{
	inline static constexpr unsigned int SwitchProControllerHID_TypeDefinitionIndex = 51867;

	class SwitchProControllerHID : public ::UnityEngine::InputSystem::Gamepad
	{
	public:
		static ::Il2CppArray<::System::Object*>** StaticGet_s_HandshakeSequence()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(SwitchProControllerHID_TypeDefinitionIndex)->GetStaticField(0x28130, 2);
		}
		// static const ::System::Byte JitterMaskLow = 0x78; // 0x0
		// static const ::System::Byte JitterMaskHigh = 0x87; // 0x0
		::UnityEngine::InputSystem::Controls::ButtonControl* _homeButton_k__BackingField; // 0x1F0
		::UnityEngine::InputSystem::Controls::ButtonControl* _captureButton_k__BackingField; // 0x1F8
		::System::Double m_HandshakeTimer; // 0x200
		::System::Int32 m_HandshakeStepIndex; // 0x208

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID__CCTOR_OFFSET))();
		}

		::System::Void set_captureButton(::UnityEngine::InputSystem::Controls::ButtonControl* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::Controls::ButtonControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_SET_CAPTUREBUTTON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_homeButton(::UnityEngine::InputSystem::Controls::ButtonControl* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::Controls::ButtonControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_SET_HOMEBUTTON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean GetStateOffsetForEvent(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::UnityEngine::InputSystem::LowLevel::InputEventPtr FA2EF625CA1F37A4, ::System::UInt32& A9B543FB0CE9D405)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr, ::System::UInt32&))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_GETSTATEOFFSETFOREVENT_OFFSET))(this, AAB35B8CEE927536, FA2EF625CA1F37A4, A9B543FB0CE9D405);
		}

		::System::Boolean PreProcessEvent(::UnityEngine::InputSystem::LowLevel::InputEventPtr FA2EF625CA1F37A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::InputEventPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_PREPROCESSEVENT_OFFSET))(this, FA2EF625CA1F37A4);
		}

		::UnityEngine::InputSystem::Controls::ButtonControl* get_homeButton()
		{
			return ((::UnityEngine::InputSystem::Controls::ButtonControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_GET_HOMEBUTTON_OFFSET))(this);
		}

		::UnityEngine::InputSystem::Controls::ButtonControl* get_captureButton()
		{
			return ((::UnityEngine::InputSystem::Controls::ButtonControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_GET_CAPTUREBUTTON_OFFSET))(this);
		}

		::System::Void OnAdded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_ONADDED_OFFSET))(this);
		}

		::System::Void HandshakeTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_HANDSHAKETICK_OFFSET))(this);
		}

		::System::Void HandshakeRestart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_HANDSHAKERESTART_OFFSET))(this);
		}

		::System::Void OnStateEvent(::UnityEngine::InputSystem::LowLevel::InputEventPtr FA2EF625CA1F37A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::InputEventPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_ONSTATEEVENT_OFFSET))(this, FA2EF625CA1F37A4);
		}

		::System::Void OnNextUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_ONNEXTUPDATE_OFFSET))(this);
		}
	};
}
