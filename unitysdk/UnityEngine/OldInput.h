#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/Key.h"
#include "unitysdk/UnityEngine/DeviceOrientation.h"
#include "unitysdk/UnityEngine/IMECompositionMode.h"
#include "unitysdk/UnityEngine/KeyCode.h"
#include "unitysdk/UnityEngine/AccelerationEvent.h"
#include "unitysdk/UnityEngine/PenData.h"
#include "unitysdk/UnityEngine/Touch.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class Compass; }
namespace UnityEngine { class Gyroscope; }
namespace UnityEngine { class LocationService; }

#define UNITYENGINE_OLDINPUT_CLEARLASTPENCONTACTEVENT_OFFSET UNITYSDK_OFFSET(0x8C5DD20)
#define UNITYENGINE_OLDINPUT_CONVERT_OFFSET UNITYSDK_OFFSET(0x8C5DF80)
#define UNITYENGINE_OLDINPUT_GETACCELERATIONEVENT_OFFSET UNITYSDK_OFFSET(0x8C60080)
#define UNITYENGINE_OLDINPUT_GETAXISRAW_OFFSET UNITYSDK_OFFSET(0x8C5F580)
#define UNITYENGINE_OLDINPUT_GETAXIS_OFFSET UNITYSDK_OFFSET(0x8C5ECF0)
#define UNITYENGINE_OLDINPUT_GETBUTTONDOWN_OFFSET UNITYSDK_OFFSET(0x8C5E9C0)
#define UNITYENGINE_OLDINPUT_GETBUTTONUP_OFFSET UNITYSDK_OFFSET(0x8C5FF10)
#define UNITYENGINE_OLDINPUT_GETBUTTON_OFFSET UNITYSDK_OFFSET(0x8C5EB40)
#define UNITYENGINE_OLDINPUT_GETJOYSTICKNAMES_OFFSET UNITYSDK_OFFSET(0x8C5FD70)
#define UNITYENGINE_OLDINPUT_GETKEYDOWN_1_OFFSET UNITYSDK_OFFSET(0x8C5FE50)
#define UNITYENGINE_OLDINPUT_GETKEYDOWN_OFFSET UNITYSDK_OFFSET(0x8C5E4A0)
#define UNITYENGINE_OLDINPUT_GETKEYUP_1_OFFSET UNITYSDK_OFFSET(0x8C60160)
#define UNITYENGINE_OLDINPUT_GETKEYUP_OFFSET UNITYSDK_OFFSET(0x8C5DE80)
#define UNITYENGINE_OLDINPUT_GETKEY_1_OFFSET UNITYSDK_OFFSET(0x8C5FFB0)
#define UNITYENGINE_OLDINPUT_GETKEY_OFFSET UNITYSDK_OFFSET(0x8C5E6D0)
#define UNITYENGINE_OLDINPUT_GETLASTPENCONTACTEVENT_OFFSET UNITYSDK_OFFSET(0x8C5E910)
#define UNITYENGINE_OLDINPUT_GETMOUSEBUTTONDOWN_OFFSET UNITYSDK_OFFSET(0x8C5E5A0)
#define UNITYENGINE_OLDINPUT_GETMOUSEBUTTONUP_OFFSET UNITYSDK_OFFSET(0x8C5E370)
#define UNITYENGINE_OLDINPUT_GETMOUSEBUTTON_OFFSET UNITYSDK_OFFSET(0x8C5E7D0)
#define UNITYENGINE_OLDINPUT_GETPENEVENT_OFFSET UNITYSDK_OFFSET(0x8C5DC70)
#define UNITYENGINE_OLDINPUT_GETTOUCH_OFFSET UNITYSDK_OFFSET(0x8C5EA60)
#define UNITYENGINE_OLDINPUT_GET_ACCELERATIONEVENTCOUNT_OFFSET UNITYSDK_OFFSET(0x8C5EC00)
#define UNITYENGINE_OLDINPUT_GET_ACCELERATIONEVENTS_OFFSET UNITYSDK_OFFSET(0x8C5ECE0)
#define UNITYENGINE_OLDINPUT_GET_ACCELERATION_OFFSET UNITYSDK_OFFSET(0x8C5EB20)
#define UNITYENGINE_OLDINPUT_GET_ANYKEYDOWN_OFFSET UNITYSDK_OFFSET(0x8C60050)
#define UNITYENGINE_OLDINPUT_GET_ANYKEY_OFFSET UNITYSDK_OFFSET(0x8C5E6C0)
#define UNITYENGINE_OLDINPUT_GET_BACKBUTTONLEAVESAPP_OFFSET UNITYSDK_OFFSET(0x8C5E8F0)
#define UNITYENGINE_OLDINPUT_GET_COMPASS_OFFSET UNITYSDK_OFFSET(0x8C5DC50)
#define UNITYENGINE_OLDINPUT_GET_COMPENSATESENSORS_OFFSET UNITYSDK_OFFSET(0x8C5DE50)
#define UNITYENGINE_OLDINPUT_GET_COMPOSITIONCURSORPOS_OFFSET UNITYSDK_OFFSET(0x8C5DC60)
#define UNITYENGINE_OLDINPUT_GET_COMPOSITIONSTRING_OFFSET UNITYSDK_OFFSET(0x8C5DE40)
#define UNITYENGINE_OLDINPUT_GET_DEVICEORIENTATION_OFFSET UNITYSDK_OFFSET(0x8C60070)
#define UNITYENGINE_OLDINPUT_GET_EATKEYPRESSONTEXTFIELDFOCUS_OFFSET UNITYSDK_OFFSET(0x8C5DE70)
#define UNITYENGINE_OLDINPUT_GET_GYRO_OFFSET UNITYSDK_OFFSET(0x8C5FE20)
#define UNITYENGINE_OLDINPUT_GET_IMECOMPOSITIONMODE_OFFSET UNITYSDK_OFFSET(0x8C5EC30)
#define UNITYENGINE_OLDINPUT_GET_IMEISSELECTED_OFFSET UNITYSDK_OFFSET(0x8C5F4D0)
#define UNITYENGINE_OLDINPUT_GET_INPUTSTRING_OFFSET UNITYSDK_OFFSET(0x8C5EC10)
#define UNITYENGINE_OLDINPUT_GET_ISGYROAVAILABLE_OFFSET UNITYSDK_OFFSET(0x8C5FD60)
#define UNITYENGINE_OLDINPUT_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x8C5FE00)
#define UNITYENGINE_OLDINPUT_GET_MOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x8C60130)
#define UNITYENGINE_OLDINPUT_GET_MOUSEPRESENT_OFFSET UNITYSDK_OFFSET(0x8C5FF00)
#define UNITYENGINE_OLDINPUT_GET_MOUSESCROLLDELTA_OFFSET UNITYSDK_OFFSET(0x8C5EC20)
#define UNITYENGINE_OLDINPUT_GET_MULTITOUCHENABLED_OFFSET UNITYSDK_OFFSET(0x8C5DE60)
#define UNITYENGINE_OLDINPUT_GET_PENEVENTCOUNT_OFFSET UNITYSDK_OFFSET(0x8C5FE40)
#define UNITYENGINE_OLDINPUT_GET_STYLUSTOUCHSUPPORTED_OFFSET UNITYSDK_OFFSET(0x8C60060)
#define UNITYENGINE_OLDINPUT_GET_TOUCHCOUNT_OFFSET UNITYSDK_OFFSET(0x8C5F570)
#define UNITYENGINE_OLDINPUT_GET_TOUCHES_OFFSET UNITYSDK_OFFSET(0x8C5FE10)
#define UNITYENGINE_OLDINPUT_GET_TOUCHPRESSURESUPPORTED_OFFSET UNITYSDK_OFFSET(0x8C5E490)
#define UNITYENGINE_OLDINPUT_GET_TOUCHSUPPORTED_OFFSET UNITYSDK_OFFSET(0x8C5EBF0)
#define UNITYENGINE_OLDINPUT_ISJOYSTICKPRECONFIGURED_OFFSET UNITYSDK_OFFSET(0x8C5EC40)
#define UNITYENGINE_OLDINPUT_RESETINPUTAXES_OFFSET UNITYSDK_OFFSET(0x8C5DDB0)
#define UNITYENGINE_OLDINPUT_RESETPENEVENTS_OFFSET UNITYSDK_OFFSET(0x8C5F4E0)
#define UNITYENGINE_OLDINPUT_SET_BACKBUTTONLEAVESAPP_OFFSET UNITYSDK_OFFSET(0x8C5EBE0)
#define UNITYENGINE_OLDINPUT_SET_COMPENSATESENSORS_OFFSET UNITYSDK_OFFSET(0x8C5FE30)
#define UNITYENGINE_OLDINPUT_SET_COMPOSITIONCURSORPOS_OFFSET UNITYSDK_OFFSET(0x8C5FEF0)
#define UNITYENGINE_OLDINPUT_SET_EATKEYPRESSONTEXTFIELDFOCUS_OFFSET UNITYSDK_OFFSET(0x8C5DC40)
#define UNITYENGINE_OLDINPUT_SET_IMECOMPOSITIONMODE_OFFSET UNITYSDK_OFFSET(0x8C60150)
#define UNITYENGINE_OLDINPUT_SET_MULTITOUCHENABLED_OFFSET UNITYSDK_OFFSET(0x8C5E900)

