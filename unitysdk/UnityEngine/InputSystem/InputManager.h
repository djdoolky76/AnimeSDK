#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/Layouts/InputControlLayout_Collection.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputEventPtr.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputEventStream.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputMetrics.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputStateBuffers.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputUpdateType.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/CallbackArray_1.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/InlinedArray_1.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/TypeTable.h"
#include "unitysdk/UnityEngine/InputSystem/InputControlLayoutChange.h"
#include "unitysdk/UnityEngine/InputSystem/InputDeviceChange.h"
#include "unitysdk/UnityEngine/InputSystem/InputDevice_DeviceFlags.h"
#include "unitysdk/UnityEngine/InputSystem/InputManager_DeviceDisableScope.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/InputSystem/Layouts/InputDeviceDescription.h"
#include "unitysdk/UnityEngine/InputSystem/Layouts/InputDeviceMatcher.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputDeviceCommand.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputEventBuffer.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputStateBlock.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputStateBuffers_DoubleBuffers.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/InternedString.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/ReadOnlyArray_1.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::InputSystem { class InputControl; }
namespace UnityEngine::InputSystem { class InputDevice; }
namespace UnityEngine::InputSystem { class InputSettings; }
namespace UnityEngine::InputSystem::Layouts { class InputControlLayout; }
namespace UnityEngine::InputSystem::Layouts { class InputDeviceFindControlLayoutDelegate; }
namespace UnityEngine::InputSystem::LowLevel { class IInputRuntime; }
namespace UnityEngine::InputSystem::LowLevel { class IInputStateChangeMonitor; }
namespace UnityEngine::InputSystem::LowLevel { class InputDeviceCommandDelegate; }
namespace UnityEngine::InputSystem::LowLevel { class InputDeviceExecuteCommandDelegate; }

