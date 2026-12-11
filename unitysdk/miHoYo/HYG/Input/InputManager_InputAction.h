#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/InputActionType.h"
#include "unitysdk/miHoYo/HYG/Input/ControlModeType.h"
#include "unitysdk/miHoYo/HYG/Input/InputManager_InputAction_InputActionData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine::InputSystem { class InputAction; }
namespace UnityEngine::InputSystem { class InputControl; }

#define MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_EVALUATESTICKDIRECTION_OFFSET UNITYSDK_OFFSET(0xCB6B820)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_FIXSTARTTIMEBYCURRENT_OFFSET UNITYSDK_OFFSET(0xCB6C420)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_FIXSTARTTIME_OFFSET UNITYSDK_OFFSET(0xCB6C340)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_GET_ISINPROGRESS_OFFSET UNITYSDK_OFFSET(0xCB6BBE0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_GET_ISPRESSED_OFFSET UNITYSDK_OFFSET(0xCB6BB60)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_GET_WASPERFORMEDTHISFRAME_OFFSET UNITYSDK_OFFSET(0xCB6B710)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_GET_WASPRESSEDTHISFRAME_OFFSET UNITYSDK_OFFSET(0xCB6B790)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_GET_WASRELEASEDTHISFRAME_OFFSET UNITYSDK_OFFSET(0xCB6BAD0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_GET_WASREPEATEDTHISFRAME_OFFSET UNITYSDK_OFFSET(0xCB6BC50)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCB6C5C0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_INITACTIONDATA_OFFSET UNITYSDK_OFFSET(0xCB6B530)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_READVALUEASOBJECT_OFFSET UNITYSDK_OFFSET(0xCB6BC90)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_RESET_OFFSET UNITYSDK_OFFSET(0xCB6C090)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_SETACTION_OFFSET UNITYSDK_OFFSET(0xCB6BE20)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_SETCONTROLMODE_OFFSET UNITYSDK_OFFSET(0xCB6BFE0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_SETVECTOR2_OFFSET UNITYSDK_OFFSET(0xCB6C510)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_SET_WASREPEATEDTHISFRAME_OFFSET UNITYSDK_OFFSET(0xCB6BC80)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_TICK_OFFSET UNITYSDK_OFFSET(0xCB6C160)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xCB6C780)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int InputManager_InputAction_TypeDefinitionIndex = 15488;

	class InputManager_InputAction : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_ID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(InputManager_InputAction_TypeDefinitionIndex)->GetStaticField(0x8DD4, 1);
		}
		::UnityEngine::InputSystem::InputAction* action; // 0x10
		::UnityEngine::InputSystem::InputControl* control; // 0x18
		::System::String* path; // 0x20
		::System::String* name; // 0x28
		::System::Double _longPressTime; // 0x30
		::System::Int32 id; // 0x38
		::System::Boolean markForDel; // 0x3C
		::System::Boolean _isStickDir; // 0x3D
		::System::Boolean fromPool; // 0x3E
		::System::Boolean wasLongPressedThisFrame; // 0x3F
		::UnityEngine::InputSystem::InputActionType type; // 0x40
		::System::Int32 hashCode; // 0x44
		::System::Double _repeatTime; // 0x48
		::miHoYo::HYG::Input::InputManager_InputAction_InputActionData _data; // 0x50
		::System::Boolean _wasRepeatedThisFrame; // 0x6C
		::System::Boolean _stickDirActivePrev; // 0x6D
		::System::Byte _padding0[0x2];
		::System::Double _startTime; // 0x70
		::System::Nullable_1<::miHoYo::HYG::Input::ControlModeType> controlModeType; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION__CTOR_OFFSET))(this);
		}

		::System::Void InitActionData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_INITACTIONDATA_OFFSET))(this);
		}

		::System::Boolean get_wasPerformedThisFrame()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_GET_WASPERFORMEDTHISFRAME_OFFSET))(this);
		}

		::System::Boolean get_wasPressedThisFrame()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_GET_WASPRESSEDTHISFRAME_OFFSET))(this);
		}

		::System::Boolean get_wasReleasedThisFrame()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_GET_WASRELEASEDTHISFRAME_OFFSET))(this);
		}

		::System::Boolean get_isPressed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_GET_ISPRESSED_OFFSET))(this);
		}

		::System::Boolean get_isInProgress()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_GET_ISINPROGRESS_OFFSET))(this);
		}

		::System::Boolean get_wasRepeatedThisFrame()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_GET_WASREPEATEDTHISFRAME_OFFSET))(this);
		}

		::System::Void set_wasRepeatedThisFrame(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_SET_WASREPEATEDTHISFRAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* ReadValueAsObject()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_READVALUEASOBJECT_OFFSET))(this);
		}

		::System::Void SetAction(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputAction*, ::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_SETACTION_OFFSET))(this, B68FE63E3C4511BA, AAB35B8CEE927536);
		}

		::System::Void SetControlMode(::System::Nullable_1<::miHoYo::HYG::Input::ControlModeType> F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::miHoYo::HYG::Input::ControlModeType>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_SETCONTROLMODE_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_RESET_OFFSET))(this);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_TICK_OFFSET))(this);
		}

		::System::Void FixStartTime(::System::Single F4844B65682B98AA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_FIXSTARTTIME_OFFSET))(this, F4844B65682B98AA);
		}

		::System::Void FixStartTimeByCurrent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_FIXSTARTTIMEBYCURRENT_OFFSET))(this);
		}

		::System::Void SetVector2(::UnityEngine::Vector2 BCE7ABB9696C7107)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_SETVECTOR2_OFFSET))(this, BCE7ABB9696C7107);
		}

		::System::Boolean EvaluateStickDirection()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_EVALUATESTICKDIRECTION_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTACTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
