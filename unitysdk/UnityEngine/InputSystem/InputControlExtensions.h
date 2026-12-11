#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/InputControlExtensions_Enumerate.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputEventPtr.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/FourCC.h"
#include "unitysdk/UnityEngine/InputSystem/InputControlExtensions_ControlBuilder.h"
#include "unitysdk/UnityEngine/InputSystem/InputControlExtensions_DeviceBuilder.h"
#include "unitysdk/UnityEngine/InputSystem/InputControlExtensions_InputEventControlCollection.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine::InputSystem { class InputControl; }
namespace UnityEngine::InputSystem { class InputDevice; }
namespace UnityEngine::InputSystem { template <typename T> class InputControl_1; }

#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_ACCUMULATEVALUEINEVENT_1_OFFSET UNITYSDK_OFFSET(0x14C48C90)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_ACCUMULATEVALUEINEVENT_OFFSET UNITYSDK_OFFSET(0x14C3A660)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_BUILDPATH_OFFSET UNITYSDK_OFFSET(0x14C48260)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CHECKSTATEISATDEFAULTIGNORINGNOISE_1_OFFSET UNITYSDK_OFFSET(0x14C488D0)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CHECKSTATEISATDEFAULTIGNORINGNOISE_OFFSET UNITYSDK_OFFSET(0x14C48830)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CHECKSTATEISATDEFAULT_1_OFFSET UNITYSDK_OFFSET(0x14C479D0)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CHECKSTATEISATDEFAULT_OFFSET UNITYSDK_OFFSET(0x14C101B0)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_COMPARESTATEIGNORINGNOISE_OFFSET UNITYSDK_OFFSET(0x14C47BA0)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_COMPARESTATE_1_OFFSET UNITYSDK_OFFSET(0x14C47FC0)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_COMPARESTATE_OFFSET UNITYSDK_OFFSET(0x14C34420)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_COPYSTATE_1_OFFSET UNITYSDK_OFFSET(0x14C48530)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_ENUMERATECHANGEDCONTROLS_OFFSET UNITYSDK_OFFSET(0x14C480C0)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_ENUMERATECONTROLS_OFFSET UNITYSDK_OFFSET(0x14C03F20)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_GETALLBUTTONPRESSES_OFFSET UNITYSDK_OFFSET(0x14C480F0)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_GETFIRSTBUTTONPRESSORNULL_OFFSET UNITYSDK_OFFSET(0x14C1DD30)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_GETSTATEPTRFROMSTATEEVENTUNCHECKED_OFFSET UNITYSDK_OFFSET(0x14C03780)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_GETSTATEPTRFROMSTATEEVENT_OFFSET UNITYSDK_OFFSET(0x14C47E70)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_HASBUTTONPRESS_OFFSET UNITYSDK_OFFSET(0x14C48960)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_HASVALUECHANGEINEVENT_OFFSET UNITYSDK_OFFSET(0x14C48170)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_HASVALUECHANGEINSTATE_OFFSET UNITYSDK_OFFSET(0x14C48BE0)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_ISACTUATED_OFFSET UNITYSDK_OFFSET(0x14C47A60)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_ISPRESSED_OFFSET UNITYSDK_OFFSET(0x14BF9F50)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_READDEFAULTVALUEASOBJECT_OFFSET UNITYSDK_OFFSET(0x14C48060)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_READVALUEASOBJECT_OFFSET UNITYSDK_OFFSET(0x14C11D40)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_READVALUEFROMEVENTASOBJECT_OFFSET UNITYSDK_OFFSET(0x14C48980)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_READVALUEINTOBUFFER_OFFSET UNITYSDK_OFFSET(0x14C0C2C0)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_RESETTODEFAULTSTATEINEVENT_OFFSET UNITYSDK_OFFSET(0x14C47C40)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_SETUP_1_OFFSET UNITYSDK_OFFSET(0x14C48A10)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_SETUP_OFFSET UNITYSDK_OFFSET(0x14C47F20)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_WRITEVALUEFROMOBJECTINTOEVENT_OFFSET UNITYSDK_OFFSET(0x14C48D30)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_WRITEVALUEINTOSTATE_2_OFFSET UNITYSDK_OFFSET(0x14C48670)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputControlExtensions_TypeDefinitionIndex = 51885;

	class InputControlExtensions : public ::System::Object
	{
	public:
		static ::System::Boolean CheckStateIsAtDefault(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CHECKSTATEISATDEFAULT_OFFSET))(AAB35B8CEE927536);
		}

		static ::System::Boolean IsActuated(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::System::Single F5993F8221F57402)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::InputControl*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_ISACTUATED_OFFSET))(AAB35B8CEE927536, F5993F8221F57402);
		}

		static ::System::Boolean CompareStateIgnoringNoise(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::PVOID F3AD57F5C8ED3311)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::InputControl*, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_COMPARESTATEIGNORINGNOISE_OFFSET))(AAB35B8CEE927536, F3AD57F5C8ED3311);
		}

		static ::System::Void ReadValueIntoBuffer(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::PVOID BB05D173188559F3, ::System::Int32 E24CCF5EA8CFE8C7)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputControl*, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_READVALUEINTOBUFFER_OFFSET))(AAB35B8CEE927536, BB05D173188559F3, E24CCF5EA8CFE8C7);
		}

		static ::System::Boolean CompareState(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::PVOID BB5EBC20BAECC3EE, ::PVOID B2624E26740324FE, ::PVOID AFCFB82620F2D7B4)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::InputControl*, ::PVOID, ::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_COMPARESTATE_OFFSET))(AAB35B8CEE927536, BB5EBC20BAECC3EE, B2624E26740324FE, AFCFB82620F2D7B4);
		}

		static ::System::Boolean ResetToDefaultStateInEvent(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::UnityEngine::InputSystem::LowLevel::InputEventPtr FA2EF625CA1F37A4)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_RESETTODEFAULTSTATEINEVENT_OFFSET))(AAB35B8CEE927536, FA2EF625CA1F37A4);
		}

		static ::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder Setup(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536)
		{
			return ((::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder(*)(::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_SETUP_OFFSET))(AAB35B8CEE927536);
		}

		static ::System::Boolean CompareState_1(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::PVOID F3AD57F5C8ED3311, ::PVOID AFCFB82620F2D7B4)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::InputControl*, ::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_COMPARESTATE_1_OFFSET))(AAB35B8CEE927536, F3AD57F5C8ED3311, AFCFB82620F2D7B4);
		}

		static ::System::Object* ReadDefaultValueAsObject(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536)
		{
			return ((::System::Object*(*)(::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_READDEFAULTVALUEASOBJECT_OFFSET))(AAB35B8CEE927536);
		}

		static ::UnityEngine::InputSystem::InputControlExtensions_InputEventControlCollection EnumerateChangedControls(::UnityEngine::InputSystem::LowLevel::InputEventPtr FA2EF625CA1F37A4, ::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::System::Single E222D9813C616D92)
		{
			return ((::UnityEngine::InputSystem::InputControlExtensions_InputEventControlCollection(*)(::UnityEngine::InputSystem::LowLevel::InputEventPtr, ::UnityEngine::InputSystem::InputDevice*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_ENUMERATECHANGEDCONTROLS_OFFSET))(FA2EF625CA1F37A4, EB64A76F246F8DD5, E222D9813C616D92);
		}

		static ::System::Collections::Generic::IEnumerable_1<::UnityEngine::InputSystem::InputControl*>* GetAllButtonPresses(::UnityEngine::InputSystem::LowLevel::InputEventPtr FA2EF625CA1F37A4, ::System::Single BABDE6B2209C8331, ::System::Boolean B6968D4C3E4B88BB)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::UnityEngine::InputSystem::InputControl*>*(*)(::UnityEngine::InputSystem::LowLevel::InputEventPtr, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_GETALLBUTTONPRESSES_OFFSET))(FA2EF625CA1F37A4, BABDE6B2209C8331, B6968D4C3E4B88BB);
		}

		static ::PVOID GetStatePtrFromStateEventUnchecked(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::UnityEngine::InputSystem::LowLevel::InputEventPtr FA2EF625CA1F37A4, ::UnityEngine::InputSystem::Utilities::FourCC B17296B5C88A8355)
		{
			return ((::PVOID(*)(::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr, ::UnityEngine::InputSystem::Utilities::FourCC))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_GETSTATEPTRFROMSTATEEVENTUNCHECKED_OFFSET))(AAB35B8CEE927536, FA2EF625CA1F37A4, B17296B5C88A8355);
		}

		static ::System::Boolean HasValueChangeInEvent(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::UnityEngine::InputSystem::LowLevel::InputEventPtr FA2EF625CA1F37A4)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_HASVALUECHANGEINEVENT_OFFSET))(AAB35B8CEE927536, FA2EF625CA1F37A4);
		}

		static ::System::Boolean CheckStateIsAtDefault_1(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::PVOID F3AD57F5C8ED3311, ::PVOID AFCFB82620F2D7B4)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::InputControl*, ::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CHECKSTATEISATDEFAULT_1_OFFSET))(AAB35B8CEE927536, F3AD57F5C8ED3311, AFCFB82620F2D7B4);
		}

		static ::System::Void AccumulateValueInEvent(::UnityEngine::InputSystem::InputControl_1<::UnityEngine::Vector2>* AAB35B8CEE927536, ::PVOID AF388FC0C8F7E727, ::UnityEngine::InputSystem::LowLevel::InputEventPtr FF2A715A4DACEA3A)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputControl_1<::UnityEngine::Vector2>*, ::PVOID, ::UnityEngine::InputSystem::LowLevel::InputEventPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_ACCUMULATEVALUEINEVENT_OFFSET))(AAB35B8CEE927536, AF388FC0C8F7E727, FF2A715A4DACEA3A);
		}

		static ::System::String* BuildPath(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::System::String* BC199CE463A0406D, ::System::Text::StringBuilder* FFBFD5E0390522F2)
		{
			return ((::System::String*(*)(::UnityEngine::InputSystem::InputControl*, ::System::String*, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_BUILDPATH_OFFSET))(AAB35B8CEE927536, BC199CE463A0406D, FFBFD5E0390522F2);
		}

		static ::System::Void CopyState_1(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::PVOID BB05D173188559F3, ::System::Int32 E38BBD3C7A58A622)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputDevice*, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_COPYSTATE_1_OFFSET))(EB64A76F246F8DD5, BB05D173188559F3, E38BBD3C7A58A622);
		}

		static ::UnityEngine::InputSystem::InputControl* GetFirstButtonPressOrNull(::UnityEngine::InputSystem::LowLevel::InputEventPtr FA2EF625CA1F37A4, ::System::Single BABDE6B2209C8331, ::System::Boolean B6968D4C3E4B88BB)
		{
			return ((::UnityEngine::InputSystem::InputControl*(*)(::UnityEngine::InputSystem::LowLevel::InputEventPtr, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_GETFIRSTBUTTONPRESSORNULL_OFFSET))(FA2EF625CA1F37A4, BABDE6B2209C8331, B6968D4C3E4B88BB);
		}

		static ::System::Void WriteValueIntoState_2(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::PVOID F3AD57F5C8ED3311)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputControl*, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_WRITEVALUEINTOSTATE_2_OFFSET))(AAB35B8CEE927536, F3AD57F5C8ED3311);
		}

		static ::System::Boolean CheckStateIsAtDefaultIgnoringNoise(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CHECKSTATEISATDEFAULTIGNORINGNOISE_OFFSET))(AAB35B8CEE927536);
		}

		static ::System::Boolean CheckStateIsAtDefaultIgnoringNoise_1(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::PVOID F3AD57F5C8ED3311)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::InputControl*, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CHECKSTATEISATDEFAULTIGNORINGNOISE_1_OFFSET))(AAB35B8CEE927536, F3AD57F5C8ED3311);
		}

		static ::System::Boolean HasButtonPress(::UnityEngine::InputSystem::LowLevel::InputEventPtr FA2EF625CA1F37A4, ::System::Single BABDE6B2209C8331, ::System::Boolean B6968D4C3E4B88BB)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::LowLevel::InputEventPtr, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_HASBUTTONPRESS_OFFSET))(FA2EF625CA1F37A4, BABDE6B2209C8331, B6968D4C3E4B88BB);
		}

		static ::System::Object* ReadValueFromEventAsObject(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::UnityEngine::InputSystem::LowLevel::InputEventPtr B191A2681E0872F0)
		{
			return ((::System::Object*(*)(::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_READVALUEFROMEVENTASOBJECT_OFFSET))(AAB35B8CEE927536, B191A2681E0872F0);
		}

		static ::UnityEngine::InputSystem::InputControlExtensions_DeviceBuilder Setup_1(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::System::Int32 FFE6DED50460A102, ::System::Int32 E90E231F072F8425, ::System::Int32 B7E77032D61E7540)
		{
			return ((::UnityEngine::InputSystem::InputControlExtensions_DeviceBuilder(*)(::UnityEngine::InputSystem::InputDevice*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_SETUP_1_OFFSET))(EB64A76F246F8DD5, FFE6DED50460A102, E90E231F072F8425, B7E77032D61E7540);
		}

		static ::UnityEngine::InputSystem::InputControlExtensions_InputEventControlCollection EnumerateControls(::UnityEngine::InputSystem::LowLevel::InputEventPtr FA2EF625CA1F37A4, ::UnityEngine::InputSystem::InputControlExtensions_Enumerate A7D557BFE69CBB13, ::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::System::Single E222D9813C616D92)
		{
			return ((::UnityEngine::InputSystem::InputControlExtensions_InputEventControlCollection(*)(::UnityEngine::InputSystem::LowLevel::InputEventPtr, ::UnityEngine::InputSystem::InputControlExtensions_Enumerate, ::UnityEngine::InputSystem::InputDevice*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_ENUMERATECONTROLS_OFFSET))(FA2EF625CA1F37A4, A7D557BFE69CBB13, EB64A76F246F8DD5, E222D9813C616D92);
		}

		static ::System::Boolean HasValueChangeInState(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::PVOID F3AD57F5C8ED3311)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::InputControl*, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_HASVALUECHANGEINSTATE_OFFSET))(AAB35B8CEE927536, F3AD57F5C8ED3311);
		}

		static ::System::Void AccumulateValueInEvent_1(::UnityEngine::InputSystem::InputControl_1<::System::Single>* AAB35B8CEE927536, ::PVOID AF388FC0C8F7E727, ::UnityEngine::InputSystem::LowLevel::InputEventPtr FF2A715A4DACEA3A)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputControl_1<::System::Single>*, ::PVOID, ::UnityEngine::InputSystem::LowLevel::InputEventPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_ACCUMULATEVALUEINEVENT_1_OFFSET))(AAB35B8CEE927536, AF388FC0C8F7E727, FF2A715A4DACEA3A);
		}

		static ::PVOID GetStatePtrFromStateEvent(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::UnityEngine::InputSystem::LowLevel::InputEventPtr FA2EF625CA1F37A4)
		{
			return ((::PVOID(*)(::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_GETSTATEPTRFROMSTATEEVENT_OFFSET))(AAB35B8CEE927536, FA2EF625CA1F37A4);
		}

		static ::System::Boolean IsPressed(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::System::Single E71E7AE92F1950F2)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::InputControl*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_ISPRESSED_OFFSET))(AAB35B8CEE927536, E71E7AE92F1950F2);
		}

		static ::System::Void WriteValueFromObjectIntoEvent(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::UnityEngine::InputSystem::LowLevel::InputEventPtr FA2EF625CA1F37A4, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_WRITEVALUEFROMOBJECTINTOEVENT_OFFSET))(AAB35B8CEE927536, FA2EF625CA1F37A4, E195662459BB85EA);
		}

		static ::System::Object* ReadValueAsObject(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536)
		{
			return ((::System::Object*(*)(::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_READVALUEASOBJECT_OFFSET))(AAB35B8CEE927536);
		}
	};
}
