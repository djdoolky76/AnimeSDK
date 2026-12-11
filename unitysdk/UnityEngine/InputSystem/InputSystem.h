#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputUpdateType.h"
#include "unitysdk/UnityEngine/InputSystem/InputActionChange.h"
#include "unitysdk/UnityEngine/InputSystem/InputControlLayoutChange.h"
#include "unitysdk/UnityEngine/InputSystem/InputDeviceChange.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/InputSystem/Layouts/InputDeviceDescription.h"
#include "unitysdk/UnityEngine/InputSystem/Layouts/InputDeviceMatcher.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputEventListener.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputEventPtr.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputMetrics.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/InternedString.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/ReadOnlyArray_1.h"
#include "unitysdk/UnityEngine/InputSystem/InputControlList_1.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { class Type; }
namespace System { class Version; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Func_1; }
namespace System { template <typename T> class IObservable_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::InputSystem { class InputAction; }
namespace UnityEngine::InputSystem { class InputControl; }
namespace UnityEngine::InputSystem { class InputDevice; }
namespace UnityEngine::InputSystem { class InputManager; }
namespace UnityEngine::InputSystem { class InputRemoting; }
namespace UnityEngine::InputSystem { class InputSettings; }
namespace UnityEngine::InputSystem::Layouts { class InputControlLayout; }
namespace UnityEngine::InputSystem::Layouts { class InputDeviceFindControlLayoutDelegate; }
namespace UnityEngine::InputSystem::LowLevel { class IInputRuntime; }
namespace UnityEngine::InputSystem::LowLevel { class InputDeviceCommandDelegate; }

#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADDDEVICEUSAGE_1_OFFSET UNITYSDK_OFFSET(0x14C15600)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADDDEVICEUSAGE_OFFSET UNITYSDK_OFFSET(0x14C12D90)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADDDEVICE_2_OFFSET UNITYSDK_OFFSET(0x14C1C0A0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADDDEVICE_3_OFFSET UNITYSDK_OFFSET(0x14BFB4E0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADDDEVICE_OFFSET UNITYSDK_OFFSET(0x14BFB610)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADD_ONACTIONCHANGE_OFFSET UNITYSDK_OFFSET(0x14BF6380)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADD_ONAFTERUPDATE_OFFSET UNITYSDK_OFFSET(0x14BFB690)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADD_ONBEFOREUPDATE_OFFSET UNITYSDK_OFFSET(0x14C17650)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADD_ONDEVICECHANGE_OFFSET UNITYSDK_OFFSET(0x14C051D0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADD_ONDEVICECOMMAND_OFFSET UNITYSDK_OFFSET(0x14C1D9C0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADD_ONFINDLAYOUTFORDEVICE_OFFSET UNITYSDK_OFFSET(0x14C13780)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADD_ONLAYOUTCHANGE_OFFSET UNITYSDK_OFFSET(0x14C1BF10)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADD_ONSETTINGSCHANGE_OFFSET UNITYSDK_OFFSET(0x14C18AB0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_DISABLEALLENABLEDACTIONS_OFFSET UNITYSDK_OFFSET(0x14C1CED0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_DISABLEDEVICE_OFFSET UNITYSDK_OFFSET(0x14BFAA50)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ENABLEDEVICE_OFFSET UNITYSDK_OFFSET(0x14BF94F0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ENSUREINITIALIZED_OFFSET UNITYSDK_OFFSET(0x14C13EC0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_FINDCONTROLS_OFFSET UNITYSDK_OFFSET(0x14C175A0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_FINDCONTROL_OFFSET UNITYSDK_OFFSET(0x14C1CC80)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_FLUSHDISCONNECTEDDEVICES_OFFSET UNITYSDK_OFFSET(0x14C13D90)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GETDEVICEBYID_OFFSET UNITYSDK_OFFSET(0x14C13F80)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GETDEVICE_1_OFFSET UNITYSDK_OFFSET(0x14C05020)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GETDEVICE_3_OFFSET UNITYSDK_OFFSET(0x14C1BA30)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GETNAMEOFBASELAYOUT_OFFSET UNITYSDK_OFFSET(0x14C1CD80)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GETUNSUPPORTEDDEVICES_1_OFFSET UNITYSDK_OFFSET(0x14C1BE30)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GETUNSUPPORTEDDEVICES_OFFSET UNITYSDK_OFFSET(0x14C18870)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GET_DEVICES_OFFSET UNITYSDK_OFFSET(0x14BFA9E0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GET_DISCONNECTEDDEVICES_OFFSET UNITYSDK_OFFSET(0x14C1B740)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GET_ISPROCESSINGEVENTS_OFFSET UNITYSDK_OFFSET(0x14C12BB0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GET_METRICS_OFFSET UNITYSDK_OFFSET(0x14C177E0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GET_ONANYBUTTONPRESS_OFFSET UNITYSDK_OFFSET(0x14C13BD0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GET_ONEVENT_OFFSET UNITYSDK_OFFSET(0x14C04450)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GET_POLLINGFREQUENCY_OFFSET UNITYSDK_OFFSET(0x14C19150)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GET_REMOTING_OFFSET UNITYSDK_OFFSET(0x14C13B80)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GET_RUNINBACKGROUND_OFFSET UNITYSDK_OFFSET(0x14C13ED0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14C07D00)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x14C171C0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_INITIALIZEINPLAYER_OFFSET UNITYSDK_OFFSET(0x14C14AC0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ISFIRSTLAYOUTBASEDONSECOND_OFFSET UNITYSDK_OFFSET(0x14C1B7F0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_LISTENABLEDACTIONS_1_OFFSET UNITYSDK_OFFSET(0x14C19230)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_LISTENABLEDACTIONS_OFFSET UNITYSDK_OFFSET(0x14C13E30)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_LISTINTERACTIONS_OFFSET UNITYSDK_OFFSET(0x14C1D190)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_LISTLAYOUTSBASEDON_OFFSET UNITYSDK_OFFSET(0x14C1D0A0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_LISTLAYOUTS_OFFSET UNITYSDK_OFFSET(0x14C17210)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_LISTPROCESSORS_OFFSET UNITYSDK_OFFSET(0x14C12C00)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_LOADLAYOUT_1_OFFSET UNITYSDK_OFFSET(0x14C16F30)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_PAUSEHAPTICS_OFFSET UNITYSDK_OFFSET(0x14C14800)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_PERFORMDEFAULTPLUGININITIALIZATION_OFFSET UNITYSDK_OFFSET(0x14C14CC0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_QUEUECONFIGCHANGEEVENT_OFFSET UNITYSDK_OFFSET(0x14C138C0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_QUEUEEVENT_OFFSET UNITYSDK_OFFSET(0x14C173A0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_QUEUETEXTEVENT_OFFSET UNITYSDK_OFFSET(0x14C14030)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REGISTERBINDINGCOMPOSITE_OFFSET UNITYSDK_OFFSET(0x14C15720)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REGISTERINTERACTION_1_OFFSET UNITYSDK_OFFSET(0x14C1BBC0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REGISTERLAYOUTBUILDER_OFFSET UNITYSDK_OFFSET(0x14C15E60)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REGISTERLAYOUTMATCHER_OFFSET UNITYSDK_OFFSET(0x14C19190)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REGISTERLAYOUTOVERRIDE_OFFSET UNITYSDK_OFFSET(0x14C18510)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REGISTERLAYOUT_1_OFFSET UNITYSDK_OFFSET(0x14C1D320)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REGISTERLAYOUT_OFFSET UNITYSDK_OFFSET(0x14C13000)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REGISTERPROCESSOR_1_OFFSET UNITYSDK_OFFSET(0x14C16850)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REMOVEDEVICEUSAGE_1_OFFSET UNITYSDK_OFFSET(0x14C191E0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REMOVEDEVICEUSAGE_OFFSET UNITYSDK_OFFSET(0x14C159A0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REMOVEDEVICE_OFFSET UNITYSDK_OFFSET(0x14BF94B0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REMOVELAYOUT_OFFSET UNITYSDK_OFFSET(0x14C14320)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REMOVE_ONACTIONCHANGE_OFFSET UNITYSDK_OFFSET(0x14BF8260)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REMOVE_ONAFTERUPDATE_OFFSET UNITYSDK_OFFSET(0x14BF9530)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REMOVE_ONBEFOREUPDATE_OFFSET UNITYSDK_OFFSET(0x14C166B0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REMOVE_ONDEVICECHANGE_OFFSET UNITYSDK_OFFSET(0x14C042E0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REMOVE_ONDEVICECOMMAND_OFFSET UNITYSDK_OFFSET(0x14C1CEE0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REMOVE_ONFINDLAYOUTFORDEVICE_OFFSET UNITYSDK_OFFSET(0x14C14940)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REMOVE_ONLAYOUTCHANGE_OFFSET UNITYSDK_OFFSET(0x14C1CAF0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REMOVE_ONSETTINGSCHANGE_OFFSET UNITYSDK_OFFSET(0x14C15D40)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_RESETDEVICE_OFFSET UNITYSDK_OFFSET(0x14C1C250)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_RESETHAPTICS_OFFSET UNITYSDK_OFFSET(0x14C1C9B0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_RESUMEHAPTICS_OFFSET UNITYSDK_OFFSET(0x14C17080)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_RUNINITIALIZEINPLAYER_OFFSET UNITYSDK_OFFSET(0x14C1B7A0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_RUNINITIALUPDATE_OFFSET UNITYSDK_OFFSET(0x14C1C960)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_SETDEVICEUSAGE_1_OFFSET UNITYSDK_OFFSET(0x14C18790)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_SETDEVICEUSAGE_OFFSET UNITYSDK_OFFSET(0x14C145C0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_SET_ONEVENT_OFFSET UNITYSDK_OFFSET(0x14C04460)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_SET_POLLINGFREQUENCY_OFFSET UNITYSDK_OFFSET(0x14C1BCC0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_SET_RUNINBACKGROUND_OFFSET UNITYSDK_OFFSET(0x14C15DB0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_SET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14C16220)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_TRYFINDMATCHINGLAYOUT_OFFSET UNITYSDK_OFFSET(0x14C15010)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_TRYGETBINDINGCOMPOSITE_OFFSET UNITYSDK_OFFSET(0x14C16500)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_TRYGETINTERACTION_OFFSET UNITYSDK_OFFSET(0x14C17310)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_TRYGETPROCESSOR_OFFSET UNITYSDK_OFFSET(0x14C167C0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_TRYRESETDEVICE_OFFSET UNITYSDK_OFFSET(0x14C14F40)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_TRYSYNCDEVICE_OFFSET UNITYSDK_OFFSET(0x14C1D1E0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_UPDATE_1_OFFSET UNITYSDK_OFFSET(0x14C19330)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_UPDATE_OFFSET UNITYSDK_OFFSET(0x14C18560)
#define UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C18B20)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputSystem_TypeDefinitionIndex = 51698;