namespace UnityEngine
{
	inline static constexpr unsigned int OldInput_TypeDefinitionIndex = 2160;

	class OldInput : public ::System::Object
	{
	public:
		static ::System::String** StaticGet__compositionString_k__BackingField()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(OldInput_TypeDefinitionIndex)->GetStaticField(0x7438, 2);
		}
		static ::System::String** StaticGet__inputString_k__BackingField()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(OldInput_TypeDefinitionIndex)->GetStaticField(0x7440, 2);
		}
		static ::UnityEngine::IMECompositionMode* StaticGet__imeCompositionMode_k__BackingField()
		{
			return (::UnityEngine::IMECompositionMode*)Il2CppClass::FromTypeDefinitionIndex(OldInput_TypeDefinitionIndex)->GetStaticField(0x627C, 1);
		}
		static ::System::Boolean* StaticGet_simulateMouseWithTouches()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OldInput_TypeDefinitionIndex)->GetStaticField(0x6280, 1);
		}
		static ::System::Boolean* StaticGet__isGyroAvailable_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OldInput_TypeDefinitionIndex)->GetStaticField(0x6281, 1);
		}
		static ::System::Int32* StaticGet__accelerationEventCount_k__BackingField()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OldInput_TypeDefinitionIndex)->GetStaticField(0x6284, 1);
		}
		static ::System::Boolean* StaticGet__eatKeyPressOnTextFieldFocus_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OldInput_TypeDefinitionIndex)->GetStaticField(0x6288, 1);
		}
		static ::System::Boolean* StaticGet__stylusTouchSupported_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OldInput_TypeDefinitionIndex)->GetStaticField(0x6289, 1);
		}
		static ::System::Boolean* StaticGet__multiTouchEnabled_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OldInput_TypeDefinitionIndex)->GetStaticField(0x628A, 1);
		}
		static ::System::Boolean* StaticGet__backButtonLeavesApp_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OldInput_TypeDefinitionIndex)->GetStaticField(0x628B, 1);
		}
		static ::System::Boolean* StaticGet__compensateSensors_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OldInput_TypeDefinitionIndex)->GetStaticField(0x628C, 1);
		}
		static ::System::Boolean* StaticGet__touchSupported_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OldInput_TypeDefinitionIndex)->GetStaticField(0x628D, 1);
		}
		static ::System::Boolean* StaticGet__anyKeyDown_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OldInput_TypeDefinitionIndex)->GetStaticField(0x628E, 1);
		}
		static ::UnityEngine::DeviceOrientation* StaticGet__deviceOrientation_k__BackingField()
		{
			return (::UnityEngine::DeviceOrientation*)Il2CppClass::FromTypeDefinitionIndex(OldInput_TypeDefinitionIndex)->GetStaticField(0x6290, 1);
		}
		static ::System::Boolean* StaticGet__mousePresent_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OldInput_TypeDefinitionIndex)->GetStaticField(0x6294, 1);
		}
		static ::System::Boolean* StaticGet__anyKey_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OldInput_TypeDefinitionIndex)->GetStaticField(0x6295, 1);
		}
		static ::System::Boolean* StaticGet__imeIsSelected_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OldInput_TypeDefinitionIndex)->GetStaticField(0x6296, 1);
		}
		static ::System::Boolean* StaticGet__touchPressureSupported_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OldInput_TypeDefinitionIndex)->GetStaticField(0x6297, 1);
		}
		static ::System::Int32* StaticGet__penEventCount_k__BackingField()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OldInput_TypeDefinitionIndex)->GetStaticField(0x6298, 1);
		}
		// static const ::System::String* Axis_ScrollWheel; // 0x0
		// static const ::System::String* Axis_Mouse_X; // 0x0
		// static const ::System::String* Axis_Mouse_Y; // 0x0
		// static const ::System::String* Axis_Horizontal; // 0x0
		// static const ::System::String* Axis_Vertical; // 0x0

		static ::System::Void set_eatKeyPressOnTextFieldFocus(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_SET_EATKEYPRESSONTEXTFIELDFOCUS_OFFSET))(E195662459BB85EA);
		}

		static ::UnityEngine::Compass* get_compass()
		{
			return ((::UnityEngine::Compass*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_COMPASS_OFFSET))();
		}

		static ::UnityEngine::Vector2 get_compositionCursorPos()
		{
			return ((::UnityEngine::Vector2(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_COMPOSITIONCURSORPOS_OFFSET))();
		}

		static ::UnityEngine::PenData GetPenEvent(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::PenData(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GETPENEVENT_OFFSET))(A49D34EC4D431153);
		}

		static ::System::Void ClearLastPenContactEvent()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_CLEARLASTPENCONTACTEVENT_OFFSET))();
		}

		static ::System::Void ResetInputAxes()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_RESETINPUTAXES_OFFSET))();
		}

		static ::System::String* get_compositionString()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_COMPOSITIONSTRING_OFFSET))();
		}

		static ::System::Boolean get_compensateSensors()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_COMPENSATESENSORS_OFFSET))();
		}

		static ::System::Boolean get_multiTouchEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_MULTITOUCHENABLED_OFFSET))();
		}

		static ::System::Boolean get_eatKeyPressOnTextFieldFocus()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_EATKEYPRESSONTEXTFIELDFOCUS_OFFSET))();
		}

		static ::System::Boolean GetKeyUp(::UnityEngine::KeyCode A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::UnityEngine::KeyCode))((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GETKEYUP_OFFSET))(A4976DFCF4542F84);
		}

		static ::System::Boolean get_touchPressureSupported()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_TOUCHPRESSURESUPPORTED_OFFSET))();
		}

		static ::System::Boolean GetKeyDown(::UnityEngine::KeyCode A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::UnityEngine::KeyCode))((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GETKEYDOWN_OFFSET))(A4976DFCF4542F84);
		}

		static ::System::Boolean get_anyKey()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_ANYKEY_OFFSET))();
		}

		static ::System::Boolean GetKey(::UnityEngine::KeyCode A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::UnityEngine::KeyCode))((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GETKEY_OFFSET))(A4976DFCF4542F84);
		}

		static ::System::Boolean get_backButtonLeavesApp()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_BACKBUTTONLEAVESAPP_OFFSET))();
		}

		static ::System::Void set_multiTouchEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_SET_MULTITOUCHENABLED_OFFSET))(E195662459BB85EA);
		}

		static ::UnityEngine::PenData GetLastPenContactEvent()
		{
			return ((::UnityEngine::PenData(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GETLASTPENCONTACTEVENT_OFFSET))();
		}

		static ::System::Boolean GetButtonDown(::System::String* BD3650E4EB697C63)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GETBUTTONDOWN_OFFSET))(BD3650E4EB697C63);
		}

		static ::UnityEngine::Touch GetTouch(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Touch(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GETTOUCH_OFFSET))(A49D34EC4D431153);
		}

		static ::UnityEngine::Vector3 get_acceleration()
		{
			return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_ACCELERATION_OFFSET))();
		}

		static ::System::Boolean GetButton(::System::String* BD3650E4EB697C63)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GETBUTTON_OFFSET))(BD3650E4EB697C63);
		}

		static ::System::Boolean GetMouseButtonDown(::System::Int32 B8A2CDB54B80A4B6)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GETMOUSEBUTTONDOWN_OFFSET))(B8A2CDB54B80A4B6);
		}

		static ::System::Void set_backButtonLeavesApp(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_SET_BACKBUTTONLEAVESAPP_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean get_touchSupported()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_TOUCHSUPPORTED_OFFSET))();
		}

		static ::System::Int32 get_accelerationEventCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_ACCELERATIONEVENTCOUNT_OFFSET))();
		}

		static ::System::String* get_inputString()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_INPUTSTRING_OFFSET))();
		}

		static ::UnityEngine::Vector2 get_mouseScrollDelta()
		{
			return ((::UnityEngine::Vector2(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_MOUSESCROLLDELTA_OFFSET))();
		}

		static ::UnityEngine::IMECompositionMode get_imeCompositionMode()
		{
			return ((::UnityEngine::IMECompositionMode(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_IMECOMPOSITIONMODE_OFFSET))();
		}

		static ::System::Boolean GetMouseButton(::System::Int32 B8A2CDB54B80A4B6)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GETMOUSEBUTTON_OFFSET))(B8A2CDB54B80A4B6);
		}

		static ::System::Boolean IsJoystickPreconfigured(::System::String* B11954235A798225)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_ISJOYSTICKPRECONFIGURED_OFFSET))(B11954235A798225);
		}

		static ::Il2CppArray<::UnityEngine::AccelerationEvent>* get_accelerationEvents()
		{
			return ((::Il2CppArray<::UnityEngine::AccelerationEvent>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_ACCELERATIONEVENTS_OFFSET))();
		}

		static ::System::Single GetAxis(::System::String* E3BBE41C93822AD7)
		{
			return ((::System::Single(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GETAXIS_OFFSET))(E3BBE41C93822AD7);
		}

		static ::System::Boolean get_imeIsSelected()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_IMEISSELECTED_OFFSET))();
		}

		static ::System::Void ResetPenEvents()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_RESETPENEVENTS_OFFSET))();
		}

		static ::System::Int32 get_touchCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_TOUCHCOUNT_OFFSET))();
		}

		static ::System::Single GetAxisRaw(::System::String* E3BBE41C93822AD7)
		{
			return ((::System::Single(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GETAXISRAW_OFFSET))(E3BBE41C93822AD7);
		}

		static ::System::Boolean get_isGyroAvailable()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_ISGYROAVAILABLE_OFFSET))();
		}

		static ::Il2CppArray<::System::String*>* GetJoystickNames()
		{
			return ((::Il2CppArray<::System::String*>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GETJOYSTICKNAMES_OFFSET))();
		}

		static ::UnityEngine::LocationService* get_location()
		{
			return ((::UnityEngine::LocationService*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_LOCATION_OFFSET))();
		}

		static ::Il2CppArray<::UnityEngine::Touch>* get_touches()
		{
			return ((::Il2CppArray<::UnityEngine::Touch>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_TOUCHES_OFFSET))();
		}

		static ::UnityEngine::Gyroscope* get_gyro()
		{
			return ((::UnityEngine::Gyroscope*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_GYRO_OFFSET))();
		}

		static ::UnityEngine::InputSystem::Key Convert(::UnityEngine::KeyCode EBBD8DFCBC8D82B0)
		{
			return ((::UnityEngine::InputSystem::Key(*)(::UnityEngine::KeyCode))((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_CONVERT_OFFSET))(EBBD8DFCBC8D82B0);
		}

		static ::System::Void set_compensateSensors(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_SET_COMPENSATESENSORS_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int32 get_penEventCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_PENEVENTCOUNT_OFFSET))();
		}

		static ::System::Boolean GetKeyDown_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GETKEYDOWN_1_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Void set_compositionCursorPos(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_SET_COMPOSITIONCURSORPOS_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean get_mousePresent()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_MOUSEPRESENT_OFFSET))();
		}

		static ::System::Boolean GetButtonUp(::System::String* BD3650E4EB697C63)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GETBUTTONUP_OFFSET))(BD3650E4EB697C63);
		}

		static ::System::Boolean GetKey_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GETKEY_1_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Boolean get_anyKeyDown()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_ANYKEYDOWN_OFFSET))();
		}

		static ::System::Boolean get_stylusTouchSupported()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_STYLUSTOUCHSUPPORTED_OFFSET))();
		}

		static ::UnityEngine::DeviceOrientation get_deviceOrientation()
		{
			return ((::UnityEngine::DeviceOrientation(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_DEVICEORIENTATION_OFFSET))();
		}

		static ::System::Boolean GetMouseButtonUp(::System::Int32 B8A2CDB54B80A4B6)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GETMOUSEBUTTONUP_OFFSET))(B8A2CDB54B80A4B6);
		}

		static ::UnityEngine::AccelerationEvent GetAccelerationEvent(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::AccelerationEvent(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GETACCELERATIONEVENT_OFFSET))(A49D34EC4D431153);
		}

		static ::UnityEngine::Vector3 get_mousePosition()
		{
			return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GET_MOUSEPOSITION_OFFSET))();
		}

		static ::System::Void set_imeCompositionMode(::UnityEngine::IMECompositionMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::IMECompositionMode))((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_SET_IMECOMPOSITIONMODE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean GetKeyUp_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_OLDINPUT_GETKEYUP_1_OFFSET))(E72BDBB74FF9E4A2);
		}
	};
}
