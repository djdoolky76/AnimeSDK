#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/RaycastResult.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine::UI { class Image; }

#define MIHOYO_VIRTUALCURSOR_ADDPOSITIONDELTA_OFFSET UNITYSDK_OFFSET(0xC0F1A00)
#define MIHOYO_VIRTUALCURSOR_ADDSTICKINPUT_OFFSET UNITYSDK_OFFSET(0xC0F18B0)
#define MIHOYO_VIRTUALCURSOR_APPLYICONPOSITION_OFFSET UNITYSDK_OFFSET(0xC0F1330)
#define MIHOYO_VIRTUALCURSOR_AWAKE_OFFSET UNITYSDK_OFFSET(0xC0F0A70)
#define MIHOYO_VIRTUALCURSOR_CACHECANVAS_OFFSET UNITYSDK_OFFSET(0xC0F0E10)
#define MIHOYO_VIRTUALCURSOR_CLAMPTOSCREEN_OFFSET UNITYSDK_OFFSET(0xC0F1200)
#define MIHOYO_VIRTUALCURSOR_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xC0F0900)
#define MIHOYO_VIRTUALCURSOR_GET_ISMOUSEACTIVE_OFFSET UNITYSDK_OFFSET(0xC0F0870)
#define MIHOYO_VIRTUALCURSOR_GET_ISSHOWNBYUI_OFFSET UNITYSDK_OFFSET(0xC0F15D0)
#define MIHOYO_VIRTUALCURSOR_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xC0F08E0)
#define MIHOYO_VIRTUALCURSOR_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xC0F2170)
#define MIHOYO_VIRTUALCURSOR_HIDE_OFFSET UNITYSDK_OFFSET(0xC0F2000)
#define MIHOYO_VIRTUALCURSOR_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xC0F1030)
#define MIHOYO_VIRTUALCURSOR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC0F0910)
#define MIHOYO_VIRTUALCURSOR_SETCAPTURESUPPRESSED_OFFSET UNITYSDK_OFFSET(0xC0F1F40)
#define MIHOYO_VIRTUALCURSOR_SETCURSORSPRITE_OFFSET UNITYSDK_OFFSET(0xC0F1D70)
#define MIHOYO_VIRTUALCURSOR_SETMODEENABLED_OFFSET UNITYSDK_OFFSET(0xC0F27E0)
#define MIHOYO_VIRTUALCURSOR_SETMOUSEACTIVE_OFFSET UNITYSDK_OFFSET(0xC0F15E0)
#define MIHOYO_VIRTUALCURSOR_SETMOUSETEMPORARYSHOW_OFFSET UNITYSDK_OFFSET(0xC0F1B00)
#define MIHOYO_VIRTUALCURSOR_SETPOSITION_OFFSET UNITYSDK_OFFSET(0xC0F17F0)
#define MIHOYO_VIRTUALCURSOR_SETSCALE_OFFSET UNITYSDK_OFFSET(0xC0F2690)
#define MIHOYO_VIRTUALCURSOR_SHOW_OFFSET UNITYSDK_OFFSET(0xC0F20B0)
#define MIHOYO_VIRTUALCURSOR_SIMULATECLICK_OFFSET UNITYSDK_OFFSET(0xC0F2180)
#define MIHOYO_VIRTUALCURSOR_SYNCMOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0xC0F1BC0)
#define MIHOYO_VIRTUALCURSOR_UPDATEVISIBILITY_OFFSET UNITYSDK_OFFSET(0xC0F1680)
#define MIHOYO_VIRTUALCURSOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC0F0880)

namespace miHoYo
{
	inline static constexpr unsigned int VirtualCursor_TypeDefinitionIndex = 11553;