	class InputSystem : public ::System::Object
	{
	public:
		static ::UnityEngine::InputSystem::InputRemoting** StaticGet_s_Remote()
		{
			return (::UnityEngine::InputSystem::InputRemoting**)Il2CppClass::FromTypeDefinitionIndex(InputSystem_TypeDefinitionIndex)->GetStaticField(0x21930, 2);
		}
		static ::UnityEngine::InputSystem::InputManager** StaticGet_s_Manager()
		{
			return (::UnityEngine::InputSystem::InputManager**)Il2CppClass::FromTypeDefinitionIndex(InputSystem_TypeDefinitionIndex)->GetStaticField(0x21938, 2);
		}
		// static const ::System::String* kAssemblyVersion; // 0x0
		// static const ::System::String* kDocUrl; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM__CCTOR_OFFSET))();
		}

		static ::System::Boolean get_isProcessingEvents()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GET_ISPROCESSINGEVENTS_OFFSET))();
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::String*>* ListProcessors()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_LISTPROCESSORS_OFFSET))();
		}

		static ::System::Void AddDeviceUsage(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::UnityEngine::InputSystem::Utilities::InternedString E39314039570C0C4)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::Utilities::InternedString))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADDDEVICEUSAGE_OFFSET))(EB64A76F246F8DD5, E39314039570C0C4);
		}

		static ::System::Void RegisterLayout(::System::String* A218E90267692F4A, ::System::String* E72BDBB74FF9E4A2, ::System::Nullable_1<::UnityEngine::InputSystem::Layouts::InputDeviceMatcher> B05C76DD14522191)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::Nullable_1<::UnityEngine::InputSystem::Layouts::InputDeviceMatcher>))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REGISTERLAYOUT_OFFSET))(A218E90267692F4A, E72BDBB74FF9E4A2, B05C76DD14522191);
		}

		static ::System::Void add_onFindLayoutForDevice(::UnityEngine::InputSystem::Layouts::InputDeviceFindControlLayoutDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::Layouts::InputDeviceFindControlLayoutDelegate*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADD_ONFINDLAYOUTFORDEVICE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void QueueConfigChangeEvent(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::System::Double E593720934ACDA9A)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputDevice*, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_QUEUECONFIGCHANGEEVENT_OFFSET))(EB64A76F246F8DD5, E593720934ACDA9A);
		}

		static ::UnityEngine::InputSystem::InputRemoting* get_remoting()
		{
			return ((::UnityEngine::InputSystem::InputRemoting*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GET_REMOTING_OFFSET))();
		}

		static ::System::Void add_onDeviceChange(::System::Action_2<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::InputDeviceChange>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_2<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::InputDeviceChange>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADD_ONDEVICECHANGE_OFFSET))(E195662459BB85EA);
		}

		static ::System::IObservable_1<::UnityEngine::InputSystem::InputControl*>* get_onAnyButtonPress()
		{
			return ((::System::IObservable_1<::UnityEngine::InputSystem::InputControl*>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GET_ONANYBUTTONPRESS_OFFSET))();
		}

		static ::System::Void FlushDisconnectedDevices()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_FLUSHDISCONNECTEDDEVICES_OFFSET))();
		}

		static ::System::Int32 ListEnabledActions(::System::Collections::Generic::List_1<::UnityEngine::InputSystem::InputAction*>* B05A85882D237674)
		{
			return ((::System::Int32(*)(::System::Collections::Generic::List_1<::UnityEngine::InputSystem::InputAction*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_LISTENABLEDACTIONS_OFFSET))(B05A85882D237674);
		}

		static ::System::Void add_onAfterUpdate(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADD_ONAFTERUPDATE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void EnsureInitialized()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ENSUREINITIALIZED_OFFSET))();
		}

		static ::System::Boolean get_runInBackground()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GET_RUNINBACKGROUND_OFFSET))();
		}

		static ::UnityEngine::InputSystem::InputDevice* GetDeviceById(::System::Int32 A0EB5168C0F1C739)
		{
			return ((::UnityEngine::InputSystem::InputDevice*(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GETDEVICEBYID_OFFSET))(A0EB5168C0F1C739);
		}

		static ::System::Void QueueTextEvent(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::System::Char E145F5940744E463, ::System::Double E593720934ACDA9A)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputDevice*, ::System::Char, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_QUEUETEXTEVENT_OFFSET))(EB64A76F246F8DD5, E145F5940744E463, E593720934ACDA9A);
		}

		static ::System::Void remove_onAfterUpdate(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REMOVE_ONAFTERUPDATE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void RemoveLayout(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REMOVELAYOUT_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Void SetDeviceUsage(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::UnityEngine::InputSystem::Utilities::InternedString E39314039570C0C4)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::Utilities::InternedString))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_SETDEVICEUSAGE_OFFSET))(EB64A76F246F8DD5, E39314039570C0C4);
		}

		static ::System::Void PauseHaptics()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_PAUSEHAPTICS_OFFSET))();
		}

		static ::UnityEngine::InputSystem::LowLevel::InputEventListener get_onEvent()
		{
			return ((::UnityEngine::InputSystem::LowLevel::InputEventListener(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GET_ONEVENT_OFFSET))();
		}

		static ::System::Void remove_onFindLayoutForDevice(::UnityEngine::InputSystem::Layouts::InputDeviceFindControlLayoutDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::Layouts::InputDeviceFindControlLayoutDelegate*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REMOVE_ONFINDLAYOUTFORDEVICE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void InitializeInPlayer(::UnityEngine::InputSystem::LowLevel::IInputRuntime* E97660F9B7E116D7, ::UnityEngine::InputSystem::InputSettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::LowLevel::IInputRuntime*, ::UnityEngine::InputSystem::InputSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_INITIALIZEINPLAYER_OFFSET))(E97660F9B7E116D7, A2EE92131F221271);
		}

		static ::UnityEngine::InputSystem::InputDevice* GetDevice_1(::System::String* BF3E67323A6F37B2)
		{
			return ((::UnityEngine::InputSystem::InputDevice*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GETDEVICE_1_OFFSET))(BF3E67323A6F37B2);
		}

		static ::System::Boolean TryResetDevice(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_TRYRESETDEVICE_OFFSET))(EB64A76F246F8DD5);
		}

		static ::System::String* TryFindMatchingLayout(::UnityEngine::InputSystem::Layouts::InputDeviceDescription FB8EE0D9A945CACC)
		{
			return ((::System::String*(*)(::UnityEngine::InputSystem::Layouts::InputDeviceDescription))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_TRYFINDMATCHINGLAYOUT_OFFSET))(FB8EE0D9A945CACC);
		}

		static ::System::Void AddDeviceUsage_1(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::System::String* E39314039570C0C4)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputDevice*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADDDEVICEUSAGE_1_OFFSET))(EB64A76F246F8DD5, E39314039570C0C4);
		}

		static ::System::Void remove_onDeviceChange(::System::Action_2<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::InputDeviceChange>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_2<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::InputDeviceChange>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REMOVE_ONDEVICECHANGE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void RegisterBindingComposite(::System::Type* F001312809ED3B48, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REGISTERBINDINGCOMPOSITE_OFFSET))(F001312809ED3B48, E72BDBB74FF9E4A2);
		}

		static ::System::Void RemoveDeviceUsage(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::System::String* E39314039570C0C4)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputDevice*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REMOVEDEVICEUSAGE_OFFSET))(EB64A76F246F8DD5, E39314039570C0C4);
		}

		static ::System::Void remove_onSettingsChange(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REMOVE_ONSETTINGSCHANGE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_runInBackground(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_SET_RUNINBACKGROUND_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void RegisterLayoutBuilder(::System::Func_1<::UnityEngine::InputSystem::Layouts::InputControlLayout*>* FE04B75B38D9A213, ::System::String* E72BDBB74FF9E4A2, ::System::String* E28833A80DCFE968, ::System::Nullable_1<::UnityEngine::InputSystem::Layouts::InputDeviceMatcher> B05C76DD14522191)
		{
			return ((::System::Void(*)(::System::Func_1<::UnityEngine::InputSystem::Layouts::InputControlLayout*>*, ::System::String*, ::System::String*, ::System::Nullable_1<::UnityEngine::InputSystem::Layouts::InputDeviceMatcher>))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REGISTERLAYOUTBUILDER_OFFSET))(FE04B75B38D9A213, E72BDBB74FF9E4A2, E28833A80DCFE968, B05C76DD14522191);
		}

		static ::System::Void set_settings(::UnityEngine::InputSystem::InputSettings* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_SET_SETTINGS_OFFSET))(E195662459BB85EA);
		}

		static ::System::Type* TryGetBindingComposite(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Type*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_TRYGETBINDINGCOMPOSITE_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Void remove_onBeforeUpdate(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REMOVE_ONBEFOREUPDATE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Type* TryGetProcessor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Type*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_TRYGETPROCESSOR_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Void RegisterProcessor_1(::System::Type* F001312809ED3B48, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REGISTERPROCESSOR_1_OFFSET))(F001312809ED3B48, E72BDBB74FF9E4A2);
		}

		static ::UnityEngine::InputSystem::Layouts::InputControlLayout* LoadLayout_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::InputSystem::Layouts::InputControlLayout*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_LOADLAYOUT_1_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Void ResumeHaptics()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_RESUMEHAPTICS_OFFSET))();
		}

		static ::System::Version* get_version()
		{
			return ((::System::Version*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GET_VERSION_OFFSET))();
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::String*>* ListLayouts()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_LISTLAYOUTS_OFFSET))();
		}

		static ::System::Type* TryGetInteraction(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Type*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_TRYGETINTERACTION_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Void QueueEvent(::UnityEngine::InputSystem::LowLevel::InputEventPtr FA2EF625CA1F37A4)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::LowLevel::InputEventPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_QUEUEEVENT_OFFSET))(FA2EF625CA1F37A4);
		}

		static ::UnityEngine::InputSystem::InputControlList_1<::UnityEngine::InputSystem::InputControl*> FindControls(::System::String* F3750C4E81B54C2E)
		{
			return ((::UnityEngine::InputSystem::InputControlList_1<::UnityEngine::InputSystem::InputControl*>(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_FINDCONTROLS_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Void add_onBeforeUpdate(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADD_ONBEFOREUPDATE_OFFSET))(E195662459BB85EA);
		}

		static ::UnityEngine::InputSystem::LowLevel::InputMetrics get_metrics()
		{
			return ((::UnityEngine::InputSystem::LowLevel::InputMetrics(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GET_METRICS_OFFSET))();
		}

		static ::System::Void AddDevice(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADDDEVICE_OFFSET))(EB64A76F246F8DD5);
		}

		static ::System::Void EnableDevice(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ENABLEDEVICE_OFFSET))(EB64A76F246F8DD5);
		}

		static ::System::Void RegisterLayoutOverride(::System::String* A218E90267692F4A, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REGISTERLAYOUTOVERRIDE_OFFSET))(A218E90267692F4A, E72BDBB74FF9E4A2);
		}

		static ::System::Void Update(::UnityEngine::InputSystem::LowLevel::InputUpdateType EF51B54C6CA8213B)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::LowLevel::InputUpdateType))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_UPDATE_OFFSET))(EF51B54C6CA8213B);
		}

		static ::System::Void SetDeviceUsage_1(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::System::String* E39314039570C0C4)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputDevice*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_SETDEVICEUSAGE_1_OFFSET))(EB64A76F246F8DD5, E39314039570C0C4);
		}

		static ::System::Int32 GetUnsupportedDevices(::System::Collections::Generic::List_1<::UnityEngine::InputSystem::Layouts::InputDeviceDescription>* AFADE380B3885741)
		{
			return ((::System::Int32(*)(::System::Collections::Generic::List_1<::UnityEngine::InputSystem::Layouts::InputDeviceDescription>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GETUNSUPPORTEDDEVICES_OFFSET))(AFADE380B3885741);
		}

		static ::System::Void add_onSettingsChange(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADD_ONSETTINGSCHANGE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_onEvent(::UnityEngine::InputSystem::LowLevel::InputEventListener E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::LowLevel::InputEventListener))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_SET_ONEVENT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void RemoveDevice(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REMOVEDEVICE_OFFSET))(EB64A76F246F8DD5);
		}

		static ::System::Single get_pollingFrequency()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GET_POLLINGFREQUENCY_OFFSET))();
		}

		static ::System::Void RegisterLayoutMatcher(::System::String* A6A426739CA5E8D2, ::UnityEngine::InputSystem::Layouts::InputDeviceMatcher FE9CFF0C3E78E58A)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::InputSystem::Layouts::InputDeviceMatcher))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REGISTERLAYOUTMATCHER_OFFSET))(A6A426739CA5E8D2, FE9CFF0C3E78E58A);
		}

		static ::System::Void RemoveDeviceUsage_1(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::UnityEngine::InputSystem::Utilities::InternedString E39314039570C0C4)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::Utilities::InternedString))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REMOVEDEVICEUSAGE_1_OFFSET))(EB64A76F246F8DD5, E39314039570C0C4);
		}

		static ::System::Collections::Generic::List_1<::UnityEngine::InputSystem::InputAction*>* ListEnabledActions_1()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::InputSystem::InputAction*>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_LISTENABLEDACTIONS_1_OFFSET))();
		}

		static ::System::Void Update_1()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_UPDATE_1_OFFSET))();
		}

		static ::System::Void PerformDefaultPluginInitialization()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_PERFORMDEFAULTPLUGININITIALIZATION_OFFSET))();
		}

		static ::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::InputDevice*> get_disconnectedDevices()
		{
			return ((::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::InputDevice*>(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GET_DISCONNECTEDDEVICES_OFFSET))();
		}

		static ::System::Void RunInitializeInPlayer()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_RUNINITIALIZEINPLAYER_OFFSET))();
		}

		static ::UnityEngine::InputSystem::InputSettings* get_settings()
		{
			return ((::UnityEngine::InputSystem::InputSettings*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GET_SETTINGS_OFFSET))();
		}

		static ::System::Boolean IsFirstLayoutBasedOnSecond(::System::String* F618D6FEFFD0C009, ::System::String* BD32B77F4FBB2F0E)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ISFIRSTLAYOUTBASEDONSECOND_OFFSET))(F618D6FEFFD0C009, BD32B77F4FBB2F0E);
		}

		static ::UnityEngine::InputSystem::InputDevice* GetDevice_3(::System::Type* F001312809ED3B48)
		{
			return ((::UnityEngine::InputSystem::InputDevice*(*)(::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GETDEVICE_3_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void remove_onActionChange(::System::Action_2<::System::Object*, ::UnityEngine::InputSystem::InputActionChange>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_2<::System::Object*, ::UnityEngine::InputSystem::InputActionChange>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REMOVE_ONACTIONCHANGE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void RegisterInteraction_1(::System::Type* F001312809ED3B48, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REGISTERINTERACTION_1_OFFSET))(F001312809ED3B48, E72BDBB74FF9E4A2);
		}

		static ::System::Void add_onActionChange(::System::Action_2<::System::Object*, ::UnityEngine::InputSystem::InputActionChange>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_2<::System::Object*, ::UnityEngine::InputSystem::InputActionChange>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADD_ONACTIONCHANGE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_pollingFrequency(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_SET_POLLINGFREQUENCY_OFFSET))(E195662459BB85EA);
		}

		static ::System::Collections::Generic::List_1<::UnityEngine::InputSystem::Layouts::InputDeviceDescription>* GetUnsupportedDevices_1()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::InputSystem::Layouts::InputDeviceDescription>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GETUNSUPPORTEDDEVICES_1_OFFSET))();
		}

		static ::System::Void add_onLayoutChange(::System::Action_2<::System::String*, ::UnityEngine::InputSystem::InputControlLayoutChange>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_2<::System::String*, ::UnityEngine::InputSystem::InputControlLayoutChange>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADD_ONLAYOUTCHANGE_OFFSET))(E195662459BB85EA);
		}

		static ::UnityEngine::InputSystem::InputDevice* AddDevice_2(::UnityEngine::InputSystem::Layouts::InputDeviceDescription BE1ED5776B06FE5C)
		{
			return ((::UnityEngine::InputSystem::InputDevice*(*)(::UnityEngine::InputSystem::Layouts::InputDeviceDescription))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADDDEVICE_2_OFFSET))(BE1ED5776B06FE5C);
		}

		static ::System::Void ResetDevice(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::System::Boolean FE708A9B90BB6F78)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputDevice*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_RESETDEVICE_OFFSET))(EB64A76F246F8DD5, FE708A9B90BB6F78);
		}

		static ::System::Void RunInitialUpdate()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_RUNINITIALUPDATE_OFFSET))();
		}

		static ::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::InputDevice*> get_devices()
		{
			return ((::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::InputDevice*>(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GET_DEVICES_OFFSET))();
		}

		static ::System::Void ResetHaptics()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_RESETHAPTICS_OFFSET))();
		}

		static ::System::Void remove_onLayoutChange(::System::Action_2<::System::String*, ::UnityEngine::InputSystem::InputControlLayoutChange>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_2<::System::String*, ::UnityEngine::InputSystem::InputControlLayoutChange>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REMOVE_ONLAYOUTCHANGE_OFFSET))(E195662459BB85EA);
		}

		static ::UnityEngine::InputSystem::InputControl* FindControl(::System::String* F3750C4E81B54C2E)
		{
			return ((::UnityEngine::InputSystem::InputControl*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_FINDCONTROL_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::String* GetNameOfBaseLayout(::System::String* A6A426739CA5E8D2)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_GETNAMEOFBASELAYOUT_OFFSET))(A6A426739CA5E8D2);
		}

		static ::System::Void DisableAllEnabledActions()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_DISABLEALLENABLEDACTIONS_OFFSET))();
		}

		static ::System::Void remove_onDeviceCommand(::UnityEngine::InputSystem::LowLevel::InputDeviceCommandDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::LowLevel::InputDeviceCommandDelegate*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REMOVE_ONDEVICECOMMAND_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void DisableDevice(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::System::Boolean FC012EEDA9CB4C5B)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputDevice*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_DISABLEDEVICE_OFFSET))(EB64A76F246F8DD5, FC012EEDA9CB4C5B);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::String*>* ListLayoutsBasedOn(::System::String* E28833A80DCFE968)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_LISTLAYOUTSBASEDON_OFFSET))(E28833A80DCFE968);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::String*>* ListInteractions()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_LISTINTERACTIONS_OFFSET))();
		}

		static ::System::Boolean TrySyncDevice(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_TRYSYNCDEVICE_OFFSET))(EB64A76F246F8DD5);
		}

		static ::System::Void RegisterLayout_1(::System::Type* F001312809ED3B48, ::System::String* E72BDBB74FF9E4A2, ::System::Nullable_1<::UnityEngine::InputSystem::Layouts::InputDeviceMatcher> B05C76DD14522191)
		{
			return ((::System::Void(*)(::System::Type*, ::System::String*, ::System::Nullable_1<::UnityEngine::InputSystem::Layouts::InputDeviceMatcher>))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_REGISTERLAYOUT_1_OFFSET))(F001312809ED3B48, E72BDBB74FF9E4A2, B05C76DD14522191);
		}

		static ::System::Void add_onDeviceCommand(::UnityEngine::InputSystem::LowLevel::InputDeviceCommandDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::LowLevel::InputDeviceCommandDelegate*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADD_ONDEVICECOMMAND_OFFSET))(E195662459BB85EA);
		}

		static ::UnityEngine::InputSystem::InputDevice* AddDevice_3(::System::String* BC6527E05AE34294, ::System::String* E72BDBB74FF9E4A2, ::System::String* E9558AE4B2F183AD)
		{
			return ((::UnityEngine::InputSystem::InputDevice*(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSYSTEM_ADDDEVICE_3_OFFSET))(BC6527E05AE34294, E72BDBB74FF9E4A2, E9558AE4B2F183AD);
		}
	};
}