#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADDAVAILABLEDEVICESMATCHINGDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x14C1FDD0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADDAVAILABLEDEVICESTHATARENOWRECOGNIZED_OFFSET UNITYSDK_OFFSET(0x14C248F0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADDDEVICEUSAGE_OFFSET UNITYSDK_OFFSET(0x14C12DE0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADDDEVICE_1_OFFSET UNITYSDK_OFFSET(0x14C1DB80)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADDDEVICE_2_OFFSET UNITYSDK_OFFSET(0x14C17960)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADDDEVICE_3_OFFSET UNITYSDK_OFFSET(0x14C20850)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADDDEVICE_4_OFFSET UNITYSDK_OFFSET(0x14C25CF0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADDDEVICE_5_OFFSET UNITYSDK_OFFSET(0x14C1EC70)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADDDEVICE_6_OFFSET UNITYSDK_OFFSET(0x14C26D40)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADDDEVICE_OFFSET UNITYSDK_OFFSET(0x14C1C200)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADDSTATECHANGEMONITORTIMEOUT_OFFSET UNITYSDK_OFFSET(0x14C08FB0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADDSTATECHANGEMONITOR_OFFSET UNITYSDK_OFFSET(0x14C10C80)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADD_ONAFTERUPDATE_OFFSET UNITYSDK_OFFSET(0x14C13EA0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADD_ONBEFOREUPDATE_OFFSET UNITYSDK_OFFSET(0x14C0EDE0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADD_ONDEVICECHANGE_OFFSET UNITYSDK_OFFSET(0x14C13BB0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADD_ONDEVICECOMMAND_OFFSET UNITYSDK_OFFSET(0x14C1DB30)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADD_ONDEVICESTATECHANGE_OFFSET UNITYSDK_OFFSET(0x14C1DEE0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADD_ONEVENT_OFFSET UNITYSDK_OFFSET(0x14C26DE0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADD_ONFINDCONTROLLAYOUTFORDEVICE_OFFSET UNITYSDK_OFFSET(0x14C13890)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADD_ONLAYOUTCHANGE_OFFSET UNITYSDK_OFFSET(0x14C1C050)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADD_ONSETTINGSCHANGE_OFFSET UNITYSDK_OFFSET(0x14C18B00)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_APPLYSETTINGS_OFFSET UNITYSDK_OFFSET(0x14C242E0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ASSIGNUNIQUEDEVICEID_OFFSET UNITYSDK_OFFSET(0x14C25150)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_DESTROY_OFFSET UNITYSDK_OFFSET(0x14C22AB0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_DONTMAKECURRENTLYUPDATINGDEVICECURRENT_OFFSET UNITYSDK_OFFSET(0x14C25DE0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ENABLEORDISABLEDEVICE_OFFSET UNITYSDK_OFFSET(0x14C180B0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_FINDORREGISTERDEVICELAYOUTFORTYPE_OFFSET UNITYSDK_OFFSET(0x14C20CC0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_FIRESTATECHANGENOTIFICATIONS_1_OFFSET UNITYSDK_OFFSET(0x14C20DD0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_FIRESTATECHANGENOTIFICATIONS_OFFSET UNITYSDK_OFFSET(0x14C11B50)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_FLIPBUFFERSFORDEVICEIFNECESSARY_OFFSET UNITYSDK_OFFSET(0x14C21B10)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_FLUSHDISCONNECTEDDEVICES_OFFSET UNITYSDK_OFFSET(0x14C13DF0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GETDEVICE_OFFSET UNITYSDK_OFFSET(0x14C26E50)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GETUNSUPPORTEDDEVICES_OFFSET UNITYSDK_OFFSET(0x14C188B0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_COMPOSITES_OFFSET UNITYSDK_OFFSET(0x14C20A50)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_DEFAULTUPDATETYPE_OFFSET UNITYSDK_OFFSET(0x14C1F2A0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_DEVICES_OFFSET UNITYSDK_OFFSET(0x14C1C990)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_GAMEHASFOCUS_OFFSET UNITYSDK_OFFSET(0x14C22510)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_GAMEISPLAYING_OFFSET UNITYSDK_OFFSET(0x14C23910)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_GAMESHOULDGETINPUTREGARDLESSOFFOCUS_OFFSET UNITYSDK_OFFSET(0x14C22540)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_INTERACTIONS_OFFSET UNITYSDK_OFFSET(0x14C1FB50)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_ISPROCESSINGEVENTS_OFFSET UNITYSDK_OFFSET(0x14C12BF0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_METRICS_OFFSET UNITYSDK_OFFSET(0x14C17820)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_POLLINGFREQUENCY_OFFSET UNITYSDK_OFFSET(0x14C25A70)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_PROCESSORS_OFFSET UNITYSDK_OFFSET(0x14C23AE0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14C1F2F0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_UPDATEMASK_OFFSET UNITYSDK_OFFSET(0x14C25A80)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_INITIALIZEDATA_OFFSET UNITYSDK_OFFSET(0x14C26090)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_INITIALIZEDEFAULTSTATE_OFFSET UNITYSDK_OFFSET(0x14C1DF30)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_INITIALIZEDEVICESTATE_OFFSET UNITYSDK_OFFSET(0x14C252C0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14C14C80)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_INSTALLBEFOREUPDATEHOOKIFNECESSARY_OFFSET UNITYSDK_OFFSET(0x14C255B0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_INSTALLGLOBALS_OFFSET UNITYSDK_OFFSET(0x14C23920)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_INSTALLRUNTIME_OFFSET UNITYSDK_OFFSET(0x14C21310)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_INVOKEAFTERUPDATECALLBACK_OFFSET UNITYSDK_OFFSET(0x14C238F0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ISCONTROLORCHILDUSINGLAYOUTRECURSIVE_OFFSET UNITYSDK_OFFSET(0x14C1F710)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ISCONTROLUSINGLAYOUT_OFFSET UNITYSDK_OFFSET(0x14C1F600)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ISDEVICELAYOUTMARKEDASSUPPORTEDINSETTINGS_OFFSET UNITYSDK_OFFSET(0x14C1F960)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_LISTCONTROLLAYOUTS_OFFSET UNITYSDK_OFFSET(0x14C172A0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_MAKEDEVICENAMEUNIQUE_OFFSET UNITYSDK_OFFSET(0x14C24F20)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_NOTIFYUSAGECHANGED_OFFSET UNITYSDK_OFFSET(0x14C1E8D0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ONBEFOREUPDATE_OFFSET UNITYSDK_OFFSET(0x14C25A90)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ONFOCUSCHANGED_OFFSET UNITYSDK_OFFSET(0x14C22010)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ONNATIVEDEVICEDISCOVERED_OFFSET UNITYSDK_OFFSET(0x14C23250)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x14C26EF0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_PERFORMLAYOUTPOSTREGISTRATION_OFFSET UNITYSDK_OFFSET(0x14C23D40)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_PROCESSSTATECHANGEMONITORS_OFFSET UNITYSDK_OFFSET(0x14C21740)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_PROCESSSTATECHANGEMONITORTIMEOUTS_OFFSET UNITYSDK_OFFSET(0x14C20A60)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_QUEUEEVENT_1_OFFSET UNITYSDK_OFFSET(0x14C23000)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_QUEUEEVENT_OFFSET UNITYSDK_OFFSET(0x14C174F0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REALLOCATESTATEBUFFERS_OFFSET UNITYSDK_OFFSET(0x14C1EE20)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_RECREATEDEVICESUSINGLAYOUTWITHINFERIORMATCH_OFFSET UNITYSDK_OFFSET(0x14C25740)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_RECREATEDEVICESUSINGLAYOUT_OFFSET UNITYSDK_OFFSET(0x14C1F300)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_RECREATEDEVICE_OFFSET UNITYSDK_OFFSET(0x14C1F7D0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REGISTERCONTROLLAYOUTBUILDER_OFFSET UNITYSDK_OFFSET(0x14C15FC0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REGISTERCONTROLLAYOUTMATCHER_1_OFFSET UNITYSDK_OFFSET(0x14C13600)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REGISTERCONTROLLAYOUTMATCHER_OFFSET UNITYSDK_OFFSET(0x14C22E70)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REGISTERCONTROLLAYOUT_1_OFFSET UNITYSDK_OFFSET(0x14C1D420)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REGISTERCONTROLLAYOUT_OFFSET UNITYSDK_OFFSET(0x14C130A0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVECONTROLLAYOUT_OFFSET UNITYSDK_OFFSET(0x14C14360)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVEDEVICEUSAGE_OFFSET UNITYSDK_OFFSET(0x14C15A70)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVEDEVICE_OFFSET UNITYSDK_OFFSET(0x14C18B30)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVESTATECHANGEMONITORS_OFFSET UNITYSDK_OFFSET(0x14C22570)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVESTATECHANGEMONITORTIMEOUT_OFFSET UNITYSDK_OFFSET(0x14C0B260)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVESTATECHANGEMONITOR_OFFSET UNITYSDK_OFFSET(0x14C08C30)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVE_ONAFTERUPDATE_OFFSET UNITYSDK_OFFSET(0x14C14300)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVE_ONBEFOREUPDATE_OFFSET UNITYSDK_OFFSET(0x14C08460)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVE_ONDEVICECHANGE_OFFSET UNITYSDK_OFFSET(0x14C156D0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVE_ONDEVICECOMMAND_OFFSET UNITYSDK_OFFSET(0x14C1D050)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVE_ONDEVICESTATECHANGE_OFFSET UNITYSDK_OFFSET(0x14C25F30)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVE_ONEVENT_OFFSET UNITYSDK_OFFSET(0x14C23B10)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVE_ONFINDCONTROLLAYOUTFORDEVICE_OFFSET UNITYSDK_OFFSET(0x14C14A70)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVE_ONLAYOUTCHANGE_OFFSET UNITYSDK_OFFSET(0x14C1CC30)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVE_ONSETTINGSCHANGE_OFFSET UNITYSDK_OFFSET(0x14C15D90)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_RESETCONTROLPATHSRECURSIVE_OFFSET UNITYSDK_OFFSET(0x14C230B0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_RESETDEVICE_OFFSET UNITYSDK_OFFSET(0x14C1C2A0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_RESTOREDEVICESAFTERDOMAINRELOADIFNECESSARY_OFFSET UNITYSDK_OFFSET(0x14C23890)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_SETDEVICEUSAGE_OFFSET UNITYSDK_OFFSET(0x14C14610)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_SET_POLLINGFREQUENCY_OFFSET UNITYSDK_OFFSET(0x14C1BD10)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_SET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14C16390)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_SET_UPDATEMASK_OFFSET UNITYSDK_OFFSET(0x14C22730)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_SHOULDRUNDEVICEINBACKGROUND_OFFSET UNITYSDK_OFFSET(0x14C22460)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_SHOULDRUNUPDATE_OFFSET UNITYSDK_OFFSET(0x14C284A0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_SIGNALSTATECHANGEMONITOR_OFFSET UNITYSDK_OFFSET(0x14C119D0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_SORTSTATECHANGEMONITORSIFNECESSARY_OFFSET UNITYSDK_OFFSET(0x14C216F0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_TRYFINDMATCHINGCONTROLLAYOUT_OFFSET UNITYSDK_OFFSET(0x14C15070)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_TRYGETDEVICEBYID_OFFSET UNITYSDK_OFFSET(0x14C13FF0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_TRYGETDEVICE_1_OFFSET UNITYSDK_OFFSET(0x14C14CF0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_TRYGETDEVICE_OFFSET UNITYSDK_OFFSET(0x14C238A0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_TRYLOADCONTROLLAYOUT_1_OFFSET UNITYSDK_OFFSET(0x14C228C0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_TRYLOADCONTROLLAYOUT_OFFSET UNITYSDK_OFFSET(0x14C17050)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_TRYMATCHDISCONNECTEDDEVICE_OFFSET UNITYSDK_OFFSET(0x14C21E60)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_UNINSTALLGLOBALS_OFFSET UNITYSDK_OFFSET(0x14C22CB0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_UPDATESTATE_1_OFFSET UNITYSDK_OFFSET(0x14C1EA40)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_UPDATESTATE_OFFSET UNITYSDK_OFFSET(0x14C1E950)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_UPDATE_1_OFFSET UNITYSDK_OFFSET(0x14C19410)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x14C18700)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_WARNABOUTDEVICESFAILINGTORECREATEAFTERDOMAINRELOAD_OFFSET UNITYSDK_OFFSET(0x14C256E0)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_WRITESTATECHANGE_OFFSET UNITYSDK_OFFSET(0x14C21B90)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x14C14C70)
#define UNITYENGINE_INPUTSYSTEM_INPUTMANAGER__TRYFINDMATCHINGCONTROLLAYOUT_B__72_0_OFFSET UNITYSDK_OFFSET(0x14C26BD0)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputManager_TypeDefinitionIndex = 51707;

	class InputManager : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::InputSystem::InputDevice*>* m_DevicesById; // 0x10
		::UnityEngine::InputSystem::Utilities::TypeTable m_Composites; // 0x18
		::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action*> m_BeforeUpdateListeners; // 0x20
		::System::Byte _padding0[0x48];
		::Il2CppArray<::System::Object*>* m_StateChangeMonitors; // 0x70
		::UnityEngine::InputSystem::Utilities::CallbackArray_1<::UnityEngine::InputSystem::Layouts::InputDeviceFindControlLayoutDelegate*> m_DeviceFindLayoutCallbacks; // 0x78
		::System::Byte _padding1[0x48];
		::UnityEngine::InputSystem::Utilities::CallbackArray_1<::UnityEngine::InputSystem::LowLevel::InputDeviceCommandDelegate*> m_DeviceCommandCallbacks; // 0xC8
		::System::Byte _padding2[0x48];
		::Il2CppArray<::UnityEngine::InputSystem::InputDevice*>* m_Devices; // 0x118
		::UnityEngine::InputSystem::LowLevel::IInputRuntime* m_Runtime; // 0x120
		::UnityEngine::InputSystem::Utilities::TypeTable m_Processors; // 0x128
		::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action*> m_SettingsChangedListeners; // 0x130
		::System::Byte _padding3[0x48];
		::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action_2<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr>*> m_DeviceStateChangeListeners; // 0x180
		::System::Byte _padding4[0x48];
		::UnityEngine::InputSystem::LowLevel::InputDeviceExecuteCommandDelegate* m_DeviceFindExecuteCommandDelegate; // 0x1D0
		::UnityEngine::InputSystem::Utilities::TypeTable m_Interactions; // 0x1D8
		::UnityEngine::InputSystem::Layouts::InputControlLayout_Collection m_Layouts; // 0x1E0
		::Il2CppArray<::UnityEngine::InputSystem::InputDevice*>* m_DisconnectedDevices; // 0x220
		::UnityEngine::InputSystem::InputSettings* m_Settings; // 0x228
		::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action_2<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::InputDeviceChange>*> m_DeviceChangeListeners; // 0x230
		::System::Byte _padding5[0x48];
		::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action_2<::UnityEngine::InputSystem::LowLevel::InputEventPtr, ::UnityEngine::InputSystem::InputDevice*>*> m_EventListeners; // 0x280
		::System::Byte _padding6[0x48];
		::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action*> m_AfterUpdateListeners; // 0x2D0
		::System::Byte _padding7[0x48];
		::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action_2<::System::String*, ::UnityEngine::InputSystem::InputControlLayoutChange>*> m_LayoutChangeListeners; // 0x320
		::System::Byte _padding8[0x48];
		::UnityEngine::InputSystem::Utilities::InlinedArray_1<::System::Object*> m_StateChangeMonitorTimeouts; // 0x370
		::System::Byte _padding9[0x30];
		::Il2CppArray<::System::Object*>* m_AvailableDevices; // 0x3A8
		::UnityEngine::InputSystem::LowLevel::InputStateBuffers m_StateBuffers; // 0x3B0
		::UnityEngine::InputSystem::LowLevel::InputEventStream m_InputEventStream; // 0x3E0
		::System::Int32 m_DisconnectedDevicesCount; // 0x458
		::UnityEngine::InputSystem::LowLevel::InputUpdateType m_UpdateMask; // 0x45C
		::UnityEngine::InputSystem::LowLevel::InputMetrics m_Metrics; // 0x460
		::System::Int32 m_LayoutRegistrationVersion; // 0x498
		::System::Single m_PollingFrequency; // 0x49C
		::UnityEngine::InputSystem::LowLevel::InputUpdateType m_CurrentUpdate; // 0x4A0
		::System::Int32 m_DeviceFindExecuteCommandDeviceId; // 0x4A4
		::System::Int32 m_AvailableDeviceCount; // 0x4A8
		::System::Boolean m_HaveDevicesWithStateCallbackReceivers; // 0x4AC
		::System::Boolean m_NativeBeforeUpdateHooked; // 0x4AD
		::System::Boolean m_HasFocus; // 0x4AE
		::System::Boolean m_ShouldMakeCurrentlyUpdatingDeviceCurrent; // 0x4AF
		::System::Int32 m_DevicesCount; // 0x4B0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void add_onDeviceStateChange(::System::Action_2<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADD_ONDEVICESTATECHANGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void InitializeDefaultState(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_INITIALIZEDEFAULTSTATE_OFFSET))(this, EB64A76F246F8DD5);
		}

		::System::Void AddStateChangeMonitorTimeout(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::UnityEngine::InputSystem::LowLevel::IInputStateChangeMonitor* FA3A6234C7C44C2A, ::System::Double E593720934ACDA9A, ::System::Int64 E5B5C06368B56BD6, ::System::Int32 B9958E6A9A6F081C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::LowLevel::IInputStateChangeMonitor*, ::System::Double, ::System::Int64, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADDSTATECHANGEMONITORTIMEOUT_OFFSET))(this, AAB35B8CEE927536, FA3A6234C7C44C2A, E593720934ACDA9A, E5B5C06368B56BD6, B9958E6A9A6F081C);
		}

		::System::Void AddDeviceUsage(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::UnityEngine::InputSystem::Utilities::InternedString E39314039570C0C4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::Utilities::InternedString))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADDDEVICEUSAGE_OFFSET))(this, EB64A76F246F8DD5, E39314039570C0C4);
		}

		::System::Void add_onDeviceChange(::System::Action_2<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::InputDeviceChange>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::InputDeviceChange>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADD_ONDEVICECHANGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean UpdateState(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::PVOID FA2EF625CA1F37A4, ::UnityEngine::InputSystem::LowLevel::InputUpdateType EF51B54C6CA8213B)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*, ::PVOID, ::UnityEngine::InputSystem::LowLevel::InputUpdateType))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_UPDATESTATE_OFFSET))(this, EB64A76F246F8DD5, FA2EF625CA1F37A4, EF51B54C6CA8213B);
		}

		::UnityEngine::InputSystem::InputDevice* AddDevice(::UnityEngine::InputSystem::Layouts::InputDeviceDescription BE1ED5776B06FE5C)
		{
			return ((::UnityEngine::InputSystem::InputDevice*(*)(::PVOID, ::UnityEngine::InputSystem::Layouts::InputDeviceDescription))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADDDEVICE_OFFSET))(this, BE1ED5776B06FE5C);
		}

		::System::Void ReallocateStateBuffers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REALLOCATESTATEBUFFERS_OFFSET))(this);
		}

		::UnityEngine::InputSystem::InputSettings* get_settings()
		{
			return ((::UnityEngine::InputSystem::InputSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_SETTINGS_OFFSET))(this);
		}

		::System::Void RecreateDevicesUsingLayout(::UnityEngine::InputSystem::Utilities::InternedString BC6527E05AE34294, ::System::Boolean F1E34E8A08A6D76B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::Utilities::InternedString, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_RECREATEDEVICESUSINGLAYOUT_OFFSET))(this, BC6527E05AE34294, F1E34E8A08A6D76B);
		}

		::System::Boolean IsDeviceLayoutMarkedAsSupportedInSettings(::UnityEngine::InputSystem::Utilities::InternedString A6A426739CA5E8D2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::Utilities::InternedString))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ISDEVICELAYOUTMARKEDASSUPPORTEDINSETTINGS_OFFSET))(this, A6A426739CA5E8D2);
		}

		::UnityEngine::InputSystem::Utilities::TypeTable get_interactions()
		{
			return ((::UnityEngine::InputSystem::Utilities::TypeTable(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_INTERACTIONS_OFFSET))(this);
		}

		::System::Void AddStateChangeMonitor(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::UnityEngine::InputSystem::LowLevel::IInputStateChangeMonitor* FA3A6234C7C44C2A, ::System::Int64 E5B5C06368B56BD6, ::System::UInt32 F86D3233F448614D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::LowLevel::IInputStateChangeMonitor*, ::System::Int64, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADDSTATECHANGEMONITOR_OFFSET))(this, AAB35B8CEE927536, FA3A6234C7C44C2A, E5B5C06368B56BD6, F86D3233F448614D);
		}

		::System::Void add_onAfterUpdate(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADD_ONAFTERUPDATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_pollingFrequency(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_SET_POLLINGFREQUENCY_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::InputSystem::InputDevice* AddDevice_1(::System::String* BC6527E05AE34294, ::System::String* E72BDBB74FF9E4A2, ::UnityEngine::InputSystem::Utilities::InternedString E9558AE4B2F183AD)
		{
			return ((::UnityEngine::InputSystem::InputDevice*(*)(::PVOID, ::System::String*, ::System::String*, ::UnityEngine::InputSystem::Utilities::InternedString))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADDDEVICE_1_OFFSET))(this, BC6527E05AE34294, E72BDBB74FF9E4A2, E9558AE4B2F183AD);
		}

		::System::Void AddAvailableDevicesMatchingDescription(::UnityEngine::InputSystem::Layouts::InputDeviceMatcher FE9CFF0C3E78E58A, ::UnityEngine::InputSystem::Utilities::InternedString BC6527E05AE34294)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::Layouts::InputDeviceMatcher, ::UnityEngine::InputSystem::Utilities::InternedString))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADDAVAILABLEDEVICESMATCHINGDESCRIPTION_OFFSET))(this, FE9CFF0C3E78E58A, BC6527E05AE34294);
		}

		::UnityEngine::InputSystem::Utilities::TypeTable get_composites()
		{
			return ((::UnityEngine::InputSystem::Utilities::TypeTable(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_COMPOSITES_OFFSET))(this);
		}

		::System::Void ProcessStateChangeMonitorTimeouts()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_PROCESSSTATECHANGEMONITORTIMEOUTS_OFFSET))(this);
		}

		::UnityEngine::InputSystem::Utilities::InternedString FindOrRegisterDeviceLayoutForType(::System::Type* F001312809ED3B48)
		{
			return ((::UnityEngine::InputSystem::Utilities::InternedString(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_FINDORREGISTERDEVICELAYOUTFORTYPE_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void FireStateChangeNotifications()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_FIRESTATECHANGENOTIFICATIONS_OFFSET))(this);
		}

		::System::Void InstallRuntime(::UnityEngine::InputSystem::LowLevel::IInputRuntime* E97660F9B7E116D7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::IInputRuntime*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_INSTALLRUNTIME_OFFSET))(this, E97660F9B7E116D7);
		}

		::System::Boolean UpdateState_1(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::UnityEngine::InputSystem::LowLevel::InputUpdateType EF51B54C6CA8213B, ::PVOID F3AD57F5C8ED3311, ::System::UInt32 BA3EC9F6B7F8EADF, ::System::UInt32 F50113E48E177C57, ::System::Double B1B77B58F599C636, ::UnityEngine::InputSystem::LowLevel::InputEventPtr FA2EF625CA1F37A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::LowLevel::InputUpdateType, ::PVOID, ::System::UInt32, ::System::UInt32, ::System::Double, ::UnityEngine::InputSystem::LowLevel::InputEventPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_UPDATESTATE_1_OFFSET))(this, EB64A76F246F8DD5, EF51B54C6CA8213B, F3AD57F5C8ED3311, BA3EC9F6B7F8EADF, F50113E48E177C57, B1B77B58F599C636, FA2EF625CA1F37A4);
		}

		::System::Void ResetDevice(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::System::Boolean FE708A9B90BB6F78, ::System::Nullable_1<::System::Boolean> F98E25CDA3F1E441)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*, ::System::Boolean, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_RESETDEVICE_OFFSET))(this, EB64A76F246F8DD5, FE708A9B90BB6F78, F98E25CDA3F1E441);
		}

		::System::Void remove_onDeviceChange(::System::Action_2<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::InputDeviceChange>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::InputDeviceChange>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVE_ONDEVICECHANGE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::InputSystem::InputDevice* TryMatchDisconnectedDevice(::System::String* E4176136CCEDF586)
		{
			return ((::UnityEngine::InputSystem::InputDevice*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_TRYMATCHDISCONNECTEDDEVICE_OFFSET))(this, E4176136CCEDF586);
		}

		::System::Void OnFocusChanged(::System::Boolean A52E814C88672FC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ONFOCUSCHANGED_OFFSET))(this, A52E814C88672FC4);
		}

		::System::Void remove_onDeviceCommand(::UnityEngine::InputSystem::LowLevel::InputDeviceCommandDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::InputDeviceCommandDelegate*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVE_ONDEVICECOMMAND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_gameHasFocus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_GAMEHASFOCUS_OFFSET))(this);
		}

		::System::Void RemoveDevice(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::System::Boolean E9E3D0079FCABFBF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVEDEVICE_OFFSET))(this, EB64A76F246F8DD5, E9E3D0079FCABFBF);
		}

		::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::InputDevice*> get_devices()
		{
			return ((::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::InputDevice*>(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_DEVICES_OFFSET))(this);
		}

		::System::Void WriteStateChange(::UnityEngine::InputSystem::LowLevel::InputStateBuffers_DoubleBuffers A639E2EDA71DDFDA, ::System::Int32 E08D7AC93EC787D4, ::UnityEngine::InputSystem::LowLevel::InputStateBlock& B933720BA99AEA7D, ::System::UInt32 BA3EC9F6B7F8EADF, ::PVOID F3AD57F5C8ED3311, ::System::UInt32 B908F2FD8BE8E929, ::System::Boolean AC8DA5D5745819B4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::InputStateBuffers_DoubleBuffers, ::System::Int32, ::UnityEngine::InputSystem::LowLevel::InputStateBlock&, ::System::UInt32, ::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_WRITESTATECHANGE_OFFSET))(this, A639E2EDA71DDFDA, E08D7AC93EC787D4, B933720BA99AEA7D, BA3EC9F6B7F8EADF, F3AD57F5C8ED3311, B908F2FD8BE8E929, AC8DA5D5745819B4);
		}

		::UnityEngine::InputSystem::Layouts::InputControlLayout* TryLoadControlLayout(::UnityEngine::InputSystem::Utilities::InternedString E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::InputSystem::Layouts::InputControlLayout*(*)(::PVOID, ::UnityEngine::InputSystem::Utilities::InternedString))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_TRYLOADCONTROLLAYOUT_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void add_onDeviceCommand(::UnityEngine::InputSystem::LowLevel::InputDeviceCommandDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::InputDeviceCommandDelegate*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADD_ONDEVICECOMMAND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void FlushDisconnectedDevices()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_FLUSHDISCONNECTEDDEVICES_OFFSET))(this);
		}

		::UnityEngine::InputSystem::Layouts::InputControlLayout* TryLoadControlLayout_1(::System::Type* F001312809ED3B48)
		{
			return ((::UnityEngine::InputSystem::Layouts::InputControlLayout*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_TRYLOADCONTROLLAYOUT_1_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void remove_onLayoutChange(::System::Action_2<::System::String*, ::UnityEngine::InputSystem::InputControlLayoutChange>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::String*, ::UnityEngine::InputSystem::InputControlLayoutChange>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVE_ONLAYOUTCHANGE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::InputSystem::InputDevice* TryGetDeviceById(::System::Int32 F91819856C862CCF)
		{
			return ((::UnityEngine::InputSystem::InputDevice*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_TRYGETDEVICEBYID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_DESTROY_OFFSET))(this);
		}

		::System::Void RegisterControlLayoutMatcher(::System::Type* F001312809ED3B48, ::UnityEngine::InputSystem::Layouts::InputDeviceMatcher FE9CFF0C3E78E58A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::UnityEngine::InputSystem::Layouts::InputDeviceMatcher))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REGISTERCONTROLLAYOUTMATCHER_OFFSET))(this, F001312809ED3B48, FE9CFF0C3E78E58A);
		}

		::System::Void QueueEvent(::UnityEngine::InputSystem::LowLevel::InputEventPtr B1A3E144B1059284)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::InputEventPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_QUEUEEVENT_OFFSET))(this, B1A3E144B1059284);
		}

		::System::Void set_updateMask(::UnityEngine::InputSystem::LowLevel::InputUpdateType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::InputUpdateType))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_SET_UPDATEMASK_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void ResetControlPathsRecursive(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_RESETCONTROLPATHSRECURSIVE_OFFSET))(AAB35B8CEE927536);
		}

		::System::Void SetDeviceUsage(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::UnityEngine::InputSystem::Utilities::InternedString E39314039570C0C4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::Utilities::InternedString))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_SETDEVICEUSAGE_OFFSET))(this, EB64A76F246F8DD5, E39314039570C0C4);
		}

		::System::Boolean ShouldRunDeviceInBackground(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_SHOULDRUNDEVICEINBACKGROUND_OFFSET))(this, EB64A76F246F8DD5);
		}

		::System::Boolean IsControlOrChildUsingLayoutRecursive(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::UnityEngine::InputSystem::Utilities::InternedString BC6527E05AE34294)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::Utilities::InternedString))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ISCONTROLORCHILDUSINGLAYOUTRECURSIVE_OFFSET))(this, AAB35B8CEE927536, BC6527E05AE34294);
		}

		::System::Void RemoveControlLayout(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVECONTROLLAYOUT_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void OnNativeDeviceDiscovered(::System::Int32 A0EB5168C0F1C739, ::System::String* E4176136CCEDF586)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ONNATIVEDEVICEDISCOVERED_OFFSET))(this, A0EB5168C0F1C739, E4176136CCEDF586);
		}

		::UnityEngine::InputSystem::InputDevice* TryGetDevice(::System::Type* A5B4AE1910A92209)
		{
			return ((::UnityEngine::InputSystem::InputDevice*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_TRYGETDEVICE_OFFSET))(this, A5B4AE1910A92209);
		}

		::System::Void InvokeAfterUpdateCallback(::UnityEngine::InputSystem::LowLevel::InputUpdateType EF51B54C6CA8213B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::InputUpdateType))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_INVOKEAFTERUPDATECALLBACK_OFFSET))(this, EF51B54C6CA8213B);
		}

		::System::Void InstallGlobals()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_INSTALLGLOBALS_OFFSET))(this);
		}

		::UnityEngine::InputSystem::Utilities::TypeTable get_processors()
		{
			return ((::UnityEngine::InputSystem::Utilities::TypeTable(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_PROCESSORS_OFFSET))(this);
		}

		::System::Boolean IsControlUsingLayout(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::UnityEngine::InputSystem::Utilities::InternedString BC6527E05AE34294)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::Utilities::InternedString))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ISCONTROLUSINGLAYOUT_OFFSET))(this, AAB35B8CEE927536, BC6527E05AE34294);
		}

		::System::Void remove_onEvent(::System::Action_2<::UnityEngine::InputSystem::LowLevel::InputEventPtr, ::UnityEngine::InputSystem::InputDevice*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::InputSystem::LowLevel::InputEventPtr, ::UnityEngine::InputSystem::InputDevice*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVE_ONEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RemoveStateChangeMonitor(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::UnityEngine::InputSystem::LowLevel::IInputStateChangeMonitor* FA3A6234C7C44C2A, ::System::Int64 E5B5C06368B56BD6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::LowLevel::IInputStateChangeMonitor*, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVESTATECHANGEMONITOR_OFFSET))(this, AAB35B8CEE927536, FA3A6234C7C44C2A, E5B5C06368B56BD6);
		}

		::System::Boolean get_isProcessingEvents()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_ISPROCESSINGEVENTS_OFFSET))(this);
		}

		::System::Boolean get_gameIsPlaying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_GAMEISPLAYING_OFFSET))(this);
		}

		::System::Void RegisterControlLayout(::System::String* A218E90267692F4A, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean AF7D276287F6EAEC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REGISTERCONTROLLAYOUT_OFFSET))(this, A218E90267692F4A, E72BDBB74FF9E4A2, AF7D276287F6EAEC);
		}

		::System::Void RegisterControlLayoutBuilder(::System::Func_1<::UnityEngine::InputSystem::Layouts::InputControlLayout*>* E9D95F37F8454EEA, ::System::String* E72BDBB74FF9E4A2, ::System::String* E28833A80DCFE968)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::UnityEngine::InputSystem::Layouts::InputControlLayout*>*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REGISTERCONTROLLAYOUTBUILDER_OFFSET))(this, E9D95F37F8454EEA, E72BDBB74FF9E4A2, E28833A80DCFE968);
		}

		::System::Void RemoveStateChangeMonitorTimeout(::UnityEngine::InputSystem::LowLevel::IInputStateChangeMonitor* FA3A6234C7C44C2A, ::System::Int64 E5B5C06368B56BD6, ::System::Int32 B9958E6A9A6F081C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::IInputStateChangeMonitor*, ::System::Int64, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVESTATECHANGEMONITORTIMEOUT_OFFSET))(this, FA3A6234C7C44C2A, E5B5C06368B56BD6, B9958E6A9A6F081C);
		}

		::System::Void ApplySettings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_APPLYSETTINGS_OFFSET))(this);
		}

		::System::Void AddDevice_2(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADDDEVICE_2_OFFSET))(this, EB64A76F246F8DD5);
		}

		::System::Void SignalStateChangeMonitor(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::UnityEngine::InputSystem::LowLevel::IInputStateChangeMonitor* FA3A6234C7C44C2A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::LowLevel::IInputStateChangeMonitor*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_SIGNALSTATECHANGEMONITOR_OFFSET))(this, AAB35B8CEE927536, FA3A6234C7C44C2A);
		}

		::System::Void AssignUniqueDeviceId(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ASSIGNUNIQUEDEVICEID_OFFSET))(this, EB64A76F246F8DD5);
		}

		::System::Void InstallBeforeUpdateHookIfNecessary()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_INSTALLBEFOREUPDATEHOOKIFNECESSARY_OFFSET))(this);
		}

		::System::Boolean FlipBuffersForDeviceIfNecessary(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::UnityEngine::InputSystem::LowLevel::InputUpdateType EF51B54C6CA8213B)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::LowLevel::InputUpdateType))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_FLIPBUFFERSFORDEVICEIFNECESSARY_OFFSET))(this, EB64A76F246F8DD5, EF51B54C6CA8213B);
		}

		::System::Void set_settings(::UnityEngine::InputSystem::InputSettings* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_SET_SETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_onFindControlLayoutForDevice(::UnityEngine::InputSystem::Layouts::InputDeviceFindControlLayoutDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::Layouts::InputDeviceFindControlLayoutDelegate*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADD_ONFINDCONTROLLAYOUTFORDEVICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WarnAboutDevicesFailingToRecreateAfterDomainReload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_WARNABOUTDEVICESFAILINGTORECREATEAFTERDOMAINRELOAD_OFFSET))(this);
		}

		::UnityEngine::InputSystem::LowLevel::InputUpdateType get_defaultUpdateType()
		{
			return ((::UnityEngine::InputSystem::LowLevel::InputUpdateType(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_DEFAULTUPDATETYPE_OFFSET))(this);
		}

		::System::Boolean ProcessStateChangeMonitors(::System::Int32 E08D7AC93EC787D4, ::PVOID EAF5DC091EB895DA, ::PVOID BC3C3BDF2C71E821, ::System::UInt32 A9EE489D197C8D59, ::System::UInt32 B09A86D25A6A5041)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PVOID, ::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_PROCESSSTATECHANGEMONITORS_OFFSET))(this, E08D7AC93EC787D4, EAF5DC091EB895DA, BC3C3BDF2C71E821, A9EE489D197C8D59, B09A86D25A6A5041);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* ListControlLayouts(::System::String* FA68B368F97047FC)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_LISTCONTROLLAYOUTS_OFFSET))(this, FA68B368F97047FC);
		}

		::System::Void remove_onBeforeUpdate(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVE_ONBEFOREUPDATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_onSettingsChange(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVE_ONSETTINGSCHANGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UninstallGlobals()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_UNINSTALLGLOBALS_OFFSET))(this);
		}

		::UnityEngine::InputSystem::InputDevice* TryGetDevice_1(::System::String* BF3E67323A6F37B2)
		{
			return ((::UnityEngine::InputSystem::InputDevice*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_TRYGETDEVICE_1_OFFSET))(this, BF3E67323A6F37B2);
		}

		::System::Void MakeDeviceNameUnique(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_MAKEDEVICENAMEUNIQUE_OFFSET))(this, EB64A76F246F8DD5);
		}

		::System::Void RegisterControlLayoutMatcher_1(::System::String* A6A426739CA5E8D2, ::UnityEngine::InputSystem::Layouts::InputDeviceMatcher FE9CFF0C3E78E58A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::InputSystem::Layouts::InputDeviceMatcher))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REGISTERCONTROLLAYOUTMATCHER_1_OFFSET))(this, A6A426739CA5E8D2, FE9CFF0C3E78E58A);
		}

		::System::Single get_pollingFrequency()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_POLLINGFREQUENCY_OFFSET))(this);
		}

		::UnityEngine::InputSystem::InputDevice* AddDevice_3(::UnityEngine::InputSystem::Utilities::InternedString BC6527E05AE34294, ::System::Int32 A0EB5168C0F1C739, ::System::String* E01D2B039A1ED1C2, ::UnityEngine::InputSystem::Layouts::InputDeviceDescription FB8EE0D9A945CACC, ::UnityEngine::InputSystem::InputDevice_DeviceFlags BE464F81664B6153, ::UnityEngine::InputSystem::Utilities::InternedString E9558AE4B2F183AD)
		{
			return ((::UnityEngine::InputSystem::InputDevice*(*)(::PVOID, ::UnityEngine::InputSystem::Utilities::InternedString, ::System::Int32, ::System::String*, ::UnityEngine::InputSystem::Layouts::InputDeviceDescription, ::UnityEngine::InputSystem::InputDevice_DeviceFlags, ::UnityEngine::InputSystem::Utilities::InternedString))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADDDEVICE_3_OFFSET))(this, BC6527E05AE34294, A0EB5168C0F1C739, E01D2B039A1ED1C2, FB8EE0D9A945CACC, BE464F81664B6153, E9558AE4B2F183AD);
		}

		::UnityEngine::InputSystem::LowLevel::InputUpdateType get_updateMask()
		{
			return ((::UnityEngine::InputSystem::LowLevel::InputUpdateType(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_UPDATEMASK_OFFSET))(this);
		}

		::System::Void OnBeforeUpdate(::UnityEngine::InputSystem::LowLevel::InputUpdateType EF51B54C6CA8213B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::InputUpdateType))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ONBEFOREUPDATE_OFFSET))(this, EF51B54C6CA8213B);
		}

		::System::Void RemoveStateChangeMonitors(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVESTATECHANGEMONITORS_OFFSET))(this, EB64A76F246F8DD5);
		}

		::System::Void remove_onAfterUpdate(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVE_ONAFTERUPDATE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::InputSystem::InputDevice* AddDevice_4(::UnityEngine::InputSystem::Layouts::InputDeviceDescription BE1ED5776B06FE5C, ::UnityEngine::InputSystem::Utilities::InternedString BC6527E05AE34294, ::System::String* E01D2B039A1ED1C2, ::System::Int32 A0EB5168C0F1C739, ::UnityEngine::InputSystem::InputDevice_DeviceFlags BE464F81664B6153)
		{
			return ((::UnityEngine::InputSystem::InputDevice*(*)(::PVOID, ::UnityEngine::InputSystem::Layouts::InputDeviceDescription, ::UnityEngine::InputSystem::Utilities::InternedString, ::System::String*, ::System::Int32, ::UnityEngine::InputSystem::InputDevice_DeviceFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADDDEVICE_4_OFFSET))(this, BE1ED5776B06FE5C, BC6527E05AE34294, E01D2B039A1ED1C2, A0EB5168C0F1C739, BE464F81664B6153);
		}

		::System::Void DontMakeCurrentlyUpdatingDeviceCurrent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_DONTMAKECURRENTLYUPDATINGDEVICECURRENT_OFFSET))(this);
		}

		::UnityEngine::InputSystem::InputDevice* AddDevice_5(::UnityEngine::InputSystem::Layouts::InputDeviceDescription BE1ED5776B06FE5C, ::System::Boolean B0A1C058116334F1, ::System::String* E01D2B039A1ED1C2, ::System::Int32 A0EB5168C0F1C739, ::UnityEngine::InputSystem::InputDevice_DeviceFlags BE464F81664B6153)
		{
			return ((::UnityEngine::InputSystem::InputDevice*(*)(::PVOID, ::UnityEngine::InputSystem::Layouts::InputDeviceDescription, ::System::Boolean, ::System::String*, ::System::Int32, ::UnityEngine::InputSystem::InputDevice_DeviceFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADDDEVICE_5_OFFSET))(this, BE1ED5776B06FE5C, B0A1C058116334F1, E01D2B039A1ED1C2, A0EB5168C0F1C739, BE464F81664B6153);
		}

		::System::Boolean get_gameShouldGetInputRegardlessOfFocus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_GAMESHOULDGETINPUTREGARDLESSOFFOCUS_OFFSET))(this);
		}

		::UnityEngine::InputSystem::Utilities::InternedString TryFindMatchingControlLayout(::UnityEngine::InputSystem::Layouts::InputDeviceDescription& FB8EE0D9A945CACC, ::System::Int32 A0EB5168C0F1C739)
		{
			return ((::UnityEngine::InputSystem::Utilities::InternedString(*)(::PVOID, ::UnityEngine::InputSystem::Layouts::InputDeviceDescription&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_TRYFINDMATCHINGCONTROLLAYOUT_OFFSET))(this, FB8EE0D9A945CACC, A0EB5168C0F1C739);
		}

		::System::Void SortStateChangeMonitorsIfNecessary(::System::Int32 E08D7AC93EC787D4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_SORTSTATECHANGEMONITORSIFNECESSARY_OFFSET))(this, E08D7AC93EC787D4);
		}

		::System::Void QueueEvent_1(::PVOID FA2EF625CA1F37A4)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_QUEUEEVENT_1_OFFSET))(this, FA2EF625CA1F37A4);
		}

		::System::Void remove_onDeviceStateChange(::System::Action_2<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVE_ONDEVICESTATECHANGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void EnableOrDisableDevice(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::System::Boolean B2496B24590517C5, ::UnityEngine::InputSystem::InputManager_DeviceDisableScope FD659D32BFBF0722)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*, ::System::Boolean, ::UnityEngine::InputSystem::InputManager_DeviceDisableScope))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ENABLEORDISABLEDEVICE_OFFSET))(this, EB64A76F246F8DD5, B2496B24590517C5, FD659D32BFBF0722);
		}

		::System::Void Update(::UnityEngine::InputSystem::LowLevel::InputUpdateType EF51B54C6CA8213B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::InputUpdateType))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_UPDATE_OFFSET))(this, EF51B54C6CA8213B);
		}

		::System::Void NotifyUsageChanged(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_NOTIFYUSAGECHANGED_OFFSET))(this, EB64A76F246F8DD5);
		}

		::System::Void Initialize(::UnityEngine::InputSystem::LowLevel::IInputRuntime* E97660F9B7E116D7, ::UnityEngine::InputSystem::InputSettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::IInputRuntime*, ::UnityEngine::InputSystem::InputSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_INITIALIZE_OFFSET))(this, E97660F9B7E116D7, A2EE92131F221271);
		}

		::UnityEngine::InputSystem::LowLevel::InputMetrics get_metrics()
		{
			return ((::UnityEngine::InputSystem::LowLevel::InputMetrics(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GET_METRICS_OFFSET))(this);
		}

		::System::Void FireStateChangeNotifications_1(::System::Int32 E08D7AC93EC787D4, ::System::Double B1B77B58F599C636, ::PVOID FA2EF625CA1F37A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Double, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_FIRESTATECHANGENOTIFICATIONS_1_OFFSET))(this, E08D7AC93EC787D4, B1B77B58F599C636, FA2EF625CA1F37A4);
		}

		::System::Void InitializeData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_INITIALIZEDATA_OFFSET))(this);
		}

		::System::Void RestoreDevicesAfterDomainReloadIfNecessary()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_RESTOREDEVICESAFTERDOMAINRELOADIFNECESSARY_OFFSET))(this);
		}

		::System::Void add_onBeforeUpdate(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADD_ONBEFOREUPDATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void AddAvailableDevicesThatAreNowRecognized()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADDAVAILABLEDEVICESTHATARENOWRECOGNIZED_OFFSET))(this);
		}

		::System::Int64 _TryFindMatchingControlLayout_b__72_0(::UnityEngine::InputSystem::LowLevel::InputDeviceCommand& ECCAFA7EA3307377)
		{
			return ((::System::Int64(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::InputDeviceCommand&))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER__TRYFINDMATCHINGCONTROLLAYOUT_B__72_0_OFFSET))(this, ECCAFA7EA3307377);
		}

		::System::Void add_onSettingsChange(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADD_ONSETTINGSCHANGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RegisterControlLayout_1(::System::String* E72BDBB74FF9E4A2, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REGISTERCONTROLLAYOUT_1_OFFSET))(this, E72BDBB74FF9E4A2, F001312809ED3B48);
		}

		::System::Void RemoveDeviceUsage(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::UnityEngine::InputSystem::Utilities::InternedString E39314039570C0C4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::Utilities::InternedString))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVEDEVICEUSAGE_OFFSET))(this, EB64A76F246F8DD5, E39314039570C0C4);
		}

		::UnityEngine::InputSystem::InputDevice* AddDevice_6(::System::Type* F001312809ED3B48, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::InputSystem::InputDevice*(*)(::PVOID, ::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADDDEVICE_6_OFFSET))(this, F001312809ED3B48, E72BDBB74FF9E4A2);
		}

		::System::Void RecreateDevice(::UnityEngine::InputSystem::InputDevice* F4452D4D75775B80, ::UnityEngine::InputSystem::Utilities::InternedString F0192E90CBB1CEF6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::Utilities::InternedString))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_RECREATEDEVICE_OFFSET))(this, F4452D4D75775B80, F0192E90CBB1CEF6);
		}

		::System::Void Update_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_UPDATE_1_OFFSET))(this);
		}

		::System::Void RecreateDevicesUsingLayoutWithInferiorMatch(::UnityEngine::InputSystem::Layouts::InputDeviceMatcher A4DAD870230D9F3B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::Layouts::InputDeviceMatcher))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_RECREATEDEVICESUSINGLAYOUTWITHINFERIORMATCH_OFFSET))(this, A4DAD870230D9F3B);
		}

		::System::Void add_onLayoutChange(::System::Action_2<::System::String*, ::UnityEngine::InputSystem::InputControlLayoutChange>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::String*, ::UnityEngine::InputSystem::InputControlLayoutChange>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADD_ONLAYOUTCHANGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_onEvent(::System::Action_2<::UnityEngine::InputSystem::LowLevel::InputEventPtr, ::UnityEngine::InputSystem::InputDevice*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::InputSystem::LowLevel::InputEventPtr, ::UnityEngine::InputSystem::InputDevice*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ADD_ONEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void InitializeDeviceState(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_INITIALIZEDEVICESTATE_OFFSET))(this, EB64A76F246F8DD5);
		}

		::System::Void remove_onFindControlLayoutForDevice(::UnityEngine::InputSystem::Layouts::InputDeviceFindControlLayoutDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::Layouts::InputDeviceFindControlLayoutDelegate*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_REMOVE_ONFINDCONTROLLAYOUTFORDEVICE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::InputSystem::InputDevice* GetDevice(::System::String* BF3E67323A6F37B2)
		{
			return ((::UnityEngine::InputSystem::InputDevice*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GETDEVICE_OFFSET))(this, BF3E67323A6F37B2);
		}

		::System::Int32 GetUnsupportedDevices(::System::Collections::Generic::List_1<::UnityEngine::InputSystem::Layouts::InputDeviceDescription>* AFADE380B3885741)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::InputSystem::Layouts::InputDeviceDescription>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_GETUNSUPPORTEDDEVICES_OFFSET))(this, AFADE380B3885741);
		}

		::System::Void PerformLayoutPostRegistration(::UnityEngine::InputSystem::Utilities::InternedString A6A426739CA5E8D2, ::UnityEngine::InputSystem::Utilities::InlinedArray_1<::UnityEngine::InputSystem::Utilities::InternedString> FCA59CDB386E828E, ::System::Boolean B7C6026202155D7B, ::System::Boolean F1E34E8A08A6D76B, ::System::Boolean AF7D276287F6EAEC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::Utilities::InternedString, ::UnityEngine::InputSystem::Utilities::InlinedArray_1<::UnityEngine::InputSystem::Utilities::InternedString>, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_PERFORMLAYOUTPOSTREGISTRATION_OFFSET))(this, A6A426739CA5E8D2, FCA59CDB386E828E, B7C6026202155D7B, F1E34E8A08A6D76B, AF7D276287F6EAEC);
		}

		::System::Void OnUpdate(::UnityEngine::InputSystem::LowLevel::InputUpdateType EF51B54C6CA8213B, ::UnityEngine::InputSystem::LowLevel::InputEventBuffer& BC6E4221D10FE2D7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::InputUpdateType, ::UnityEngine::InputSystem::LowLevel::InputEventBuffer&))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_ONUPDATE_OFFSET))(this, EF51B54C6CA8213B, BC6E4221D10FE2D7);
		}

		::System::Boolean ShouldRunUpdate(::UnityEngine::InputSystem::LowLevel::InputUpdateType EF51B54C6CA8213B)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::InputUpdateType))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTMANAGER_SHOULDRUNUPDATE_OFFSET))(this, EF51B54C6CA8213B);
		}
	};
}
