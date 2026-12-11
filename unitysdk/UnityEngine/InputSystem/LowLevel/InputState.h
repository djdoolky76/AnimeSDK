#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputUpdateType.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputEventPtr.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/FourCC.h"

namespace System { template <typename T1, typename T2, typename T3, typename T4> class Action_4; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine::InputSystem { class InputControl; }
namespace UnityEngine::InputSystem { class InputDevice; }
namespace UnityEngine::InputSystem::LowLevel { class IInputStateChangeMonitor; }

#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_ADDCHANGEMONITORTIMEOUT_OFFSET UNITYSDK_OFFSET(0x14BE25D0)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_ADDCHANGEMONITOR_1_OFFSET UNITYSDK_OFFSET(0x14BE2330)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_ADDCHANGEMONITOR_OFFSET UNITYSDK_OFFSET(0x14BE21D0)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_ADD_ONCHANGE_OFFSET UNITYSDK_OFFSET(0x14BE1ED0)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_CHANGE_1_OFFSET UNITYSDK_OFFSET(0x14BD9C50)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_GET_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0x14BD8FC0)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_GET_CURRENTUPDATETYPE_OFFSET UNITYSDK_OFFSET(0x14BE25C0)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_GET_UPDATECOUNT_OFFSET UNITYSDK_OFFSET(0x14BE25B0)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_ISINTEGERFORMAT_OFFSET UNITYSDK_OFFSET(0x14BE1F40)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_REMOVECHANGEMONITORTIMEOUT_OFFSET UNITYSDK_OFFSET(0x14BE23F0)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_REMOVECHANGEMONITOR_OFFSET UNITYSDK_OFFSET(0x14BE20F0)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_REMOVE_ONCHANGE_OFFSET UNITYSDK_OFFSET(0x14BE2530)

namespace UnityEngine::InputSystem::LowLevel
{
	inline static constexpr unsigned int InputState_TypeDefinitionIndex = 51547;

	class InputState : public ::System::Object
	{
	public:
		static ::System::Void add_onChange(::System::Action_2<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_2<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_ADD_ONCHANGE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean IsIntegerFormat(::UnityEngine::InputSystem::Utilities::FourCC FE25F91B8C8E97FF)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::Utilities::FourCC))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_ISINTEGERFORMAT_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::System::Void RemoveChangeMonitor(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::UnityEngine::InputSystem::LowLevel::IInputStateChangeMonitor* FA3A6234C7C44C2A, ::System::Int64 E5B5C06368B56BD6)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::LowLevel::IInputStateChangeMonitor*, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_REMOVECHANGEMONITOR_OFFSET))(AAB35B8CEE927536, FA3A6234C7C44C2A, E5B5C06368B56BD6);
		}

		static ::System::Void AddChangeMonitor(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::UnityEngine::InputSystem::LowLevel::IInputStateChangeMonitor* FA3A6234C7C44C2A, ::System::Int64 E5B5C06368B56BD6, ::System::UInt32 F86D3233F448614D)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::LowLevel::IInputStateChangeMonitor*, ::System::Int64, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_ADDCHANGEMONITOR_OFFSET))(AAB35B8CEE927536, FA3A6234C7C44C2A, E5B5C06368B56BD6, F86D3233F448614D);
		}

		static ::UnityEngine::InputSystem::LowLevel::IInputStateChangeMonitor* AddChangeMonitor_1(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::System::Action_4<::UnityEngine::InputSystem::InputControl*, ::System::Double, ::UnityEngine::InputSystem::LowLevel::InputEventPtr, ::System::Int64>* ED2F163534CEE329, ::System::Int32 E5B5C06368B56BD6, ::System::Action_4<::UnityEngine::InputSystem::InputControl*, ::System::Double, ::System::Int64, ::System::Int32>* B50B74F2AE383845)
		{
			return ((::UnityEngine::InputSystem::LowLevel::IInputStateChangeMonitor*(*)(::UnityEngine::InputSystem::InputControl*, ::System::Action_4<::UnityEngine::InputSystem::InputControl*, ::System::Double, ::UnityEngine::InputSystem::LowLevel::InputEventPtr, ::System::Int64>*, ::System::Int32, ::System::Action_4<::UnityEngine::InputSystem::InputControl*, ::System::Double, ::System::Int64, ::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_ADDCHANGEMONITOR_1_OFFSET))(AAB35B8CEE927536, ED2F163534CEE329, E5B5C06368B56BD6, B50B74F2AE383845);
		}

		static ::System::Void RemoveChangeMonitorTimeout(::UnityEngine::InputSystem::LowLevel::IInputStateChangeMonitor* FA3A6234C7C44C2A, ::System::Int64 E5B5C06368B56BD6, ::System::Int32 B9958E6A9A6F081C)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::LowLevel::IInputStateChangeMonitor*, ::System::Int64, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_REMOVECHANGEMONITORTIMEOUT_OFFSET))(FA3A6234C7C44C2A, E5B5C06368B56BD6, B9958E6A9A6F081C);
		}

		static ::System::Void remove_onChange(::System::Action_2<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_2<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_REMOVE_ONCHANGE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void Change_1(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::UnityEngine::InputSystem::LowLevel::InputEventPtr FA2EF625CA1F37A4, ::UnityEngine::InputSystem::LowLevel::InputUpdateType EF51B54C6CA8213B)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::LowLevel::InputEventPtr, ::UnityEngine::InputSystem::LowLevel::InputUpdateType))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_CHANGE_1_OFFSET))(EB64A76F246F8DD5, FA2EF625CA1F37A4, EF51B54C6CA8213B);
		}

		static ::System::UInt32 get_updateCount()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_GET_UPDATECOUNT_OFFSET))();
		}

		static ::System::Double get_currentTime()
		{
			return ((::System::Double(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_GET_CURRENTTIME_OFFSET))();
		}

		static ::UnityEngine::InputSystem::LowLevel::InputUpdateType get_currentUpdateType()
		{
			return ((::UnityEngine::InputSystem::LowLevel::InputUpdateType(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_GET_CURRENTUPDATETYPE_OFFSET))();
		}

		static ::System::Void AddChangeMonitorTimeout(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::UnityEngine::InputSystem::LowLevel::IInputStateChangeMonitor* FA3A6234C7C44C2A, ::System::Double E593720934ACDA9A, ::System::Int64 E5B5C06368B56BD6, ::System::Int32 B9958E6A9A6F081C)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::LowLevel::IInputStateChangeMonitor*, ::System::Double, ::System::Int64, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATE_ADDCHANGEMONITORTIMEOUT_OFFSET))(AAB35B8CEE927536, FA3A6234C7C44C2A, E593720934ACDA9A, E5B5C06368B56BD6, B9958E6A9A6F081C);
		}
	};
}
