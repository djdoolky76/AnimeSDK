#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/EnabledOrientation.h"
#include "unitysdk/UnityEngine/FullScreenMode.h"
#include "unitysdk/UnityEngine/ScreenOrientation.h"
#include "unitysdk/UnityEngine/DisplayInfo.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/RefreshRate.h"
#include "unitysdk/UnityEngine/Resolution.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AsyncOperation; }

#define UNITYENGINE_SCREEN_GETDISPLAYLAYOUTIMPL_OFFSET UNITYSDK_OFFSET(0x150A8280)
#define UNITYENGINE_SCREEN_GETDISPLAYLAYOUT_OFFSET UNITYSDK_OFFSET(0x150A8240)
#define UNITYENGINE_SCREEN_GETMAINWINDOWDISPLAYINFO_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A83B0)
#define UNITYENGINE_SCREEN_GETMAINWINDOWDISPLAYINFO_OFFSET UNITYSDK_OFFSET(0x150A8320)
#define UNITYENGINE_SCREEN_GETMAINWINDOWPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A82C0)
#define UNITYENGINE_SCREEN_GETMAINWINDOWPOSITION_OFFSET UNITYSDK_OFFSET(0x150A81A0)
#define UNITYENGINE_SCREEN_GETSCREENORIENTATION_OFFSET UNITYSDK_OFFSET(0x150A8380)
#define UNITYENGINE_SCREEN_GET_AUTOROTATETOLANDSCAPELEFT_OFFSET UNITYSDK_OFFSET(0x150A8520)
#define UNITYENGINE_SCREEN_GET_AUTOROTATETOLANDSCAPERIGHT_OFFSET UNITYSDK_OFFSET(0x150A82B0)
#define UNITYENGINE_SCREEN_GET_AUTOROTATETOPORTRAITUPSIDEDOWN_OFFSET UNITYSDK_OFFSET(0x150A8290)
#define UNITYENGINE_SCREEN_GET_AUTOROTATETOPORTRAIT_OFFSET UNITYSDK_OFFSET(0x150A83C0)
#define UNITYENGINE_SCREEN_GET_BRIGHTNESS_OFFSET UNITYSDK_OFFSET(0x150A8670)
#define UNITYENGINE_SCREEN_GET_CURRENTRESOLUTION_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A8460)
#define UNITYENGINE_SCREEN_GET_CURRENTRESOLUTION_OFFSET UNITYSDK_OFFSET(0x150A8480)
#define UNITYENGINE_SCREEN_GET_CUTOUTS_OFFSET UNITYSDK_OFFSET(0x150A8400)
#define UNITYENGINE_SCREEN_GET_DPI_OFFSET UNITYSDK_OFFSET(0x150A8550)
#define UNITYENGINE_SCREEN_GET_FULLSCREENMODE_OFFSET UNITYSDK_OFFSET(0x150A83F0)
#define UNITYENGINE_SCREEN_GET_FULLSCREEN_OFFSET UNITYSDK_OFFSET(0x150A8660)
#define UNITYENGINE_SCREEN_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x150A83D0)
#define UNITYENGINE_SCREEN_GET_LOCKCURSOR_OFFSET UNITYSDK_OFFSET(0x150A84B0)
#define UNITYENGINE_SCREEN_GET_MAINWINDOWDISPLAYINFO_OFFSET UNITYSDK_OFFSET(0x150A82D0)
#define UNITYENGINE_SCREEN_GET_MAINWINDOWPOSITION_OFFSET UNITYSDK_OFFSET(0x150A8170)
#define UNITYENGINE_SCREEN_GET_ORIENTATION_OFFSET UNITYSDK_OFFSET(0x150A8370)
#define UNITYENGINE_SCREEN_GET_RESOLUTIONS_OFFSET UNITYSDK_OFFSET(0x150A8510)
#define UNITYENGINE_SCREEN_GET_SAFEAREA_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A8590)
#define UNITYENGINE_SCREEN_GET_SAFEAREA_OFFSET UNITYSDK_OFFSET(0x150A8560)
#define UNITYENGINE_SCREEN_GET_SLEEPTIMEOUT_OFFSET UNITYSDK_OFFSET(0x150A8390)
#define UNITYENGINE_SCREEN_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x150A8690)
#define UNITYENGINE_SCREEN_ISORIENTATIONENABLED_OFFSET UNITYSDK_OFFSET(0x150A82A0)
#define UNITYENGINE_SCREEN_MOVEMAINWINDOWIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A81D0)
#define UNITYENGINE_SCREEN_MOVEMAINWINDOWIMPL_OFFSET UNITYSDK_OFFSET(0x150A85C0)
#define UNITYENGINE_SCREEN_MOVEMAINWINDOWTO_OFFSET UNITYSDK_OFFSET(0x150A85A0)
#define UNITYENGINE_SCREEN_REQUESTORIENTATION_OFFSET UNITYSDK_OFFSET(0x150A8470)
#define UNITYENGINE_SCREEN_SETORIENTATIONENABLED_OFFSET UNITYSDK_OFFSET(0x150A8430)
#define UNITYENGINE_SCREEN_SETRESOLUTION_1_OFFSET UNITYSDK_OFFSET(0x150A84E0)
#define UNITYENGINE_SCREEN_SETRESOLUTION_2_OFFSET UNITYSDK_OFFSET(0x150A8220)
#define UNITYENGINE_SCREEN_SETRESOLUTION_3_OFFSET UNITYSDK_OFFSET(0x150A86A0)
#define UNITYENGINE_SCREEN_SETRESOLUTION_4_OFFSET UNITYSDK_OFFSET(0x150A86E0)
#define UNITYENGINE_SCREEN_SETRESOLUTION_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A83E0)
#define UNITYENGINE_SCREEN_SETRESOLUTION_OFFSET UNITYSDK_OFFSET(0x150A81E0)
#define UNITYENGINE_SCREEN_SET_AUTOROTATETOLANDSCAPELEFT_OFFSET UNITYSDK_OFFSET(0x150A8530)
#define UNITYENGINE_SCREEN_SET_AUTOROTATETOLANDSCAPERIGHT_OFFSET UNITYSDK_OFFSET(0x150A8410)
#define UNITYENGINE_SCREEN_SET_AUTOROTATETOPORTRAITUPSIDEDOWN_OFFSET UNITYSDK_OFFSET(0x150A8440)
#define UNITYENGINE_SCREEN_SET_AUTOROTATETOPORTRAIT_OFFSET UNITYSDK_OFFSET(0x150A8770)
#define UNITYENGINE_SCREEN_SET_BRIGHTNESS_OFFSET UNITYSDK_OFFSET(0x150A83A0)
#define UNITYENGINE_SCREEN_SET_FULLSCREENMODE_OFFSET UNITYSDK_OFFSET(0x150A8160)
#define UNITYENGINE_SCREEN_SET_FULLSCREEN_OFFSET UNITYSDK_OFFSET(0x150A8680)
#define UNITYENGINE_SCREEN_SET_LOCKCURSOR_OFFSET UNITYSDK_OFFSET(0x150A8710)
#define UNITYENGINE_SCREEN_SET_ORIENTATION_OFFSET UNITYSDK_OFFSET(0x150A85F0)
#define UNITYENGINE_SCREEN_SET_SLEEPTIMEOUT_OFFSET UNITYSDK_OFFSET(0x150A8650)
#define UNITYENGINE_SCREEN__CTOR_OFFSET UNITYSDK_OFFSET(0x150A85E0)