	class VirtualCursor : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::miHoYo::VirtualCursor** StaticGet__instance()
		{
			return (::miHoYo::VirtualCursor**)Il2CppClass::FromTypeDefinitionIndex(VirtualCursor_TypeDefinitionIndex)->GetStaticField(0xEDF8, 2);
		}
		::UnityEngine::Canvas* canvas; // 0x20
		::UnityEngine::RectTransform* iconRoot; // 0x28
		::UnityEngine::UI::Image* icon; // 0x30
		::System::Single normalizedSpeed; // 0x38
		::UnityEngine::Vector2 _screenPos; // 0x3C
		::System::Boolean _modeEnabled; // 0x44
		::System::Boolean _shownByUI; // 0x45
		::System::Boolean _shownByMouse; // 0x46
		::System::Boolean _mouseActive; // 0x47
		::System::Boolean m_IsCaptureSuppressed; // 0x48
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::UnityEngine::EventSystems::RaycastResult>* _raycastBuffer; // 0x50
		::UnityEngine::Camera* _canvasCamera; // 0x58
		::UnityEngine::RectTransform* _canvasRect; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsMouseActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR_GET_ISMOUSEACTIVE_OFFSET))(this);
		}

		::System::Boolean get_IsVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR_GET_ISVISIBLE_OFFSET))(this);
		}

		static ::miHoYo::VirtualCursor* get_Instance()
		{
			return ((::miHoYo::VirtualCursor*(*)())((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR_GET_INSTANCE_OFFSET))();
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR_ONDESTROY_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR_AWAKE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR_LATEUPDATE_OFFSET))(this);
		}

		::System::Boolean get_IsShownByUI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR_GET_ISSHOWNBYUI_OFFSET))(this);
		}

		::System::Void SetMouseActive(::System::Boolean A28AE8E25EF04884)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR_SETMOUSEACTIVE_OFFSET))(this, A28AE8E25EF04884);
		}

		::System::Void UpdateVisibility()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR_UPDATEVISIBILITY_OFFSET))(this);
		}

		::System::Void SetPosition(::UnityEngine::Vector2 FB5AA0C2D9AFEEF9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR_SETPOSITION_OFFSET))(this, FB5AA0C2D9AFEEF9);
		}

		::System::Void AddStickInput(::UnityEngine::Vector2 F9AB9A3BBB94C525, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR_ADDSTICKINPUT_OFFSET))(this, F9AB9A3BBB94C525, E137857F053F828C);
		}

		::System::Void AddPositionDelta(::UnityEngine::Vector2 E31D7B77C2E4D63C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR_ADDPOSITIONDELTA_OFFSET))(this, E31D7B77C2E4D63C);
		}

		::System::Void SetMouseTemporaryShow(::System::Boolean AC7B37BD71D05A5B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR_SETMOUSETEMPORARYSHOW_OFFSET))(this, AC7B37BD71D05A5B);
		}

		::System::Void SyncMousePosition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR_SYNCMOUSEPOSITION_OFFSET))(this);
		}

		::System::Void SetCursorSprite(::UnityEngine::Sprite* E6FC202C970E78C9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR_SETCURSORSPRITE_OFFSET))(this, E6FC202C970E78C9);
		}

		::System::Void SetCaptureSuppressed(::System::Boolean F7FF6BFE5E904065)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR_SETCAPTURESUPPRESSED_OFFSET))(this, F7FF6BFE5E904065);
		}

		::System::Void Hide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR_HIDE_OFFSET))(this);
		}

		::System::Void Show()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR_SHOW_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_Position()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR_GET_POSITION_OFFSET))(this);
		}

		::UnityEngine::Vector2 ClampToScreen(::UnityEngine::Vector2 A1602CC9D020D358)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR_CLAMPTOSCREEN_OFFSET))(this, A1602CC9D020D358);
		}

		::System::Void CacheCanvas()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR_CACHECANVAS_OFFSET))(this);
		}

		::System::Void ApplyIconPosition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR_APPLYICONPOSITION_OFFSET))(this);
		}

		::System::Void SimulateClick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR_SIMULATECLICK_OFFSET))(this);
		}

		::System::Void SetScale(::System::Single BE6B880A8A179B1B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR_SETSCALE_OFFSET))(this, BE6B880A8A179B1B);
		}

		::System::Void SetModeEnabled(::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_VIRTUALCURSOR_SETMODEENABLED_OFFSET))(this, A22745965382A559);
		}
	};
}
