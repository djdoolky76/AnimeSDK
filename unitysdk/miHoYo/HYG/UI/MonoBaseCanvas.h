#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/UI/DeviceScreenType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class CanvasScaler; }
namespace miHoYo::HYG::UI { class MonoBaseCanvas_IndentBarDrawer; }

#define MIHOYO_HYG_UI_MONOBASECANVAS_GETCANVASSIZE_OFFSET UNITYSDK_OFFSET(0x89E39C0)
#define MIHOYO_HYG_UI_MONOBASECANVAS_GETCANVAS_OFFSET UNITYSDK_OFFSET(0x89E3920)
#define MIHOYO_HYG_UI_MONOBASECANVAS_INITCAMERARECT_OFFSET UNITYSDK_OFFSET(0x89E1C30)
#define MIHOYO_HYG_UI_MONOBASECANVAS_ISCANVASSIZESETTLED_OFFSET UNITYSDK_OFFSET(0x89E2480)
#define MIHOYO_HYG_UI_MONOBASECANVAS_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x89E1840)
#define MIHOYO_HYG_UI_MONOBASECANVAS_ONSCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0x89E3D00)
#define MIHOYO_HYG_UI_MONOBASECANVAS_ONWILLRENDERCANVASES_OFFSET UNITYSDK_OFFSET(0x89E20E0)
#define MIHOYO_HYG_UI_MONOBASECANVAS_REFRESHCAMERARECT_OFFSET UNITYSDK_OFFSET(0x89E1B90)
#define MIHOYO_HYG_UI_MONOBASECANVAS_REFRESHINDENT_OFFSET UNITYSDK_OFFSET(0x89E3B20)
#define MIHOYO_HYG_UI_MONOBASECANVAS_REFRESHUICOMPONENTFIX_OFFSET UNITYSDK_OFFSET(0x89E26F0)
#define MIHOYO_HYG_UI_MONOBASECANVAS_REFRESH_OFFSET UNITYSDK_OFFSET(0x89E16B0)
#define MIHOYO_HYG_UI_MONOBASECANVAS_REGISTERSCREENREFRESHHOOK_OFFSET UNITYSDK_OFFSET(0x89E1350)
#define MIHOYO_HYG_UI_MONOBASECANVAS_SETCANVASSIZE_OFFSET UNITYSDK_OFFSET(0x89E1570)
#define MIHOYO_HYG_UI_MONOBASECANVAS_SETDEVICESCREENTYPE_OFFSET UNITYSDK_OFFSET(0x89E3A70)
#define MIHOYO_HYG_UI_MONOBASECANVAS_SETSPECIALSCREENMASK_OFFSET UNITYSDK_OFFSET(0x89E2900)
#define MIHOYO_HYG_UI_MONOBASECANVAS_START_OFFSET UNITYSDK_OFFSET(0x89E2D90)
#define MIHOYO_HYG_UI_MONOBASECANVAS_TRYGETEXPECTEDCANVASSIZE_OFFSET UNITYSDK_OFFSET(0x89E3350)
#define MIHOYO_HYG_UI_MONOBASECANVAS_UPDATE_OFFSET UNITYSDK_OFFSET(0x89E2B70)
#define MIHOYO_HYG_UI_MONOBASECANVAS__CCTOR_OFFSET UNITYSDK_OFFSET(0x89E3F40)
#define MIHOYO_HYG_UI_MONOBASECANVAS__CTOR_OFFSET UNITYSDK_OFFSET(0x89E28E0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int MonoBaseCanvas_TypeDefinitionIndex = 20115;

	class MonoBaseCanvas : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::UI::MonoBaseCanvas*>** StaticGet_s_screenRefreshCanvases()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::UI::MonoBaseCanvas*>**)Il2CppClass::FromTypeDefinitionIndex(MonoBaseCanvas_TypeDefinitionIndex)->GetStaticField(0x6ED8, 2);
		}
		::UnityEngine::Canvas* _canvas; // 0x20
		::UnityEngine::UI::CanvasScaler* _canvasScaler; // 0x28
		::UnityEngine::RectTransform* _rectTrans; // 0x30
		::miHoYo::HYG::UI::DeviceScreenType _deviceScreenType; // 0x38
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* _screenMaskObj; // 0x40
		::System::String* _screenMaskPath; // 0x48
		::System::String* _screenMaskGoName; // 0x50
		::System::UInt32 _screenMaskHandle; // 0x58
		::System::Boolean _isDirty; // 0x5C
		::System::Byte _padding1[0x3];
		::System::Int32 _sizeChangeCount; // 0x60
		::UnityEngine::Vector2 _curSizeDelta; // 0x64
		::System::Int32 _screenRefreshLeft; // 0x6C
		::System::Boolean _drawIndex; // 0x70
		::System::Boolean _cameraRectInited; // 0x71
		::System::Byte _padding2[0x2];
		::System::Int32 _lastScreenWidth; // 0x74
		::System::Int32 _lastScreenHeight; // 0x78
		::System::Byte _padding3[0x4];
		::miHoYo::HYG::UI::MonoBaseCanvas_IndentBarDrawer* _indentDrawer; // 0x80
		::UnityEngine::Camera* _uiCamera; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOBASECANVAS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOBASECANVAS__CCTOR_OFFSET))();
		}

		static ::System::Void RegisterScreenRefreshHook()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOBASECANVAS_REGISTERSCREENREFRESHHOOK_OFFSET))();
		}

		::System::Void SetCanvasSize(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOBASECANVAS_SETCANVASSIZE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOBASECANVAS_ONDESTROY_OFFSET))(this);
		}

		::System::Void RefreshCameraRect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOBASECANVAS_REFRESHCAMERARECT_OFFSET))(this);
		}

		static ::System::Void OnWillRenderCanvases()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOBASECANVAS_ONWILLRENDERCANVASES_OFFSET))();
		}

		::System::Void SetSpecialScreenMask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOBASECANVAS_SETSPECIALSCREENMASK_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOBASECANVAS_UPDATE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOBASECANVAS_START_OFFSET))(this);
		}

		::System::Boolean IsCanvasSizeSettled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOBASECANVAS_ISCANVASSIZESETTLED_OFFSET))(this);
		}

		::System::Void RefreshUIComponentFix()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOBASECANVAS_REFRESHUICOMPONENTFIX_OFFSET))(this);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOBASECANVAS_REFRESH_OFFSET))(this);
		}

		::System::Void InitCameraRect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOBASECANVAS_INITCAMERARECT_OFFSET))(this);
		}

		::UnityEngine::Canvas* GetCanvas()
		{
			return ((::UnityEngine::Canvas*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOBASECANVAS_GETCANVAS_OFFSET))(this);
		}

		::System::Boolean TryGetExpectedCanvasSize(::UnityEngine::Vector2& F42BD22B439C9AB7)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOBASECANVAS_TRYGETEXPECTEDCANVASSIZE_OFFSET))(this, F42BD22B439C9AB7);
		}

		::UnityEngine::Vector2 GetCanvasSize()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOBASECANVAS_GETCANVASSIZE_OFFSET))(this);
		}

		::System::Void SetDeviceScreenType(::miHoYo::HYG::UI::DeviceScreenType B8888A86240C7B0B, ::System::String* F7D6268F173B7F88, ::System::String* A19BC34DB3FE1451)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::DeviceScreenType, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOBASECANVAS_SETDEVICESCREENTYPE_OFFSET))(this, B8888A86240C7B0B, F7D6268F173B7F88, A19BC34DB3FE1451);
		}

		::System::Void RefreshIndent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOBASECANVAS_REFRESHINDENT_OFFSET))(this);
		}

		::System::Void OnScreenSizeChanged(::System::Object* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOBASECANVAS_ONSCREENSIZECHANGED_OFFSET))(this, FFBE49A82BA1ACC4);
		}
	};
}