namespace UnityEngine
{
	inline static constexpr unsigned int Screen_TypeDefinitionIndex = 52948;

	class Screen : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN__CTOR_OFFSET))(this);
		}

		static ::System::Void set_fullScreenMode(::UnityEngine::FullScreenMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::FullScreenMode))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_SET_FULLSCREENMODE_OFFSET))(E195662459BB85EA);
		}

		static ::UnityEngine::Vector2Int get_mainWindowPosition()
		{
			return ((::UnityEngine::Vector2Int(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GET_MAINWINDOWPOSITION_OFFSET))();
		}

		static ::UnityEngine::AsyncOperation* MoveMainWindowImpl_Injected(::UnityEngine::DisplayInfo& BAE9B42B29C106CF, ::UnityEngine::Vector2Int& E9B0D312D0999C8E)
		{
			return ((::UnityEngine::AsyncOperation*(*)(::UnityEngine::DisplayInfo&, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_MOVEMAINWINDOWIMPL_INJECTED_OFFSET))(BAE9B42B29C106CF, E9B0D312D0999C8E);
		}

		static ::System::Void SetResolution(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Boolean FECE583798D1E488, ::System::Int32 A51AA655B6FCCE97)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_SETRESOLUTION_OFFSET))(A3E33A54D93E6797, FD358CE667466C93, FECE583798D1E488, A51AA655B6FCCE97);
		}

		static ::System::Void GetDisplayLayout(::System::Collections::Generic::List_1<::UnityEngine::DisplayInfo>* B791353F6DC150DE)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::DisplayInfo>*))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GETDISPLAYLAYOUT_OFFSET))(B791353F6DC150DE);
		}

		static ::System::Boolean get_autorotateToPortraitUpsideDown()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GET_AUTOROTATETOPORTRAITUPSIDEDOWN_OFFSET))();
		}

		static ::System::Boolean get_autorotateToLandscapeRight()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GET_AUTOROTATETOLANDSCAPERIGHT_OFFSET))();
		}

		static ::System::Void GetMainWindowPosition_Injected(::UnityEngine::Vector2Int& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GETMAINWINDOWPOSITION_INJECTED_OFFSET))(B8B007D6F7F41854);
		}

		static ::UnityEngine::DisplayInfo get_mainWindowDisplayInfo()
		{
			return ((::UnityEngine::DisplayInfo(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GET_MAINWINDOWDISPLAYINFO_OFFSET))();
		}

		static ::UnityEngine::ScreenOrientation get_orientation()
		{
			return ((::UnityEngine::ScreenOrientation(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GET_ORIENTATION_OFFSET))();
		}

		static ::System::Boolean IsOrientationEnabled(::UnityEngine::EnabledOrientation F39097FB3E837774)
		{
			return ((::System::Boolean(*)(::UnityEngine::EnabledOrientation))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_ISORIENTATIONENABLED_OFFSET))(F39097FB3E837774);
		}

		static ::System::Int32 get_sleepTimeout()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GET_SLEEPTIMEOUT_OFFSET))();
		}

		static ::System::Void set_brightness(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_SET_BRIGHTNESS_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void GetMainWindowDisplayInfo_Injected(::UnityEngine::DisplayInfo& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::DisplayInfo&))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GETMAINWINDOWDISPLAYINFO_INJECTED_OFFSET))(B8B007D6F7F41854);
		}

		static ::System::Boolean get_autorotateToPortrait()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GET_AUTOROTATETOPORTRAIT_OFFSET))();
		}

		static ::System::Int32 get_height()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GET_HEIGHT_OFFSET))();
		}

		static ::System::Void SetResolution_Injected(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::FullScreenMode B6E59C99967F83F6, ::UnityEngine::RefreshRate& A51AA655B6FCCE97)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::UnityEngine::FullScreenMode, ::UnityEngine::RefreshRate&))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_SETRESOLUTION_INJECTED_OFFSET))(A3E33A54D93E6797, FD358CE667466C93, B6E59C99967F83F6, A51AA655B6FCCE97);
		}

		static ::UnityEngine::FullScreenMode get_fullScreenMode()
		{
			return ((::UnityEngine::FullScreenMode(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GET_FULLSCREENMODE_OFFSET))();
		}

		static ::Il2CppArray<::UnityEngine::Rect>* get_cutouts()
		{
			return ((::Il2CppArray<::UnityEngine::Rect>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GET_CUTOUTS_OFFSET))();
		}

		static ::System::Void set_autorotateToLandscapeRight(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_SET_AUTOROTATETOLANDSCAPERIGHT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_autorotateToPortraitUpsideDown(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_SET_AUTOROTATETOPORTRAITUPSIDEDOWN_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void get_currentResolution_Injected(::UnityEngine::Resolution& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Resolution&))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GET_CURRENTRESOLUTION_INJECTED_OFFSET))(B8B007D6F7F41854);
		}

		static ::System::Void RequestOrientation(::UnityEngine::ScreenOrientation F39097FB3E837774)
		{
			return ((::System::Void(*)(::UnityEngine::ScreenOrientation))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_REQUESTORIENTATION_OFFSET))(F39097FB3E837774);
		}

		static ::UnityEngine::Resolution get_currentResolution()
		{
			return ((::UnityEngine::Resolution(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GET_CURRENTRESOLUTION_OFFSET))();
		}

		static ::System::Void SetOrientationEnabled(::UnityEngine::EnabledOrientation F39097FB3E837774, ::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::UnityEngine::EnabledOrientation, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_SETORIENTATIONENABLED_OFFSET))(F39097FB3E837774, A22745965382A559);
		}

		static ::System::Boolean get_lockCursor()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GET_LOCKCURSOR_OFFSET))();
		}

		static ::System::Void SetResolution_1(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::FullScreenMode B6E59C99967F83F6)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::UnityEngine::FullScreenMode))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_SETRESOLUTION_1_OFFSET))(A3E33A54D93E6797, FD358CE667466C93, B6E59C99967F83F6);
		}

		static ::Il2CppArray<::UnityEngine::Resolution>* get_resolutions()
		{
			return ((::Il2CppArray<::UnityEngine::Resolution>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GET_RESOLUTIONS_OFFSET))();
		}

		static ::System::Boolean get_autorotateToLandscapeLeft()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GET_AUTOROTATETOLANDSCAPELEFT_OFFSET))();
		}

		static ::System::Void set_autorotateToLandscapeLeft(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_SET_AUTOROTATETOLANDSCAPELEFT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single get_dpi()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GET_DPI_OFFSET))();
		}

		static ::UnityEngine::DisplayInfo GetMainWindowDisplayInfo()
		{
			return ((::UnityEngine::DisplayInfo(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GETMAINWINDOWDISPLAYINFO_OFFSET))();
		}

		static ::UnityEngine::Rect get_safeArea()
		{
			return ((::UnityEngine::Rect(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GET_SAFEAREA_OFFSET))();
		}

		static ::System::Void SetResolution_2(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::FullScreenMode B6E59C99967F83F6, ::UnityEngine::RefreshRate A51AA655B6FCCE97)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::UnityEngine::FullScreenMode, ::UnityEngine::RefreshRate))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_SETRESOLUTION_2_OFFSET))(A3E33A54D93E6797, FD358CE667466C93, B6E59C99967F83F6, A51AA655B6FCCE97);
		}

		static ::UnityEngine::AsyncOperation* MoveMainWindowTo(::UnityEngine::DisplayInfo& BAE9B42B29C106CF, ::UnityEngine::Vector2Int E9B0D312D0999C8E)
		{
			return ((::UnityEngine::AsyncOperation*(*)(::UnityEngine::DisplayInfo&, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_MOVEMAINWINDOWTO_OFFSET))(BAE9B42B29C106CF, E9B0D312D0999C8E);
		}

		static ::System::Void get_safeArea_Injected(::UnityEngine::Rect& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Rect&))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GET_SAFEAREA_INJECTED_OFFSET))(B8B007D6F7F41854);
		}

		static ::System::Void set_orientation(::UnityEngine::ScreenOrientation E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::ScreenOrientation))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_SET_ORIENTATION_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_sleepTimeout(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_SET_SLEEPTIMEOUT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean get_fullScreen()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GET_FULLSCREEN_OFFSET))();
		}

		static ::UnityEngine::ScreenOrientation GetScreenOrientation()
		{
			return ((::UnityEngine::ScreenOrientation(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GETSCREENORIENTATION_OFFSET))();
		}

		static ::System::Single get_brightness()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GET_BRIGHTNESS_OFFSET))();
		}

		static ::System::Void set_fullScreen(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_SET_FULLSCREEN_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int32 get_width()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GET_WIDTH_OFFSET))();
		}

		static ::System::Void SetResolution_3(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Boolean FECE583798D1E488)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_SETRESOLUTION_3_OFFSET))(A3E33A54D93E6797, FD358CE667466C93, FECE583798D1E488);
		}

		static ::System::Void GetDisplayLayoutImpl(::System::Collections::Generic::List_1<::UnityEngine::DisplayInfo>* B791353F6DC150DE)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::DisplayInfo>*))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GETDISPLAYLAYOUTIMPL_OFFSET))(B791353F6DC150DE);
		}

		static ::UnityEngine::AsyncOperation* MoveMainWindowImpl(::UnityEngine::DisplayInfo& BAE9B42B29C106CF, ::UnityEngine::Vector2Int E9B0D312D0999C8E)
		{
			return ((::UnityEngine::AsyncOperation*(*)(::UnityEngine::DisplayInfo&, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_MOVEMAINWINDOWIMPL_OFFSET))(BAE9B42B29C106CF, E9B0D312D0999C8E);
		}

		static ::System::Void SetResolution_4(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::FullScreenMode B6E59C99967F83F6, ::System::Int32 A51AA655B6FCCE97)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::UnityEngine::FullScreenMode, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_SETRESOLUTION_4_OFFSET))(A3E33A54D93E6797, FD358CE667466C93, B6E59C99967F83F6, A51AA655B6FCCE97);
		}

		static ::System::Void set_lockCursor(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_SET_LOCKCURSOR_OFFSET))(E195662459BB85EA);
		}

		static ::UnityEngine::Vector2Int GetMainWindowPosition()
		{
			return ((::UnityEngine::Vector2Int(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_GETMAINWINDOWPOSITION_OFFSET))();
		}

		static ::System::Void set_autorotateToPortrait(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_SCREEN_SET_AUTOROTATETOPORTRAIT_OFFSET))(E195662459BB85EA);
		}
	};
}
