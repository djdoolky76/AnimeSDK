#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/TouchState.h"
#include "unitysdk/UnityEngine/InputSystem/Touchscreen.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine { class MonoBehaviour; }

#define MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH_BEGINTOUCHINTERNAL_OFFSET UNITYSDK_OFFSET(0xA1603D0)
#define MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH_BEGINTOUCH_OFFSET UNITYSDK_OFFSET(0xA160910)
#define MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH_CREATEVIRTUALTOUCHSCREEN_OFFSET UNITYSDK_OFFSET(0xA160780)
#define MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH_ENDTOUCHINTERNAL_OFFSET UNITYSDK_OFFSET(0xA160110)
#define MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH_ENDTOUCH_OFFSET UNITYSDK_OFFSET(0xA160F70)
#define MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH_FLUSHFRAME_OFFSET UNITYSDK_OFFSET(0xA15FCF0)
#define MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH_GETID_OFFSET UNITYSDK_OFFSET(0xA161120)
#define MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH_GET_TOUCHSCREENVIRTUALTOUCH_OFFSET UNITYSDK_OFFSET(0xA160670)
#define MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH_ISFRAMEMOVETOOLARGE_OFFSET UNITYSDK_OFFSET(0xA160E40)
#define MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH_MOVETOUCH_OFFSET UNITYSDK_OFFSET(0xA160AA0)
#define MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH_RESTARTTOUCHAT_OFFSET UNITYSDK_OFFSET(0xA160300)
#define MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH__CCTOR_OFFSET UNITYSDK_OFFSET(0xA15FC50)
#define MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH__CTOR_OFFSET UNITYSDK_OFFSET(0xA161200)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int TouchScreenVirtualTouch_TypeDefinitionIndex = 23950;

	class TouchScreenVirtualTouch : public ::UnityEngine::InputSystem::Touchscreen
	{
	public:
		static ::System::String** StaticGet_DEVICE_NAME()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TouchScreenVirtualTouch_TypeDefinitionIndex)->GetStaticField(0x9B58, 2);
		}
		static ::miHoYo::HYG::Input::TouchScreenVirtualTouch** StaticGet__touchScreenVirtualTouch()
		{
			return (::miHoYo::HYG::Input::TouchScreenVirtualTouch**)Il2CppClass::FromTypeDefinitionIndex(TouchScreenVirtualTouch_TypeDefinitionIndex)->GetStaticField(0x9B60, 2);
		}
		static ::System::Int32* StaticGet_touchId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TouchScreenVirtualTouch_TypeDefinitionIndex)->GetStaticField(0x6FCC, 1);
		}
		::UnityEngine::MonoBehaviour* _owner; // 0x1B8
		::UnityEngine::Vector2 _lastDelta; // 0x1C0
		::System::Single _positionScale; // 0x1C8
		::System::Int32 _fillFramesRemaining; // 0x1CC
		::System::Int32 maxConsecutiveFillFrames; // 0x1D0
		::System::Boolean _hasNewDataThisFrame; // 0x1D4
		::System::Boolean _isActive; // 0x1D5
		::System::Byte _padding0[0x2];
		::System::Int32 _lastFlushFrame; // 0x1D8
		::System::Single maxFrameMoveRatio; // 0x1DC
		::UnityEngine::InputSystem::LowLevel::TouchState _touchState; // 0x1E0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH__CTOR_OFFSET))(this);
		}

		::System::Void FlushFrame()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH_FLUSHFRAME_OFFSET))(this);
		}

		::System::Void EndTouchInternal(::UnityEngine::Vector2 E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH_ENDTOUCHINTERNAL_OFFSET))(this, E9B0D312D0999C8E);
		}

		::System::Void RestartTouchAt(::UnityEngine::Vector2 E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH_RESTARTTOUCHAT_OFFSET))(this, E9B0D312D0999C8E);
		}

		static ::miHoYo::HYG::Input::TouchScreenVirtualTouch* get_touchScreenVirtualTouch()
		{
			return ((::miHoYo::HYG::Input::TouchScreenVirtualTouch*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH_GET_TOUCHSCREENVIRTUALTOUCH_OFFSET))();
		}

		::System::Boolean BeginTouch(::UnityEngine::MonoBehaviour* B57A48BA7F25F541, ::UnityEngine::Vector2 E9B0D312D0999C8E, ::System::Boolean AE6E0E146852D544, ::System::Single BB78E4779676A426)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::MonoBehaviour*, ::UnityEngine::Vector2, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH_BEGINTOUCH_OFFSET))(this, B57A48BA7F25F541, E9B0D312D0999C8E, AE6E0E146852D544, BB78E4779676A426);
		}

		::System::Void MoveTouch(::UnityEngine::MonoBehaviour* B57A48BA7F25F541, ::UnityEngine::Vector2 E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MonoBehaviour*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH_MOVETOUCH_OFFSET))(this, B57A48BA7F25F541, E9B0D312D0999C8E);
		}

		::System::Boolean IsFrameMoveTooLarge(::UnityEngine::Vector2 E9B0D312D0999C8E)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH_ISFRAMEMOVETOOLARGE_OFFSET))(this, E9B0D312D0999C8E);
		}

		::System::Void EndTouch(::UnityEngine::MonoBehaviour* B57A48BA7F25F541, ::UnityEngine::Vector2 E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MonoBehaviour*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH_ENDTOUCH_OFFSET))(this, B57A48BA7F25F541, E9B0D312D0999C8E);
		}

		::System::Void BeginTouchInternal(::UnityEngine::MonoBehaviour* B57A48BA7F25F541, ::UnityEngine::Vector2 E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MonoBehaviour*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH_BEGINTOUCHINTERNAL_OFFSET))(this, B57A48BA7F25F541, E9B0D312D0999C8E);
		}

		static ::System::Int32 GetId()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH_GETID_OFFSET))();
		}

		static ::miHoYo::HYG::Input::TouchScreenVirtualTouch* CreateVirtualTouchScreen()
		{
			return ((::miHoYo::HYG::Input::TouchScreenVirtualTouch*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALTOUCH_CREATEVIRTUALTOUCHSCREEN_OFFSET))();
		}
	};
}
