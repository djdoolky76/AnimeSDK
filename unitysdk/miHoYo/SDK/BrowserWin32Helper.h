#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/MiHoYo/SDK/BrowserWin32Helper_DEVMODE.h"
#include "unitysdk/MiHoYo/SDK/BrowserWin32Helper_POINT.h"
#include "unitysdk/MiHoYo/SDK/BrowserWin32Helper_RECT.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace MiHoYo::SDK { class BrowserWin32Helper_EnumWindowsProc; }
namespace MiHoYo::SDK { class BrowserWin32Helper_MONITORINFOEX; }
namespace MiHoYo::SDK { class BrowserWin32Helper_ResolutionChangedEvent; }
namespace MiHoYo::SDK { class BrowserWin32Helper_WndProcDelegate; }
namespace MiHoYo::SDK { class MiHoYoSDKWebViewManager; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Reflection { class MethodInfo; }
namespace System::Text { class StringBuilder; }
namespace ZenFulcrum::EmbeddedBrowser { class Browser; }

#define MIHOYO_SDK_BROWSERWIN32HELPER_ATTACHTHREADINPUT_OFFSET UNITYSDK_OFFSET(0x841E640)
#define MIHOYO_SDK_BROWSERWIN32HELPER_AUTOADJUSTWNDZORDER_OFFSET UNITYSDK_OFFSET(0x83F8590)
#define MIHOYO_SDK_BROWSERWIN32HELPER_AWAKE_OFFSET UNITYSDK_OFFSET(0x841E980)
#define MIHOYO_SDK_BROWSERWIN32HELPER_BRINGBROWSERFOREGROUND_OFFSET UNITYSDK_OFFSET(0x840A6A0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_BRINGGAMEWNDFOREGROUND_OFFSET UNITYSDK_OFFSET(0x83F2680)
#define MIHOYO_SDK_BROWSERWIN32HELPER_CALLWINDOWPROC_OFFSET UNITYSDK_OFFSET(0x841CCB0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_CLIENTTOSCREEN_OFFSET UNITYSDK_OFFSET(0x841CF90)
#define MIHOYO_SDK_BROWSERWIN32HELPER_CONVERTRECTFROMGAMETOGDICORE_OFFSET UNITYSDK_OFFSET(0x83EBA70)
#define MIHOYO_SDK_BROWSERWIN32HELPER_CONVERTRECTFROMGAMETOGDI_OFFSET UNITYSDK_OFFSET(0x841FD60)
#define MIHOYO_SDK_BROWSERWIN32HELPER_DEFSUBCLASSPROC_OFFSET UNITYSDK_OFFSET(0x841ECE0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_ENUMDISPLAYSETTINGS_OFFSET UNITYSDK_OFFSET(0x841EDB0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_ENUMTHREADWINDOWSPROC_OFFSET UNITYSDK_OFFSET(0x841C3C0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_ENUMTHREADWINDOWS_OFFSET UNITYSDK_OFFSET(0x841CEC0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_FINDWINDOWEX_OFFSET UNITYSDK_OFFSET(0x841E100)
#define MIHOYO_SDK_BROWSERWIN32HELPER_FORCETOFOREGROUND_OFFSET UNITYSDK_OFFSET(0x841D5F0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GETBROWSERMANAGER_OFFSET UNITYSDK_OFFSET(0x841CC10)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GETCLASSNAME_OFFSET UNITYSDK_OFFSET(0x841E890)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GETCLIENTRECT_OFFSET UNITYSDK_OFFSET(0x83E5AB0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GETCURRENTDPI_OFFSET UNITYSDK_OFFSET(0x841F150)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GETCURRENTTHREADID_OFFSET UNITYSDK_OFFSET(0x841CE50)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GETDC_OFFSET UNITYSDK_OFFSET(0x841D300)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GETDEVICECAPS_OFFSET UNITYSDK_OFFSET(0x841E220)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GETDPIFORWINDOW_OFFSET UNITYSDK_OFFSET(0x841E040)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GETFOREGROUNDWINDOW_OFFSET UNITYSDK_OFFSET(0x841E4B0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GETMONITORINFO_OFFSET UNITYSDK_OFFSET(0x841F5F0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GETWINDOWRECT_OFFSET UNITYSDK_OFFSET(0x8409A90)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GETWINDOWTHREADPROCESSID_OFFSET UNITYSDK_OFFSET(0x841E570)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GET_BROWSERID_OFFSET UNITYSDK_OFFSET(0x841F820)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GET_GAMESCREENSIZE_OFFSET UNITYSDK_OFFSET(0x841DD90)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GET_WEBVIEWMANAGERNAME_OFFSET UNITYSDK_OFFSET(0x841FA40)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GET_WEBVIEWMANAGER_OFFSET UNITYSDK_OFFSET(0x841F120)
#define MIHOYO_SDK_BROWSERWIN32HELPER_HANDLEDISPLAYCHANGED_OFFSET UNITYSDK_OFFSET(0x841FAD0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_HANDLEDPICHANGED_OFFSET UNITYSDK_OFFSET(0x841F730)
#define MIHOYO_SDK_BROWSERWIN32HELPER_HANDLEKEYDOWN_OFFSET UNITYSDK_OFFSET(0x841CB50)
#define MIHOYO_SDK_BROWSERWIN32HELPER_HANDLEKEYUP_OFFSET UNITYSDK_OFFSET(0x841F060)
#define MIHOYO_SDK_BROWSERWIN32HELPER_ISVALIDWINDOW_OFFSET UNITYSDK_OFFSET(0x83E8FF0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_ISWINDOWVISIBLE_OFFSET UNITYSDK_OFFSET(0x83FC580)
#define MIHOYO_SDK_BROWSERWIN32HELPER_ISWINDOW_OFFSET UNITYSDK_OFFSET(0x83F90C0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_KEYBD_EVENT_OFFSET UNITYSDK_OFFSET(0x841FBC0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_MESSAGEBOX_OFFSET UNITYSDK_OFFSET(0x841EB30)
#define MIHOYO_SDK_BROWSERWIN32HELPER_MONITORFROMWINDOW_OFFSET UNITYSDK_OFFSET(0x841F4F0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x841FAC0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_ONNATIVEREADY_OFFSET UNITYSDK_OFFSET(0x8403DA0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_POSTMESSAGE_OFFSET UNITYSDK_OFFSET(0x841EC10)
#define MIHOYO_SDK_BROWSERWIN32HELPER_QUERYOWNERHWNDIFNEED_OFFSET UNITYSDK_OFFSET(0x83EE710)
#define MIHOYO_SDK_BROWSERWIN32HELPER_RELEASECAPTUREIFNEED_OFFSET UNITYSDK_OFFSET(0x84056F0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_RELEASECAPTURE_OFFSET UNITYSDK_OFFSET(0x841CD90)
#define MIHOYO_SDK_BROWSERWIN32HELPER_RELEASEDC_OFFSET UNITYSDK_OFFSET(0x841FC90)
#define MIHOYO_SDK_BROWSERWIN32HELPER_REMOVESUBCLASS_1_OFFSET UNITYSDK_OFFSET(0x83F2F30)
#define MIHOYO_SDK_BROWSERWIN32HELPER_REMOVESUBCLASS_OFFSET UNITYSDK_OFFSET(0x841D060)
#define MIHOYO_SDK_BROWSERWIN32HELPER_REMOVEWINDOWSUBCLASS_OFFSET UNITYSDK_OFFSET(0x841D230)
#define MIHOYO_SDK_BROWSERWIN32HELPER_SETACTIVEWINDOW_OFFSET UNITYSDK_OFFSET(0x841E710)
#define MIHOYO_SDK_BROWSERWIN32HELPER_SETBROWSERWINDOWPOS_OFFSET UNITYSDK_OFFSET(0x84082E0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_SETFOCUS_OFFSET UNITYSDK_OFFSET(0x841E7D0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_SETFOREGROUNDWINDOW_OFFSET UNITYSDK_OFFSET(0x83E9110)
#define MIHOYO_SDK_BROWSERWIN32HELPER_SETWINDOWLONG32_OFFSET UNITYSDK_OFFSET(0x841E1A0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_SETWINDOWLONGPTR64_OFFSET UNITYSDK_OFFSET(0x841EAB0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_SETWINDOWPOS_OFFSET UNITYSDK_OFFSET(0x8409B60)
#define MIHOYO_SDK_BROWSERWIN32HELPER_SETWINDOWSUBCLASS_OFFSET UNITYSDK_OFFSET(0x841E9C0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_SET_BROWSERID_OFFSET UNITYSDK_OFFSET(0x83FDCD0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_SET_WEBVIEWMANAGERNAME_OFFSET UNITYSDK_OFFSET(0x841EAA0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_SHOWWINDOW_OFFSET UNITYSDK_OFFSET(0x83F8890)
#define MIHOYO_SDK_BROWSERWIN32HELPER_SUBCLASSOWNERWINDOW_OFFSET UNITYSDK_OFFSET(0x841D3C0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_TOPMOST_OFFSET UNITYSDK_OFFSET(0x841E2E0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_UPDATEBROWSERWINDOWPOS_OFFSET UNITYSDK_OFFSET(0x841F830)
#define MIHOYO_SDK_BROWSERWIN32HELPER_UPDATEHELPER_OFFSET UNITYSDK_OFFSET(0x83FDEB0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_WNDPROC_OFFSET UNITYSDK_OFFSET(0x841C610)
#define MIHOYO_SDK_BROWSERWIN32HELPER__CCTOR_OFFSET UNITYSDK_OFFSET(0x841FA50)
#define MIHOYO_SDK_BROWSERWIN32HELPER__CTOR_OFFSET UNITYSDK_OFFSET(0x841F800)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int BrowserWin32Helper_TypeDefinitionIndex = 46341;

