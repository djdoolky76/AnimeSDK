#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/InputSystem/InputSettings_BackgroundBehavior.h"
#include "unitysdk/UnityEngine/InputSystem/InputSettings_EditorInputBehaviorInPlayMode.h"
#include "unitysdk/UnityEngine/InputSystem/InputSettings_UpdateMode.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/ReadOnlyArray_1.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_BACKGROUNDBEHAVIOR_OFFSET UNITYSDK_OFFSET(0x14C3ABC0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_BUTTONRELEASETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x14C3A8C0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_COMPENSATEFORSCREENORIENTATION_OFFSET UNITYSDK_OFFSET(0x14C3A8F0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_DEFAULTBUTTONPRESSPOINT_OFFSET UNITYSDK_OFFSET(0x14C3AFE0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_DEFAULTDEADZONEMAX_OFFSET UNITYSDK_OFFSET(0x14C3A8E0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_DEFAULTDEADZONEMIN_OFFSET UNITYSDK_OFFSET(0x14C3AAF0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_DEFAULTHOLDTIME_OFFSET UNITYSDK_OFFSET(0x14C3B250)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_DEFAULTSLOWTAPTIME_OFFSET UNITYSDK_OFFSET(0x14C3A8B0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_DEFAULTTAPTIME_OFFSET UNITYSDK_OFFSET(0x14C3B220)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_DISABLEREDUNDANTEVENTSMERGING_OFFSET UNITYSDK_OFFSET(0x14C3AFD0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_EDITORINPUTBEHAVIORINPLAYMODE_OFFSET UNITYSDK_OFFSET(0x14C3B040)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_FILTERNOISEONCURRENT_OFFSET UNITYSDK_OFFSET(0x14C3A8D0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_MAXEVENTBYTESPERUPDATE_OFFSET UNITYSDK_OFFSET(0x14C3AAB0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_MAXQUEUEDEVENTSPERUPDATE_OFFSET UNITYSDK_OFFSET(0x14C3AFA0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_MULTITAPDELAYTIME_OFFSET UNITYSDK_OFFSET(0x14C3B030)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_SHORTCUTKEYSCONSUMEINPUT_OFFSET UNITYSDK_OFFSET(0x14C3AFB0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_SUPPORTEDDEVICES_OFFSET UNITYSDK_OFFSET(0x14C1FB20)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_TAPRADIUS_OFFSET UNITYSDK_OFFSET(0x14C3ABD0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0x14C3B210)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_ISFEATUREENABLED_OFFSET UNITYSDK_OFFSET(0x14C24D90)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_ONCHANGE_OFFSET UNITYSDK_OFFSET(0x14C3A920)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SETINTERNALFEATUREFLAG_OFFSET UNITYSDK_OFFSET(0x14C3AC20)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_BACKGROUNDBEHAVIOR_OFFSET UNITYSDK_OFFSET(0x14C3B020)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_BUTTONRELEASETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x14C3ABA0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_COMPENSATEFORSCREENORIENTATION_OFFSET UNITYSDK_OFFSET(0x14C3ABE0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_DEFAULTBUTTONPRESSPOINT_OFFSET UNITYSDK_OFFSET(0x14C3AB60)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_DEFAULTDEADZONEMAX_OFFSET UNITYSDK_OFFSET(0x14C3A900)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_DEFAULTDEADZONEMIN_OFFSET UNITYSDK_OFFSET(0x14C3ABF0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_DEFAULTHOLDTIME_OFFSET UNITYSDK_OFFSET(0x14C3AAC0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_DEFAULTSLOWTAPTIME_OFFSET UNITYSDK_OFFSET(0x14C3AB40)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_DEFAULTTAPTIME_OFFSET UNITYSDK_OFFSET(0x14C3B000)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_DISABLEREDUNDANTEVENTSMERGING_OFFSET UNITYSDK_OFFSET(0x14C3AC10)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_EDITORINPUTBEHAVIORINPLAYMODE_OFFSET UNITYSDK_OFFSET(0x14C3AAE0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_FILTERNOISEONCURRENT_OFFSET UNITYSDK_OFFSET(0x14C3AF90)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_MAXEVENTBYTESPERUPDATE_OFFSET UNITYSDK_OFFSET(0x14C3AFC0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_MAXQUEUEDEVENTSPERUPDATE_OFFSET UNITYSDK_OFFSET(0x14C3AA80)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_MULTITAPDELAYTIME_OFFSET UNITYSDK_OFFSET(0x14C3AA90)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_SHORTCUTKEYSCONSUMEINPUT_OFFSET UNITYSDK_OFFSET(0x14C3AFF0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_SUPPORTEDDEVICES_OFFSET UNITYSDK_OFFSET(0x14C3B050)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_TAPRADIUS_OFFSET UNITYSDK_OFFSET(0x14C3B230)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0x14C248E0)
#define UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14C3AB00)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputSettings_TypeDefinitionIndex = 51811;

	class InputSettings : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::System::Boolean* StaticGet_readValueCachingFeatureEnabled()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(InputSettings_TypeDefinitionIndex)->GetStaticField(0x9CE4, 1);
		}
		static ::System::Boolean* StaticGet_paranoidReadValueCachingChecksEnabled()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(InputSettings_TypeDefinitionIndex)->GetStaticField(0x9CE5, 1);
		}
		static ::System::Boolean* StaticGet_optimizedControlsFeatureEnabled()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(InputSettings_TypeDefinitionIndex)->GetStaticField(0x9CE6, 1);
		}
		// static const ::System::Int32 s_OldUnsupportedFixedAndDynamicUpdateSetting = 0x0; // 0x0
		::Il2CppArray<::System::String*>* m_SupportedDevices; // 0x18
		::UnityEngine::InputSystem::InputSettings_UpdateMode m_UpdateMode; // 0x20
		::System::Int32 m_MaxEventBytesPerUpdate; // 0x24
		::System::Int32 m_MaxQueuedEventsPerUpdate; // 0x28
		::System::Boolean m_CompensateForScreenOrientation; // 0x2C
		::System::Byte _padding0[0x3];
		::UnityEngine::InputSystem::InputSettings_BackgroundBehavior m_BackgroundBehavior; // 0x30
		::UnityEngine::InputSystem::InputSettings_EditorInputBehaviorInPlayMode m_EditorInputBehaviorInPlayMode; // 0x34
		::System::Single m_DefaultDeadzoneMin; // 0x38
		::System::Single m_DefaultDeadzoneMax; // 0x3C
		::System::Single m_DefaultButtonPressPoint; // 0x40
		::System::Single m_ButtonReleaseThreshold; // 0x44
		::System::Single m_DefaultTapTime; // 0x48
		::System::Single m_DefaultSlowTapTime; // 0x4C
		::System::Single m_DefaultHoldTime; // 0x50
		::System::Single m_TapRadius; // 0x54
		::System::Single m_MultiTapDelayTime; // 0x58
		::System::Boolean m_DisableRedundantEventsMerging; // 0x5C
		::System::Boolean m_ShortcutKeysConsumeInputs; // 0x5D
		::System::Byte _padding1[0x2];
		::System::Collections::Generic::HashSet_1<::System::String*>* m_FeatureFlags; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS__CTOR_OFFSET))(this);
		}

		::System::Single get_defaultSlowTapTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_DEFAULTSLOWTAPTIME_OFFSET))(this);
		}

		::System::Single get_buttonReleaseThreshold()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_BUTTONRELEASETHRESHOLD_OFFSET))(this);
		}

		::System::Boolean get_filterNoiseOnCurrent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_FILTERNOISEONCURRENT_OFFSET))(this);
		}

		::System::Single get_defaultDeadzoneMax()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_DEFAULTDEADZONEMAX_OFFSET))(this);
		}

		::System::Boolean get_compensateForScreenOrientation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_COMPENSATEFORSCREENORIENTATION_OFFSET))(this);
		}

		::System::Void set_defaultDeadzoneMax(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_DEFAULTDEADZONEMAX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_ONCHANGE_OFFSET))(this);
		}

		::System::Void set_maxQueuedEventsPerUpdate(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_MAXQUEUEDEVENTSPERUPDATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_multiTapDelayTime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_MULTITAPDELAYTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_maxEventBytesPerUpdate()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_MAXEVENTBYTESPERUPDATE_OFFSET))(this);
		}

		::System::Void set_defaultHoldTime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_DEFAULTHOLDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_editorInputBehaviorInPlayMode(::UnityEngine::InputSystem::InputSettings_EditorInputBehaviorInPlayMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputSettings_EditorInputBehaviorInPlayMode))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_EDITORINPUTBEHAVIORINPLAYMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_defaultDeadzoneMin()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_DEFAULTDEADZONEMIN_OFFSET))(this);
		}

		::System::Void set_defaultSlowTapTime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_DEFAULTSLOWTAPTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_defaultButtonPressPoint(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_DEFAULTBUTTONPRESSPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_buttonReleaseThreshold(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_BUTTONRELEASETHRESHOLD_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::InputSystem::InputSettings_BackgroundBehavior get_backgroundBehavior()
		{
			return ((::UnityEngine::InputSystem::InputSettings_BackgroundBehavior(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_BACKGROUNDBEHAVIOR_OFFSET))(this);
		}

		::System::Single get_tapRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_TAPRADIUS_OFFSET))(this);
		}

		::System::Boolean IsFeatureEnabled(::System::String* BDEF23D4EA96362D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_ISFEATUREENABLED_OFFSET))(this, BDEF23D4EA96362D);
		}

		::System::Void set_compensateForScreenOrientation(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_COMPENSATEFORSCREENORIENTATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_defaultDeadzoneMin(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_DEFAULTDEADZONEMIN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_disableRedundantEventsMerging(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_DISABLEREDUNDANTEVENTSMERGING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetInternalFeatureFlag(::System::String* BDEF23D4EA96362D, ::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SETINTERNALFEATUREFLAG_OFFSET))(this, BDEF23D4EA96362D, A22745965382A559);
		}

		::System::Void set_filterNoiseOnCurrent(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_FILTERNOISEONCURRENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_maxQueuedEventsPerUpdate()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_MAXQUEUEDEVENTSPERUPDATE_OFFSET))(this);
		}

		::System::Boolean get_shortcutKeysConsumeInput()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_SHORTCUTKEYSCONSUMEINPUT_OFFSET))(this);
		}

		::System::Void set_maxEventBytesPerUpdate(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_MAXEVENTBYTESPERUPDATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_disableRedundantEventsMerging()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_DISABLEREDUNDANTEVENTSMERGING_OFFSET))(this);
		}

		::System::Single get_defaultButtonPressPoint()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_DEFAULTBUTTONPRESSPOINT_OFFSET))(this);
		}

		::System::Void set_shortcutKeysConsumeInput(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_SHORTCUTKEYSCONSUMEINPUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_defaultTapTime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_DEFAULTTAPTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_updateMode(::UnityEngine::InputSystem::InputSettings_UpdateMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputSettings_UpdateMode))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_UPDATEMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_backgroundBehavior(::UnityEngine::InputSystem::InputSettings_BackgroundBehavior E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputSettings_BackgroundBehavior))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_BACKGROUNDBEHAVIOR_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::System::String*> get_supportedDevices()
		{
			return ((::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::System::String*>(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_SUPPORTEDDEVICES_OFFSET))(this);
		}

		::System::Single get_multiTapDelayTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_MULTITAPDELAYTIME_OFFSET))(this);
		}

		::UnityEngine::InputSystem::InputSettings_EditorInputBehaviorInPlayMode get_editorInputBehaviorInPlayMode()
		{
			return ((::UnityEngine::InputSystem::InputSettings_EditorInputBehaviorInPlayMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_EDITORINPUTBEHAVIORINPLAYMODE_OFFSET))(this);
		}

		::System::Void set_supportedDevices(::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::System::String*> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::System::String*>))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_SUPPORTEDDEVICES_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::InputSystem::InputSettings_UpdateMode get_updateMode()
		{
			return ((::UnityEngine::InputSystem::InputSettings_UpdateMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_UPDATEMODE_OFFSET))(this);
		}

		::System::Single get_defaultTapTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_DEFAULTTAPTIME_OFFSET))(this);
		}

		::System::Void set_tapRadius(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_SET_TAPRADIUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_defaultHoldTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTSETTINGS_GET_DEFAULTHOLDTIME_OFFSET))(this);
		}
	};
}