	class BrowserWin32Helper : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>** StaticGet_browserIdWebViewManagerDic()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BrowserWin32Helper_TypeDefinitionIndex)->GetStaticField(0x4C90, 2);
		}
		static ::System::Reflection::MethodInfo** StaticGet_methodGetSizeOfMainGameView()
		{
			return (::System::Reflection::MethodInfo**)Il2CppClass::FromTypeDefinitionIndex(BrowserWin32Helper_TypeDefinitionIndex)->GetStaticField(0x4C98, 2);
		}
		static ::System::Int32* StaticGet_gameScreenSizeFrame()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BrowserWin32Helper_TypeDefinitionIndex)->GetStaticField(0x588, 1);
		}
		static ::UnityEngine::Vector2* StaticGet_currentGameSize()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(BrowserWin32Helper_TypeDefinitionIndex)->GetStaticField(0x58C, 1);
		}
		static ::System::IntPtr* StaticGet_ownerHWnd()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(BrowserWin32Helper_TypeDefinitionIndex)->GetStaticField(0x598, 1);
		}
		// static const ::System::Int32 WM_SIZE = 0x5; // 0x0
		// static const ::System::Int32 WM_MOVE = 0x3; // 0x0
		// static const ::System::Int32 WM_MOVING = 0x216; // 0x0
		// static const ::System::Int32 WM_SIZING = 0x214; // 0x0
		// static const ::System::Int32 WM_WINDOWPOSCHANGING = 0x46; // 0x0
		// static const ::System::Int32 WM_WINDOWPOSCHANGED = 0x47; // 0x0
		// static const ::System::Int32 WM_ACTIVATE = 0x6; // 0x0
		// static const ::System::Int32 WM_KILLFOCUS = 0x8; // 0x0
		// static const ::System::Int32 WM_NCDESTROY = 0x82; // 0x0
		// static const ::System::Int32 WM_CLOSE = 0x10; // 0x0
		// static const ::System::Int32 WM_DESTROY = 0x2; // 0x0
		// static const ::System::Int32 WM_DPICHANGED = 0x2E0; // 0x0
		// static const ::System::Int32 WM_KEYUP = 0x101; // 0x0
		// static const ::System::Int32 WM_KEYDOWN = 0x100; // 0x0
		// static const ::System::Int32 WM_DISPLAYCHANGE = 0x7E; // 0x0
		// static const ::System::Int32 WM_RBUTTONDOWN = 0x204; // 0x0
		// static const ::System::Int32 WM_RBUTTONUP = 0x205; // 0x0
		// static const ::System::Int32 WMSZ_LEFT = 0x1; // 0x0
		// static const ::System::Int32 WMSZ_RIGHT = 0x2; // 0x0
		// static const ::System::Int32 WMSZ_TOP = 0x3; // 0x0
		// static const ::System::Int32 SIZE_MINIMIZED = 0x1; // 0x0
		// static const ::System::Int32 WMSZ_BOTTOM = 0x6; // 0x0
		// static const ::System::Int32 GWLP_WNDPROC = -0x4; // 0x0
		// static const ::System::Int32 SWP_ASYNCWINDOWPOS = 0x4000; // 0x0
		// static const ::System::Int32 SWP_NOOWNERZORDER = 0x200; // 0x0
		// static const ::System::Int32 SWP_HIDEWINDOW = 0x80; // 0x0
		// static const ::System::Int32 SWP_NOZORDER = 0x4; // 0x0
		// static const ::System::Int32 SWP_NOACTIVATE = 0x10; // 0x0
		// static const ::System::Int32 SWP_NOSIZE = 0x1; // 0x0
		// static const ::System::Int32 SWP_NOMOVE = 0x2; // 0x0
		// static const ::System::Int32 VK_ESCAPE = 0x1B; // 0x0
		// static const ::System::Int32 SW_SHOW = 0x5; // 0x0
		// static const ::System::Int32 SW_HIDE = 0x0; // 0x0
		// static const ::System::Int32 HORZRES = 0x8; // 0x0
		// static const ::System::Int32 LOGPIXELSX = 0x58; // 0x0
		// static const ::System::Int32 MONITOR_DEFAULTTONEAREST = 0x2; // 0x0
		// static const ::System::String* UNITY_WND_CLASSNAME; // 0x0
		::MiHoYo::SDK::BrowserWin32Helper_ResolutionChangedEvent* resolutionChangedEvent; // 0x20
		::System::String* _WebViewManagerName_k__BackingField; // 0x28
		::System::Int32 browserId; // 0x30
		::System::Int32 screenW; // 0x34
		::System::Int32 screenH; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER__CCTOR_OFFSET))();
		}

		static ::System::IntPtr HandleKeyDown(::System::Int32 AD062DAF3CF1284D, ::System::Int32 A7D2CF1415591BAA)
		{
			return ((::System::IntPtr(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_HANDLEKEYDOWN_OFFSET))(AD062DAF3CF1284D, A7D2CF1415591BAA);
		}

		static ::System::IntPtr CallWindowProc(::System::IntPtr F6C5F7FD7D4CA3CC, ::System::IntPtr A34F908D15B38A5C, ::System::UInt32 F72A8D540ADB27F8, ::System::IntPtr FB87EBD337701A27, ::System::IntPtr E3AA9138CFC8ACEF)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::System::IntPtr, ::System::UInt32, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_CALLWINDOWPROC_OFFSET))(F6C5F7FD7D4CA3CC, A34F908D15B38A5C, F72A8D540ADB27F8, FB87EBD337701A27, E3AA9138CFC8ACEF);
		}

		static ::System::Void ReleaseCaptureIfNeed()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_RELEASECAPTUREIFNEED_OFFSET))();
		}

		static ::System::Void QueryOwnerHWndIfNeed()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_QUERYOWNERHWNDIFNEED_OFFSET))();
		}

		static ::System::Boolean GetWindowRect(::System::IntPtr A0209991B62AF00E, ::MiHoYo::SDK::BrowserWin32Helper_RECT& FBF8D1DD0B2304BB)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::MiHoYo::SDK::BrowserWin32Helper_RECT&))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_GETWINDOWRECT_OFFSET))(A0209991B62AF00E, FBF8D1DD0B2304BB);
		}

		static ::System::Boolean SetForegroundWindow(::System::IntPtr A34F908D15B38A5C)
		{
			return ((::System::Boolean(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_SETFOREGROUNDWINDOW_OFFSET))(A34F908D15B38A5C);
		}

		static ::System::Int32 ClientToScreen(::System::IntPtr A34F908D15B38A5C, ::MiHoYo::SDK::BrowserWin32Helper_POINT& F9A1EEC538371BAA)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::MiHoYo::SDK::BrowserWin32Helper_POINT&))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_CLIENTTOSCREEN_OFFSET))(A34F908D15B38A5C, F9A1EEC538371BAA);
		}

		static ::System::Void RemoveSubclass(::System::Int32 A7D2CF1415591BAA)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_REMOVESUBCLASS_OFFSET))(A7D2CF1415591BAA);
		}

		static ::System::IntPtr GetDC(::System::IntPtr A34F908D15B38A5C)
		{
			return ((::System::IntPtr(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_GETDC_OFFSET))(A34F908D15B38A5C);
		}

		static ::System::UInt32 GetCurrentThreadId()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_GETCURRENTTHREADID_OFFSET))();
		}

		::System::Void set_BrowserId(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_SET_BROWSERID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void BringGameWndForeground(::System::Boolean B5893DF9A3DF413F)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_BRINGGAMEWNDFOREGROUND_OFFSET))(B5893DF9A3DF413F);
		}

		static ::UnityEngine::Vector2 get_GameScreenSize()
		{
			return ((::UnityEngine::Vector2(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_GET_GAMESCREENSIZE_OFFSET))();
		}

		static ::System::UInt32 GetDpiForWindow(::System::IntPtr A34F908D15B38A5C)
		{
			return ((::System::UInt32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_GETDPIFORWINDOW_OFFSET))(A34F908D15B38A5C);
		}

		static ::System::Void AutoAdjustWndZOrder(::ZenFulcrum::EmbeddedBrowser::Browser* F065421FEED0C25E)
		{
			return ((::System::Void(*)(::ZenFulcrum::EmbeddedBrowser::Browser*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_AUTOADJUSTWNDZORDER_OFFSET))(F065421FEED0C25E);
		}

		static ::System::IntPtr FindWindowEx(::System::IntPtr EBDCD1D2EF0AC361, ::System::IntPtr F414CAA30532F7AB, ::System::String* F239E832B707D354, ::System::String* A262B6696FCDDCE5)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::System::IntPtr, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_FINDWINDOWEX_OFFSET))(EBDCD1D2EF0AC361, F414CAA30532F7AB, F239E832B707D354, A262B6696FCDDCE5);
		}

		static ::System::IntPtr SetWindowLong32(::System::IntPtr A34F908D15B38A5C, ::System::Int32 A61EA82835B29D23, ::System::IntPtr A492BDE44787A2EF)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::System::Int32, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_SETWINDOWLONG32_OFFSET))(A34F908D15B38A5C, A61EA82835B29D23, A492BDE44787A2EF);
		}

		static ::MiHoYo::SDK::MiHoYoSDKWebViewManager* GetBrowserManager(::System::Int32 A7D2CF1415591BAA)
		{
			return ((::MiHoYo::SDK::MiHoYoSDKWebViewManager*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_GETBROWSERMANAGER_OFFSET))(A7D2CF1415591BAA);
		}

		static ::System::Boolean IsWindow(::System::IntPtr A34F908D15B38A5C)
		{
			return ((::System::Boolean(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_ISWINDOW_OFFSET))(A34F908D15B38A5C);
		}

		static ::System::Int32 GetDeviceCaps(::System::IntPtr E21BCB8CF1D9A2D3, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_GETDEVICECAPS_OFFSET))(E21BCB8CF1D9A2D3, A49D34EC4D431153);
		}

		static ::System::Void TopMost(::System::IntPtr A34F908D15B38A5C, ::System::Boolean F86301BF83556C14)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_TOPMOST_OFFSET))(A34F908D15B38A5C, F86301BF83556C14);
		}

		static ::System::Boolean IsWindowVisible(::System::IntPtr A34F908D15B38A5C)
		{
			return ((::System::Boolean(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_ISWINDOWVISIBLE_OFFSET))(A34F908D15B38A5C);
		}

		static ::System::Boolean ForceToForeground(::System::IntPtr A34F908D15B38A5C, ::System::Boolean B5893DF9A3DF413F)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_FORCETOFOREGROUND_OFFSET))(A34F908D15B38A5C, B5893DF9A3DF413F);
		}

		static ::System::Int32 GetClassName(::System::IntPtr A34F908D15B38A5C, ::System::Text::StringBuilder* F3AAB59E723B79EA, ::System::Int32 B64C05AB88777E66)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::Text::StringBuilder*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_GETCLASSNAME_OFFSET))(A34F908D15B38A5C, F3AAB59E723B79EA, B64C05AB88777E66);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_AWAKE_OFFSET))(this);
		}

		::System::Void SubClassOwnerWindow(::System::Int32 A7D2CF1415591BAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_SUBCLASSOWNERWINDOW_OFFSET))(this, A7D2CF1415591BAA);
		}

		static ::System::Boolean SetWindowPos(::System::IntPtr A34F908D15B38A5C, ::System::IntPtr AF771464B1BF267D, ::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4, ::System::Int32 EDDFA78E420905C8, ::System::Int32 F8F9EFBA1AB827F1, ::System::UInt32 A7DA7C128530C918)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_SETWINDOWPOS_OFFSET))(A34F908D15B38A5C, AF771464B1BF267D, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, EDDFA78E420905C8, F8F9EFBA1AB827F1, A7DA7C128530C918);
		}

		::System::Void set_WebViewManagerName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_SET_WEBVIEWMANAGERNAME_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean GetClientRect(::System::IntPtr A34F908D15B38A5C, ::MiHoYo::SDK::BrowserWin32Helper_RECT& FBF8D1DD0B2304BB)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::MiHoYo::SDK::BrowserWin32Helper_RECT&))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_GETCLIENTRECT_OFFSET))(A34F908D15B38A5C, FBF8D1DD0B2304BB);
		}

		static ::System::Boolean EnumThreadWindowsProc(::System::IntPtr A34F908D15B38A5C, ::System::IntPtr E3AA9138CFC8ACEF)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_ENUMTHREADWINDOWSPROC_OFFSET))(A34F908D15B38A5C, E3AA9138CFC8ACEF);
		}

		static ::System::IntPtr SetWindowLongPtr64(::System::IntPtr A34F908D15B38A5C, ::System::Int32 A61EA82835B29D23, ::System::IntPtr A492BDE44787A2EF)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::System::Int32, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_SETWINDOWLONGPTR64_OFFSET))(A34F908D15B38A5C, A61EA82835B29D23, A492BDE44787A2EF);
		}

		static ::System::Int32 MessageBox(::System::IntPtr A34F908D15B38A5C, ::System::String* E7A6FD5F8E5FB29B, ::System::String* FFA3D33546E75D5A, ::System::UInt32 E23F7EAF2C74AA9A)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::String*, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_MESSAGEBOX_OFFSET))(A34F908D15B38A5C, E7A6FD5F8E5FB29B, FFA3D33546E75D5A, E23F7EAF2C74AA9A);
		}

		static ::System::IntPtr PostMessage(::System::IntPtr A34F908D15B38A5C, ::System::UInt32 F07B6055D5A1CF3E, ::System::IntPtr FB87EBD337701A27, ::System::IntPtr E3AA9138CFC8ACEF)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::System::UInt32, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_POSTMESSAGE_OFFSET))(A34F908D15B38A5C, F07B6055D5A1CF3E, FB87EBD337701A27, E3AA9138CFC8ACEF);
		}

		static ::System::Boolean IsValidWindow(::System::IntPtr A0209991B62AF00E)
		{
			return ((::System::Boolean(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_ISVALIDWINDOW_OFFSET))(A0209991B62AF00E);
		}

		static ::System::IntPtr DefSubclassProc(::System::IntPtr A34F908D15B38A5C, ::System::UInt32 F72A8D540ADB27F8, ::System::IntPtr FB87EBD337701A27, ::System::IntPtr E3AA9138CFC8ACEF)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::System::UInt32, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_DEFSUBCLASSPROC_OFFSET))(A34F908D15B38A5C, F72A8D540ADB27F8, FB87EBD337701A27, E3AA9138CFC8ACEF);
		}

		static ::System::Int32 EnumDisplaySettings(::System::String* B8835FF025CA0382, ::System::Int32 BA9C0DEB17E85633, ::MiHoYo::SDK::BrowserWin32Helper_DEVMODE& F2D75FDF4F696E9C)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32, ::MiHoYo::SDK::BrowserWin32Helper_DEVMODE&))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_ENUMDISPLAYSETTINGS_OFFSET))(B8835FF025CA0382, BA9C0DEB17E85633, F2D75FDF4F696E9C);
		}

		static ::System::Int32 SetWindowSubclass(::System::IntPtr A34F908D15B38A5C, ::MiHoYo::SDK::BrowserWin32Helper_WndProcDelegate* A3C791A2C04A904D, ::System::IntPtr AD91A84B23DE520C, ::System::IntPtr A8DFEE3D7F13205E)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::MiHoYo::SDK::BrowserWin32Helper_WndProcDelegate*, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_SETWINDOWSUBCLASS_OFFSET))(A34F908D15B38A5C, A3C791A2C04A904D, AD91A84B23DE520C, A8DFEE3D7F13205E);
		}

		static ::System::Void ConvertRectFromGameToGDICore(::System::Single& EFF1A49B2A0B062F, ::System::Single& B2FA2A8D8BA6CCE4, ::System::Single& A3E33A54D93E6797, ::System::Single& FD358CE667466C93)
		{
			return ((::System::Void(*)(::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_CONVERTRECTFROMGAMETOGDICORE_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, A3E33A54D93E6797, FD358CE667466C93);
		}

		static ::System::IntPtr HandleKeyuP(::System::Int32 AD062DAF3CF1284D, ::System::Int32 A7D2CF1415591BAA)
		{
			return ((::System::IntPtr(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_HANDLEKEYUP_OFFSET))(AD062DAF3CF1284D, A7D2CF1415591BAA);
		}

		::MiHoYo::SDK::MiHoYoSDKWebViewManager* get_WebViewManager()
		{
			return ((::MiHoYo::SDK::MiHoYoSDKWebViewManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_GET_WEBVIEWMANAGER_OFFSET))(this);
		}

		static ::System::Boolean AttachThreadInput(::System::UInt32 BC819CCC1683FB08, ::System::UInt32 A5E590C5511C6063, ::System::Boolean F13E69BE3FB7B49A)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_ATTACHTHREADINPUT_OFFSET))(BC819CCC1683FB08, A5E590C5511C6063, F13E69BE3FB7B49A);
		}

		static ::System::Single GetCurrentDPI(::System::IntPtr A34F908D15B38A5C)
		{
			return ((::System::Single(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_GETCURRENTDPI_OFFSET))(A34F908D15B38A5C);
		}

		static ::System::Void HandleDPIChanged(::System::Single FB3AA35C33BEDC29, ::System::Int32 A7D2CF1415591BAA, ::MiHoYo::SDK::BrowserWin32Helper_RECT BA2F7B085DB8880D)
		{
			return ((::System::Void(*)(::System::Single, ::System::Int32, ::MiHoYo::SDK::BrowserWin32Helper_RECT))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_HANDLEDPICHANGED_OFFSET))(FB3AA35C33BEDC29, A7D2CF1415591BAA, BA2F7B085DB8880D);
		}

		static ::System::IntPtr GetForegroundWindow()
		{
			return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_GETFOREGROUNDWINDOW_OFFSET))();
		}

		static ::System::Boolean GetMonitorInfo(::System::IntPtr A1FF9B7B8702C423, ::MiHoYo::SDK::BrowserWin32Helper_MONITORINFOEX* B6C0FB00C8ECF8D2)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::MiHoYo::SDK::BrowserWin32Helper_MONITORINFOEX*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_GETMONITORINFO_OFFSET))(A1FF9B7B8702C423, B6C0FB00C8ECF8D2);
		}

		static ::System::IntPtr MonitorFromWindow(::System::IntPtr A0209991B62AF00E, ::System::UInt32 A76A036667422A9C)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_MONITORFROMWINDOW_OFFSET))(A0209991B62AF00E, A76A036667422A9C);
		}

		::System::Int32 get_BrowserId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_GET_BROWSERID_OFFSET))(this);
		}

		::System::Void UpdateHelper(::System::Boolean AA6EBEEF2876AEB9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_UPDATEHELPER_OFFSET))(this, AA6EBEEF2876AEB9);
		}

		static ::System::Boolean ShowWindow(::System::IntPtr A34F908D15B38A5C, ::System::Int32 B06A593B5CD63B08)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_SHOWWINDOW_OFFSET))(A34F908D15B38A5C, B06A593B5CD63B08);
		}

		::System::String* get_WebViewManagerName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_GET_WEBVIEWMANAGERNAME_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnNativeReady(::System::Int32 A7D2CF1415591BAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_ONNATIVEREADY_OFFSET))(this, A7D2CF1415591BAA);
		}

		static ::System::IntPtr wndProc(::System::IntPtr A34F908D15B38A5C, ::System::UInt32 F07B6055D5A1CF3E, ::System::IntPtr FB87EBD337701A27, ::System::IntPtr E3AA9138CFC8ACEF, ::System::IntPtr AD91A84B23DE520C, ::System::IntPtr A8DFEE3D7F13205E)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::System::UInt32, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_WNDPROC_OFFSET))(A34F908D15B38A5C, F07B6055D5A1CF3E, FB87EBD337701A27, E3AA9138CFC8ACEF, AD91A84B23DE520C, A8DFEE3D7F13205E);
		}

		static ::System::UInt32 GetWindowThreadProcessId(::System::IntPtr A34F908D15B38A5C, ::System::UInt32& F0C36EEC9636C528)
		{
			return ((::System::UInt32(*)(::System::IntPtr, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_GETWINDOWTHREADPROCESSID_OFFSET))(A34F908D15B38A5C, F0C36EEC9636C528);
		}

		static ::System::Void keybd_event(::System::Int32 E23163930C1546E7, ::System::Int32 F10886081589378C, ::System::Int32 A76A036667422A9C, ::System::IntPtr BBC5ECED77964DDE)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_KEYBD_EVENT_OFFSET))(E23163930C1546E7, F10886081589378C, A76A036667422A9C, BBC5ECED77964DDE);
		}

		static ::System::Void HandleDisplayChanged(::System::Int32 A7D2CF1415591BAA)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_HANDLEDISPLAYCHANGED_OFFSET))(A7D2CF1415591BAA);
		}

		static ::System::Int32 RemoveWindowSubclass(::System::IntPtr A34F908D15B38A5C, ::MiHoYo::SDK::BrowserWin32Helper_WndProcDelegate* A3C791A2C04A904D, ::System::IntPtr AD91A84B23DE520C)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::MiHoYo::SDK::BrowserWin32Helper_WndProcDelegate*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_REMOVEWINDOWSUBCLASS_OFFSET))(A34F908D15B38A5C, A3C791A2C04A904D, AD91A84B23DE520C);
		}

		static ::System::Boolean ReleaseCapture()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_RELEASECAPTURE_OFFSET))();
		}

		static ::System::Void UpdateBrowserWindowPos(::System::Int32 A7D2CF1415591BAA, ::System::Boolean F9CC6733BAEB2A2B)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_UPDATEBROWSERWINDOWPOS_OFFSET))(A7D2CF1415591BAA, F9CC6733BAEB2A2B);
		}

		static ::System::IntPtr SetActiveWindow(::System::IntPtr A34F908D15B38A5C)
		{
			return ((::System::IntPtr(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_SETACTIVEWINDOW_OFFSET))(A34F908D15B38A5C);
		}

		static ::System::Boolean EnumThreadWindows(::System::UInt32 F535FF720B1B4283, ::MiHoYo::SDK::BrowserWin32Helper_EnumWindowsProc* B1084BF495EA4F9A, ::System::IntPtr E3AA9138CFC8ACEF)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::MiHoYo::SDK::BrowserWin32Helper_EnumWindowsProc*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_ENUMTHREADWINDOWS_OFFSET))(F535FF720B1B4283, B1084BF495EA4F9A, E3AA9138CFC8ACEF);
		}

		static ::System::IntPtr SetFocus(::System::IntPtr A34F908D15B38A5C)
		{
			return ((::System::IntPtr(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_SETFOCUS_OFFSET))(A34F908D15B38A5C);
		}

		static ::System::Void BringBrowserForeground(::ZenFulcrum::EmbeddedBrowser::Browser* F065421FEED0C25E)
		{
			return ((::System::Void(*)(::ZenFulcrum::EmbeddedBrowser::Browser*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_BRINGBROWSERFOREGROUND_OFFSET))(F065421FEED0C25E);
		}

		static ::System::Int32 ReleaseDC(::System::IntPtr A34F908D15B38A5C, ::System::IntPtr E21BCB8CF1D9A2D3)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_RELEASEDC_OFFSET))(A34F908D15B38A5C, E21BCB8CF1D9A2D3);
		}

		static ::System::Void SetBrowserWindowPos(::ZenFulcrum::EmbeddedBrowser::Browser* F065421FEED0C25E, ::System::Int32 E83B5944783C798D, ::System::Int32 B14199F49DC58E84, ::System::Int32 FA30CB9475971A48, ::System::Int32 A9F7604FD12BE911)
		{
			return ((::System::Void(*)(::ZenFulcrum::EmbeddedBrowser::Browser*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_SETBROWSERWINDOWPOS_OFFSET))(F065421FEED0C25E, E83B5944783C798D, B14199F49DC58E84, FA30CB9475971A48, A9F7604FD12BE911);
		}

		::System::Void RemoveSubclass_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_REMOVESUBCLASS_1_OFFSET))(this);
		}

		static ::UnityEngine::Rect ConvertRectFromGameToGDI(::UnityEngine::Rect AC56E011A0135032)
		{
			return ((::UnityEngine::Rect(*)(::UnityEngine::Rect))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BROWSERWIN32HELPER_CONVERTRECTFROMGAMETOGDI_OFFSET))(AC56E011A0135032);
		}
	};
}
