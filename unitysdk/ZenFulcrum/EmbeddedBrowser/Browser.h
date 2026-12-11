#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/KeyCode.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/ZenFulcrum/EmbeddedBrowser/BrowserNative_ChangeType.h"
#include "unitysdk/ZenFulcrum/EmbeddedBrowser/BrowserNative_ContextMenuOrigin.h"
#include "unitysdk/ZenFulcrum/EmbeddedBrowser/BrowserNative_DialogType.h"
#include "unitysdk/ZenFulcrum/EmbeddedBrowser/BrowserNative_DownloadAction.h"
#include "unitysdk/ZenFulcrum/EmbeddedBrowser/BrowserNative_FrameCommand.h"
#include "unitysdk/ZenFulcrum/EmbeddedBrowser/Browser_NewWindowAction.h"
#include "unitysdk/ZenFulcrum/EmbeddedBrowser/KeyAction.h"
#include "unitysdk/ZenFulcrum/EmbeddedBrowser/ZFDefines_AnnouncementOpenMethod.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Action; }
namespace System { class Exception; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Action_4; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture2D; }
namespace ZenFulcrum::EmbeddedBrowser { class BrowserFocusState; }
namespace ZenFulcrum::EmbeddedBrowser { class BrowserInput; }
namespace ZenFulcrum::EmbeddedBrowser { class BrowserNative_ReadyFunc; }
namespace ZenFulcrum::EmbeddedBrowser { class BrowserNavState; }
namespace ZenFulcrum::EmbeddedBrowser { class Browser_JSCallback; }
namespace ZenFulcrum::EmbeddedBrowser { class Browser_OnDestroyFun; }
namespace ZenFulcrum::EmbeddedBrowser { class Browser_VisibleChangedDelegate; }
namespace ZenFulcrum::EmbeddedBrowser { class CookieManager; }
namespace ZenFulcrum::EmbeddedBrowser { class DialogHandler; }
namespace ZenFulcrum::EmbeddedBrowser { class IBrowserUI; }
namespace ZenFulcrum::EmbeddedBrowser { class INewWindowHandler; }
namespace ZenFulcrum::EmbeddedBrowser { class JSONNode; }
namespace ZenFulcrum::EmbeddedBrowser { template <typename T> class IPromise_1; }

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADDURLTOLOCAPATHMAPPING_OFFSET UNITYSDK_OFFSET(0x153BDAF0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_AFTERRESIZE_OFFSET UNITYSDK_OFFSET(0x15370240)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONANYBROWSERCREATED_OFFSET UNITYSDK_OFFSET(0x15379F20)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONANYBROWSERDESTROYED_OFFSET UNITYSDK_OFFSET(0x153B8410)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONBEFORENAVIGATIONMSGRECEIVE_OFFSET UNITYSDK_OFFSET(0x153BC3A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONBROWSERFOCUS_OFFSET UNITYSDK_OFFSET(0x15377500)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONCERTERROR_OFFSET UNITYSDK_OFFSET(0x153B6000)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONCONSOLEMESSAGE_OFFSET UNITYSDK_OFFSET(0x153B5F00)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONDESTROYFUN_OFFSET UNITYSDK_OFFSET(0x153B5900)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONDOWNLOADSTATUS_OFFSET UNITYSDK_OFFSET(0x153A9500)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONFETCHERROR_OFFSET UNITYSDK_OFFSET(0x153B5F70)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONFETCH_OFFSET UNITYSDK_OFFSET(0x153BA1F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONINITFAILED_OFFSET UNITYSDK_OFFSET(0x153BA590)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONLOADFINISHED_OFFSET UNITYSDK_OFFSET(0x153B4FF0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONLOADSTARTS_OFFSET UNITYSDK_OFFSET(0x153B48B0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONNATIVEREADY_OFFSET UNITYSDK_OFFSET(0x153B5E80)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONNAVSTATECHANGE_OFFSET UNITYSDK_OFFSET(0x153B84B0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONNODEFOCUS_OFFSET UNITYSDK_OFFSET(0x15378360)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONREPORT_OFFSET UNITYSDK_OFFSET(0x153BC310)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONSADTAB_OFFSET UNITYSDK_OFFSET(0x153B6090)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONTEXTUREUPDATED_OFFSET UNITYSDK_OFFSET(0x153BA720)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONUNIWEBVIEWMSGRECEIVE_OFFSET UNITYSDK_OFFSET(0x153BCF20)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_AWAKE_OFFSET UNITYSDK_OFFSET(0x153B5A40)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CALLFUNCTIONDIRECTLY_1_OFFSET UNITYSDK_OFFSET(0x153BC1E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CALLFUNCTIONDIRECTLY_OFFSET UNITYSDK_OFFSET(0x153BBB50)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CALLFUNCTION_1_OFFSET UNITYSDK_OFFSET(0x153BC960)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CALLFUNCTION_OFFSET UNITYSDK_OFFSET(0x153B14C0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_CHANGEFUNC_OFFSET UNITYSDK_OFFSET(0x153B3D80)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_CONSOLEFUNC_OFFSET UNITYSDK_OFFSET(0x153B28F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_DISPLAYDIALOGFUNC_OFFSET UNITYSDK_OFFSET(0x153B34B0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_FORWARDJSCALLFUNC_OFFSET UNITYSDK_OFFSET(0x153B3790)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_NAVSTATEFUNC_OFFSET UNITYSDK_OFFSET(0x153B31D0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_NEWWINDOWFUNC_OFFSET UNITYSDK_OFFSET(0x153B2BC0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_READYFUNC_OFFSET UNITYSDK_OFFSET(0x153B2F40)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_REPORTFUNC_OFFSET UNITYSDK_OFFSET(0x153B2620)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_SHOWCONTEXTMENUFUNC_OFFSET UNITYSDK_OFFSET(0x153B3A30)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CHECKSANITY_OFFSET UNITYSDK_OFFSET(0x153B5830)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CREATEDIALOGHANDLER_OFFSET UNITYSDK_OFFSET(0x153B9A50)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_DEFERUNREADY_OFFSET UNITYSDK_OFFSET(0x15396C30)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_DISABLEURLJUMP_OFFSET UNITYSDK_OFFSET(0x153BBD90)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_DOWNLOADCOMMAND_OFFSET UNITYSDK_OFFSET(0x153A9C20)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_EVALJSASYNC_OFFSET UNITYSDK_OFFSET(0x153BCFB0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_EVALJSCSP_OFFSET UNITYSDK_OFFSET(0x153B9650)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_EVALJSDIRECTLY_OFFSET UNITYSDK_OFFSET(0x153B60F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_EVALJS_OFFSET UNITYSDK_OFFSET(0x153B5080)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GETBROWSER_OFFSET UNITYSDK_OFFSET(0x153B5620)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ADJUSTDPI_OFFSET UNITYSDK_OFFSET(0x153BCE80)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_BROWSERID_OFFSET UNITYSDK_OFFSET(0x153BD040)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_CANGOBACK_OFFSET UNITYSDK_OFFSET(0x153B9630)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_CANGOFORWARD_OFFSET UNITYSDK_OFFSET(0x153BC0A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_COOKIEMANAGER_OFFSET UNITYSDK_OFFSET(0x153BD1F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ENABLEINPUT_OFFSET UNITYSDK_OFFSET(0x153B4890)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ENABLERENDERING_OFFSET UNITYSDK_OFFSET(0x153BDAE0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_GOBACKACTION_OFFSET UNITYSDK_OFFSET(0x153B4FE0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ISLOADED_OFFSET UNITYSDK_OFFSET(0x153B14E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ISLOADINGRAW_OFFSET UNITYSDK_OFFSET(0x153BC830)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ISREADY_OFFSET UNITYSDK_OFFSET(0x15396EA0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_LOCALURLPREFIX_OFFSET UNITYSDK_OFFSET(0x153B65E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_NEWWINDOWHANDLER_OFFSET UNITYSDK_OFFSET(0x153BAC10)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x153ABD40)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x153B48A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_UIHANDLER_OFFSET UNITYSDK_OFFSET(0x153BCD00)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_URL_OFFSET UNITYSDK_OFFSET(0x153B93D0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ZOOM_OFFSET UNITYSDK_OFFSET(0x153BD3C0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GOBACK_OFFSET UNITYSDK_OFFSET(0x153BAB90)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GOFORWARD_OFFSET UNITYSDK_OFFSET(0x153BC2A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_HANDLEINPUT_OFFSET UNITYSDK_OFFSET(0x153B57F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_HIDERAWIMAGE_OFFSET UNITYSDK_OFFSET(0x153BB9E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_HIDE_OFFSET UNITYSDK_OFFSET(0x153B9B70)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ISWINDOWVISIBLE_OFFSET UNITYSDK_OFFSET(0x153BBE90)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ISWINDOW_OFFSET UNITYSDK_OFFSET(0x153B5980)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x153B4940)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_LOADHTML_OFFSET UNITYSDK_OFFSET(0x15377570)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_LOADURL_OFFSET UNITYSDK_OFFSET(0x153BA310)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_NATIVEHIDE_OFFSET UNITYSDK_OFFSET(0x153B9C00)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_NATIVESHOW_OFFSET UNITYSDK_OFFSET(0x153BACF0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_NOTIFYVISIBLECHANGED_OFFSET UNITYSDK_OFFSET(0x153BBDF0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0x153BC810)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0x153BCF00)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x153BD3E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x153BD3D0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ONITEMCHANGE_OFFSET UNITYSDK_OFFSET(0x153B74D0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_PRESSKEY_OFFSET UNITYSDK_OFFSET(0x153797A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_PROCESSCALLBACKS_OFFSET UNITYSDK_OFFSET(0x153B4A10)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_QUEUEPAGEREPLACER_OFFSET UNITYSDK_OFFSET(0x153B65B0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REGISTERFUNCTIONDIRECTLY_OFFSET UNITYSDK_OFFSET(0x153B91F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REGISTERFUNCTION_OFFSET UNITYSDK_OFFSET(0x15377750)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RELOAD_OFFSET UNITYSDK_OFFSET(0x153B64F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_AFTERRESIZE_OFFSET UNITYSDK_OFFSET(0x153BCFD0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONANYBROWSERCREATED_OFFSET UNITYSDK_OFFSET(0x153B6450)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONANYBROWSERDESTROYED_OFFSET UNITYSDK_OFFSET(0x153B7370)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONBEFORENAVIGATIONMSGRECEIVE_OFFSET UNITYSDK_OFFSET(0x153BB840)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONBROWSERFOCUS_OFFSET UNITYSDK_OFFSET(0x153BAAA0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONCERTERROR_OFFSET UNITYSDK_OFFSET(0x153BC0C0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONCONSOLEMESSAGE_OFFSET UNITYSDK_OFFSET(0x153BC8F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONDESTROYFUN_OFFSET UNITYSDK_OFFSET(0x153B9480)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONDOWNLOADSTATUS_OFFSET UNITYSDK_OFFSET(0x153BC150)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONFETCHERROR_OFFSET UNITYSDK_OFFSET(0x153B9500)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONFETCH_OFFSET UNITYSDK_OFFSET(0x153BBAC0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONINITFAILED_OFFSET UNITYSDK_OFFSET(0x153B95A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONLOADFINISHED_OFFSET UNITYSDK_OFFSET(0x153BD050)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONLOADSTARTS_OFFSET UNITYSDK_OFFSET(0x153BC200)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONNATIVEREADY_OFFSET UNITYSDK_OFFSET(0x153BCB90)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONNAVSTATECHANGE_OFFSET UNITYSDK_OFFSET(0x153B6620)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONNODEFOCUS_OFFSET UNITYSDK_OFFSET(0x153B9340)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONREPORT_OFFSET UNITYSDK_OFFSET(0x153B93F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONSADTAB_OFFSET UNITYSDK_OFFSET(0x153BCE90)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONTEXTUREUPDATED_OFFSET UNITYSDK_OFFSET(0x153BD200)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONUNIWEBVIEWMSGRECEIVE_OFFSET UNITYSDK_OFFSET(0x153BC680)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RENDER_OFFSET UNITYSDK_OFFSET(0x153B4CF0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REQUESTNATIVEBROWSER_OFFSET UNITYSDK_OFFSET(0x153B85A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RESIZE_1_OFFSET UNITYSDK_OFFSET(0x15370DA0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RESIZE_OFFSET UNITYSDK_OFFSET(0x153B06F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RUNONMAINTHREAD_OFFSET UNITYSDK_OFFSET(0x15396ED0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SENDFRAMECOMMAND_OFFSET UNITYSDK_OFFSET(0x153799E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETAUDIOMUTED_OFFSET UNITYSDK_OFFSET(0x153BC020)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETCACHEFOLDER_OFFSET UNITYSDK_OFFSET(0x153B6580)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETFOCUS_OFFSET UNITYSDK_OFFSET(0x153BB1B0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETFOREGROUNDWINDOW_OFFSET UNITYSDK_OFFSET(0x153B7410)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETGEOMETRY_OFFSET UNITYSDK_OFFSET(0x153BCD30)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETNEWWINDOWHANDLER_OFFSET UNITYSDK_OFFSET(0x153B45A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETOVERLAY_OFFSET UNITYSDK_OFFSET(0x153B0770)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETWINDOWPOS_OFFSET UNITYSDK_OFFSET(0x153BA620)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_ADJUSTDPI_OFFSET UNITYSDK_OFFSET(0x153BA780)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_COOKIEMANAGER_OFFSET UNITYSDK_OFFSET(0x153B9590)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_ENABLEINPUT_OFFSET UNITYSDK_OFFSET(0x153B6440)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_ENABLERENDERING_OFFSET UNITYSDK_OFFSET(0x153B5600)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_GOBACKACTION_OFFSET UNITYSDK_OFFSET(0x153B58F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_NEWWINDOWHANDLER_OFFSET UNITYSDK_OFFSET(0x153BC290)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_UIHANDLER_OFFSET UNITYSDK_OFFSET(0x1538CE90)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_URL_OFFSET UNITYSDK_OFFSET(0x153BA300)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_ZOOM_OFFSET UNITYSDK_OFFSET(0x153BA970)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SHOWDEVTOOLS_OFFSET UNITYSDK_OFFSET(0x153BB8D0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SHOWWINDOW_OFFSET UNITYSDK_OFFSET(0x153BBF50)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SHOW_OFFSET UNITYSDK_OFFSET(0x153BAC20)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_STOP_OFFSET UNITYSDK_OFFSET(0x153BB140)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_TYPETEXT_OFFSET UNITYSDK_OFFSET(0x15377010)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_UPDATECURSOR_OFFSET UNITYSDK_OFFSET(0x153B0B70)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_UPDATE_OFFSET UNITYSDK_OFFSET(0x153B8510)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_WHENLOADED_OFFSET UNITYSDK_OFFSET(0x153B5500)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_WHENREADY_OFFSET UNITYSDK_OFFSET(0x153B9F40)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__AWAKE_B__158_0_OFFSET UNITYSDK_OFFSET(0x153BD260)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__AWAKE_B__158_2_OFFSET UNITYSDK_OFFSET(0x153BC430)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__AWAKE_B__158_3_OFFSET UNITYSDK_OFFSET(0x153BCC20)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__AWAKE_B__158_4_OFFSET UNITYSDK_OFFSET(0x153BC850)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__AWAKE_B__158_7_OFFSET UNITYSDK_OFFSET(0x153BD0E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__CCTOR_OFFSET UNITYSDK_OFFSET(0x153BB6C0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__CREATEDIALOGHANDLER_B__171_0_OFFSET UNITYSDK_OFFSET(0x153BA280)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__CREATEDIALOGHANDLER_B__171_1_OFFSET UNITYSDK_OFFSET(0x153BAB30)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__CTOR_OFFSET UNITYSDK_OFFSET(0x153B6680)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__EVALJS_OFFSET UNITYSDK_OFFSET(0x153B5580)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__HIDE_B__196_0_OFFSET UNITYSDK_OFFSET(0x153BAB10)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__RAISEFOCUSEVENT_OFFSET UNITYSDK_OFFSET(0x153AC780)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__RESIZE_OFFSET UNITYSDK_OFFSET(0x153BB290)

namespace ZenFulcrum::EmbeddedBrowser
{
	inline static constexpr unsigned int Browser_TypeDefinitionIndex = 56932;

	class Browser : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Action_1<::ZenFulcrum::EmbeddedBrowser::Browser*>** StaticGet_onAnyBrowserDestroyed()
		{
			return (::System::Action_1<::ZenFulcrum::EmbeddedBrowser::Browser*>**)Il2CppClass::FromTypeDefinitionIndex(Browser_TypeDefinitionIndex)->GetStaticField(0x52E8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*>** StaticGet_allThingsToRemember()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(Browser_TypeDefinitionIndex)->GetStaticField(0x52F0, 2);
		}
		static ::System::Action_1<::ZenFulcrum::EmbeddedBrowser::Browser*>** StaticGet_onAnyBrowserCreated()
		{
			return (::System::Action_1<::ZenFulcrum::EmbeddedBrowser::Browser*>**)Il2CppClass::FromTypeDefinitionIndex(Browser_TypeDefinitionIndex)->GetStaticField(0x52F8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::ZenFulcrum::EmbeddedBrowser::Browser*>** StaticGet_allBrowsers()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::ZenFulcrum::EmbeddedBrowser::Browser*>**)Il2CppClass::FromTypeDefinitionIndex(Browser_TypeDefinitionIndex)->GetStaticField(0x5300, 2);
		}
		static ::ZenFulcrum::EmbeddedBrowser::Browser_VisibleChangedDelegate** StaticGet_VisibleChanged()
		{
			return (::ZenFulcrum::EmbeddedBrowser::Browser_VisibleChangedDelegate**)Il2CppClass::FromTypeDefinitionIndex(Browser_TypeDefinitionIndex)->GetStaticField(0x5308, 2);
		}
		static ::System::IntPtr* StaticGet_ownerHWnd()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(Browser_TypeDefinitionIndex)->GetStaticField(0x6A8, 1);
		}
		static ::System::Boolean* StaticGet_debugModel()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(Browser_TypeDefinitionIndex)->GetStaticField(0x6B0, 1);
		}
		static ::System::Boolean* StaticGet_isLinear()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(Browser_TypeDefinitionIndex)->GetStaticField(0x6B1, 1);
		}
		static ::System::Boolean* StaticGet_showPerfHUD()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(Browser_TypeDefinitionIndex)->GetStaticField(0x6B2, 1);
		}
		static ::System::Int32* StaticGet_reportEvents()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Browser_TypeDefinitionIndex)->GetStaticField(0x6B4, 1);
		}
		// static const ::System::Int32 SW_SHOW = 0x5; // 0x0
		// static const ::System::Int32 SW_HIDE = 0x0; // 0x0
		// static const ::System::Int32 SWP_ASYNCWINDOWPOS = 0x4000; // 0x0
		// static const ::System::Int32 SWP_NOMOVE = 0x2; // 0x0
		// static const ::System::Int32 SWP_NOOWNERZORDER = 0x200; // 0x0
		// static const ::System::Int32 SWP_NOZORDER = 0x4; // 0x0
		// static const ::System::Int32 SWP_NOACTIVATE = 0x10; // 0x0
		::System::Boolean forbidIME; // 0x20
		::System::Boolean offScreen; // 0x21
		::System::Boolean animationEnable; // 0x22
		::System::Byte _padding0[0x1];
		::ZenFulcrum::EmbeddedBrowser::ZFDefines_AnnouncementOpenMethod announcementOpenMethod; // 0x24
		::System::Boolean usingCustomErrorPage; // 0x28
		::System::Boolean _adjustDPI; // 0x29
		::System::Byte _padding1[0x6];
		::System::IntPtr hwnd; // 0x30
		::System::Boolean mutedBGM; // 0x38
		::System::Byte _padding2[0x7];
		::System::Func_1<::System::Boolean>* _GoBackAction_k__BackingField; // 0x40
		::ZenFulcrum::EmbeddedBrowser::IBrowserUI* _uiHandler; // 0x48
		::System::Boolean uiHandlerAssigned; // 0x50
		::System::Byte _padding3[0x7];
		::System::String* _url; // 0x58
		::System::Int32 _width; // 0x60
		::System::Int32 _height; // 0x64
		::System::Boolean generateMipmap; // 0x68
		::System::Byte _padding4[0x3];
		::UnityEngine::Color32 baseColor; // 0x6C
		::System::Single _zoom; // 0x70
		::System::Byte _padding5[0x4];
		::System::Action_2<::System::String*, ::System::String*>* onConsoleMessage; // 0x78
		::ZenFulcrum::EmbeddedBrowser::BrowserNative_ContextMenuOrigin allowContextMenuOn; // 0x80
		::ZenFulcrum::EmbeddedBrowser::Browser_NewWindowAction newWindowAction; // 0x84
		::ZenFulcrum::EmbeddedBrowser::INewWindowHandler* _NewWindowHandler_k__BackingField; // 0x88
		::System::Boolean _EnableRendering_k__BackingField; // 0x90
		::System::Boolean _EnableInput_k__BackingField; // 0x91
		::System::Byte _padding6[0x6];
		::ZenFulcrum::EmbeddedBrowser::CookieManager* _CookieManager_k__BackingField; // 0x98
		::System::Int32 browserId; // 0xA0
		::System::Int32 unsafeBrowserId; // 0xA4
		::System::Boolean browserIdRequested; // 0xA8
		::System::Byte _padding7[0x7];
		::UnityEngine::Texture2D* texture; // 0xB0
		::System::Action_1<::UnityEngine::Texture2D*>* afterResize; // 0xB8
		::System::Boolean textureIsOurs; // 0xC0
		::System::Boolean forceNextRender; // 0xC1
		::System::Boolean isPopup; // 0xC2
		::System::Byte _padding8[0x5];
		::System::Collections::Generic::List_1<::System::Action*>* thingsToDo; // 0xC8
		::System::Collections::Generic::List_1<::System::Action*>* onloadActions; // 0xD0
		::System::Collections::Generic::List_1<::System::Object*>* thingsToRemember; // 0xD8
		::System::Int32 nextCallbackId; // 0xE0
		::System::Byte _padding9[0x4];
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* registeredCallbacks; // 0xE8
		::ZenFulcrum::EmbeddedBrowser::BrowserNative_ReadyFunc* onNativeReady; // 0xF0
		::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* onLoadStarts; // 0xF8
		::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* onLoadFinished; // 0x100
		::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* onFetch; // 0x108
		::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* onFetchError; // 0x110
		::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* onCertError; // 0x118
		::System::Action* onSadTab; // 0x120
		::System::Action* onTextureUpdated; // 0x128
		::System::Action* onNavStateChange; // 0x130
		::System::Action_4<::System::Int32, ::System::Int32, ::System::Int64, ::System::Int64>* onReport; // 0x138
		::System::Action_2<::System::Int32, ::ZenFulcrum::EmbeddedBrowser::JSONNode*>* onDownloadStarted; // 0x140
		::System::Action_2<::System::Int32, ::ZenFulcrum::EmbeddedBrowser::JSONNode*>* onDownloadStatus; // 0x148
		::System::Action_3<::System::String*, ::System::Boolean, ::System::String*>* onNodeFocus; // 0x150
		::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* onUniWebviewMsgReceive; // 0x158
		::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* onBeforeNavigationMsgReceive; // 0x160
		::System::Action_2<::System::Boolean, ::System::Boolean>* onBrowserFocus; // 0x168
		::ZenFulcrum::EmbeddedBrowser::BrowserFocusState* focusState; // 0x170
		::ZenFulcrum::EmbeddedBrowser::BrowserInput* browserInput; // 0x178
		::ZenFulcrum::EmbeddedBrowser::Browser* overlay; // 0x180
		::System::Boolean skipNextLoad; // 0x188
		::System::Boolean loadPending; // 0x189
		::System::Byte _padding10[0x6];
		::ZenFulcrum::EmbeddedBrowser::BrowserNavState* navState; // 0x190
		::System::Boolean newWindowHandlerSet; // 0x198
		::System::Byte _padding11[0x7];
		::ZenFulcrum::EmbeddedBrowser::INewWindowHandler* newWindowHandler; // 0x1A0
		::ZenFulcrum::EmbeddedBrowser::DialogHandler* dialogHandler; // 0x1A8
		::System::IntPtr siblingHWnd; // 0x1B0
		::ZenFulcrum::EmbeddedBrowser::Browser_OnDestroyFun* onDestroyFun; // 0x1B8
		::System::Boolean visibleStatus; // 0x1C0
		::System::Byte _padding12[0x7];
		::System::Action_1<::System::Exception*>* onInitFailed; // 0x1C8
		::System::Action* pageReplacer; // 0x1D0
		::System::Single pageReplacerPriority; // 0x1D8
		::System::Byte _padding13[0x4];
		::System::Collections::Generic::List_1<::System::Action*>* thingsToDoClone; // 0x1E0
		::Il2CppArray<::UnityEngine::Color32>* colorBuffer; // 0x1E8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__CCTOR_OFFSET))();
		}

		::System::Void SetNewWindowHandler(::ZenFulcrum::EmbeddedBrowser::Browser_NewWindowAction B68FE63E3C4511BA, ::ZenFulcrum::EmbeddedBrowser::INewWindowHandler* B5975B3585CF0AE3)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::EmbeddedBrowser::Browser_NewWindowAction, ::ZenFulcrum::EmbeddedBrowser::INewWindowHandler*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETNEWWINDOWHANDLER_OFFSET))(this, B68FE63E3C4511BA, B5975B3585CF0AE3);
		}

		::System::Boolean get_EnableInput()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ENABLEINPUT_OFFSET))(this);
		}

		::UnityEngine::Texture2D* get_Texture()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_TEXTURE_OFFSET))(this);
		}

		::System::Void add_onLoadStarts(::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONLOADSTARTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_LATEUPDATE_OFFSET))(this);
		}

		::System::Func_1<::System::Boolean>* get_GoBackAction()
		{
			return ((::System::Func_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_GOBACKACTION_OFFSET))(this);
		}

		::System::Void add_onLoadFinished(::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONLOADFINISHED_OFFSET))(this, E195662459BB85EA);
		}

		::ZenFulcrum::EmbeddedBrowser::IPromise_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* EvalJS(::System::String* FD0F84FCEF4EB747, ::System::String* AD3D9E58906D6AA2, ::System::Boolean F4CE6AF6A840A203, ::System::Int32 BF5A6931772DE230)
		{
			return ((::ZenFulcrum::EmbeddedBrowser::IPromise_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_EVALJS_OFFSET))(this, FD0F84FCEF4EB747, AD3D9E58906D6AA2, F4CE6AF6A840A203, BF5A6931772DE230);
		}

		::System::Void set_UIHandler(::ZenFulcrum::EmbeddedBrowser::IBrowserUI* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::EmbeddedBrowser::IBrowserUI*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_UIHANDLER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EnableRendering(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_ENABLERENDERING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_onNodeFocus(::System::Action_3<::System::String*, ::System::Boolean, ::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_3<::System::String*, ::System::Boolean, ::System::String*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONNODEFOCUS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void CB_ReportFunc(::System::Int32 A7D2CF1415591BAA, ::System::Int32 F587995595C81441, ::System::Int64 AB93684A7A97751E, ::System::Int64 E29EFD2335B6513F)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_REPORTFUNC_OFFSET))(A7D2CF1415591BAA, F587995595C81441, AB93684A7A97751E, E29EFD2335B6513F);
		}

		::System::Void HandleInput()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_HANDLEINPUT_OFFSET))(this);
		}

		::System::Void set_GoBackAction(::System::Func_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_GOBACKACTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_onDestroyFun(::ZenFulcrum::EmbeddedBrowser::Browser_OnDestroyFun* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::EmbeddedBrowser::Browser_OnDestroyFun*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONDESTROYFUN_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean IsWindow(::System::IntPtr A34F908D15B38A5C)
		{
			return ((::System::Boolean(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ISWINDOW_OFFSET))(A34F908D15B38A5C);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_AWAKE_OFFSET))(this);
		}

		::System::Void RunOnMainThread(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RUNONMAINTHREAD_OFFSET))(this, B3D271288425E9AB);
		}

		::ZenFulcrum::EmbeddedBrowser::IPromise_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* EvalJSDirectly(::System::String* FD0F84FCEF4EB747, ::System::String* AD3D9E58906D6AA2, ::System::Boolean F4CE6AF6A840A203, ::System::Int32 BF5A6931772DE230)
		{
			return ((::ZenFulcrum::EmbeddedBrowser::IPromise_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_EVALJSDIRECTLY_OFFSET))(this, FD0F84FCEF4EB747, AD3D9E58906D6AA2, F4CE6AF6A840A203, BF5A6931772DE230);
		}

		::System::Void set_EnableInput(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_ENABLEINPUT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void remove_onAnyBrowserCreated(::System::Action_1<::ZenFulcrum::EmbeddedBrowser::Browser*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_1<::ZenFulcrum::EmbeddedBrowser::Browser*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONANYBROWSERCREATED_OFFSET))(E195662459BB85EA);
		}

		::System::Void Reload(::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RELOAD_OFFSET))(this, AA42E5E4C6D1A694);
		}

		static ::System::Void SetCacheFolder(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETCACHEFOLDER_OFFSET))(F3750C4E81B54C2E);
		}

		::System::Void QueuePageReplacer(::System::Action* FA42365CD6819E78, ::System::Single A299E782D6C666C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Single))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_QUEUEPAGEREPLACER_OFFSET))(this, FA42365CD6819E78, A299E782D6C666C7);
		}

		static ::System::String* get_LocalUrlPrefix()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_LOCALURLPREFIX_OFFSET))();
		}

		::System::Void UpdateCursor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_UPDATECURSOR_OFFSET))(this);
		}

		::System::Void remove_onNavStateChange(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONNAVSTATECHANGE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void CB_ConsoleFunc(::System::Int32 A7D2CF1415591BAA, ::System::String* E4F2DCCA5EBA2BCF, ::System::String* FF234AD3F764F6AB, ::System::Int32 FE365B8C6E97B6BF)
		{
			return ((::System::Void(*)(::System::Int32, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_CONSOLEFUNC_OFFSET))(A7D2CF1415591BAA, E4F2DCCA5EBA2BCF, FF234AD3F764F6AB, FE365B8C6E97B6BF);
		}

		static ::System::Void remove_onAnyBrowserDestroyed(::System::Action_1<::ZenFulcrum::EmbeddedBrowser::Browser*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_1<::ZenFulcrum::EmbeddedBrowser::Browser*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONANYBROWSERDESTROYED_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean SetForegroundWindow(::System::IntPtr A34F908D15B38A5C)
		{
			return ((::System::Boolean(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETFOREGROUNDWINDOW_OFFSET))(A34F908D15B38A5C);
		}

		::System::Void OnItemChange(::ZenFulcrum::EmbeddedBrowser::BrowserNative_ChangeType F001312809ED3B48, ::System::String* FB604118208BF797)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::EmbeddedBrowser::BrowserNative_ChangeType, ::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ONITEMCHANGE_OFFSET))(this, F001312809ED3B48, FB604118208BF797);
		}

		static ::System::Void add_onAnyBrowserDestroyed(::System::Action_1<::ZenFulcrum::EmbeddedBrowser::Browser*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_1<::ZenFulcrum::EmbeddedBrowser::Browser*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONANYBROWSERDESTROYED_OFFSET))(E195662459BB85EA);
		}

		::System::Void add_onFetchError(::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONFETCHERROR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_onNavStateChange(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONNAVSTATECHANGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_UPDATE_OFFSET))(this);
		}

		::System::Void _EvalJS(::System::String* FD0F84FCEF4EB747, ::System::String* AD3D9E58906D6AA2, ::System::Boolean F4CE6AF6A840A203, ::System::Int32 BF5A6931772DE230)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__EVALJS_OFFSET))(this, FD0F84FCEF4EB747, AD3D9E58906D6AA2, F4CE6AF6A840A203, BF5A6931772DE230);
		}

		::System::Void RegisterFunctionDirectly(::System::String* E72BDBB74FF9E4A2, ::ZenFulcrum::EmbeddedBrowser::Browser_JSCallback* B3D271288425E9AB, ::System::Boolean F4CE6AF6A840A203, ::System::Int32 BF5A6931772DE230)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::ZenFulcrum::EmbeddedBrowser::Browser_JSCallback*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REGISTERFUNCTIONDIRECTLY_OFFSET))(this, E72BDBB74FF9E4A2, B3D271288425E9AB, F4CE6AF6A840A203, BF5A6931772DE230);
		}

		::System::Void remove_onNodeFocus(::System::Action_3<::System::String*, ::System::Boolean, ::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_3<::System::String*, ::System::Boolean, ::System::String*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONNODEFOCUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Url()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_URL_OFFSET))(this);
		}

		::System::Void remove_onReport(::System::Action_4<::System::Int32, ::System::Int32, ::System::Int64, ::System::Int64>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_4<::System::Int32, ::System::Int32, ::System::Int64, ::System::Int64>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONREPORT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void add_onAnyBrowserCreated(::System::Action_1<::ZenFulcrum::EmbeddedBrowser::Browser*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_1<::ZenFulcrum::EmbeddedBrowser::Browser*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONANYBROWSERCREATED_OFFSET))(E195662459BB85EA);
		}

		::System::Void remove_onDestroyFun(::ZenFulcrum::EmbeddedBrowser::Browser_OnDestroyFun* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::EmbeddedBrowser::Browser_OnDestroyFun*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONDESTROYFUN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_onFetchError(::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONFETCHERROR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CookieManager(::ZenFulcrum::EmbeddedBrowser::CookieManager* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::EmbeddedBrowser::CookieManager*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_COOKIEMANAGER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_onInitFailed(::System::Action_1<::System::Exception*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Exception*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONINITFAILED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_CanGoBack()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_CANGOBACK_OFFSET))(this);
		}

		::ZenFulcrum::EmbeddedBrowser::IPromise_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* EvalJSCSP(::System::String* FD0F84FCEF4EB747, ::System::String* AD3D9E58906D6AA2)
		{
			return ((::ZenFulcrum::EmbeddedBrowser::IPromise_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_EVALJSCSP_OFFSET))(this, FD0F84FCEF4EB747, AD3D9E58906D6AA2);
		}

		::System::Void CreateDialogHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CREATEDIALOGHANDLER_OFFSET))(this);
		}

		::System::Void Hide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_HIDE_OFFSET))(this);
		}

		::System::Void SendFrameCommand(::ZenFulcrum::EmbeddedBrowser::BrowserNative_FrameCommand A1EA4D8F84478ED1)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::EmbeddedBrowser::BrowserNative_FrameCommand))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SENDFRAMECOMMAND_OFFSET))(this, A1EA4D8F84478ED1);
		}

		::System::Void add_onFetch(::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONFETCH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _CreateDialogHandler_b__171_0(::System::Boolean F58BA452C2BD9D9B, ::System::String* EBA53C7D817182F3, ::System::String* A78E90844778775E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__CREATEDIALOGHANDLER_B__171_0_OFFSET))(this, F58BA452C2BD9D9B, EBA53C7D817182F3, A78E90844778775E);
		}

		::System::Void DownloadCommand(::System::Int32 F8AB8B272ABC6CAA, ::ZenFulcrum::EmbeddedBrowser::BrowserNative_DownloadAction B68FE63E3C4511BA, ::System::String* F13DBDEDEC1CD97D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::ZenFulcrum::EmbeddedBrowser::BrowserNative_DownloadAction, ::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_DOWNLOADCOMMAND_OFFSET))(this, F8AB8B272ABC6CAA, B68FE63E3C4511BA, F13DBDEDEC1CD97D);
		}

		::System::Void RegisterFunction(::System::String* E72BDBB74FF9E4A2, ::ZenFulcrum::EmbeddedBrowser::Browser_JSCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::ZenFulcrum::EmbeddedBrowser::Browser_JSCallback*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REGISTERFUNCTION_OFFSET))(this, E72BDBB74FF9E4A2, B3D271288425E9AB);
		}

		::System::Void PressKey(::UnityEngine::KeyCode A4976DFCF4542F84, ::ZenFulcrum::EmbeddedBrowser::KeyAction B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::KeyCode, ::ZenFulcrum::EmbeddedBrowser::KeyAction))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_PRESSKEY_OFFSET))(this, A4976DFCF4542F84, B68FE63E3C4511BA);
		}

		::System::Void set_Url(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_URL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_onInitFailed(::System::Action_1<::System::Exception*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Exception*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONINITFAILED_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean SetWindowPos(::System::IntPtr A34F908D15B38A5C, ::System::IntPtr AF771464B1BF267D, ::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4, ::System::Int32 EDDFA78E420905C8, ::System::Int32 F8F9EFBA1AB827F1, ::System::UInt32 A7DA7C128530C918)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETWINDOWPOS_OFFSET))(A34F908D15B38A5C, AF771464B1BF267D, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, EDDFA78E420905C8, F8F9EFBA1AB827F1, A7DA7C128530C918);
		}

		::System::Void add_onTextureUpdated(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONTEXTUREUPDATED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AdjustDPI(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_ADJUSTDPI_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void CB_NewWindowFunc(::System::Int32 FA365E8431E72920, ::System::Int32 FA077C50790925AD, ::System::IntPtr FB0A801816138A6D)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_NEWWINDOWFUNC_OFFSET))(FA365E8431E72920, FA077C50790925AD, FB0A801816138A6D);
		}

		static ::System::Void CB_ReadyFunc(::System::Int32 A7D2CF1415591BAA)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_READYFUNC_OFFSET))(A7D2CF1415591BAA);
		}

		::System::Void ProcessCallbacks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_PROCESSCALLBACKS_OFFSET))(this);
		}

		::System::Void remove_onBrowserFocus(::System::Action_2<::System::Boolean, ::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::Boolean>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONBROWSERFOCUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _Hide_b__196_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__HIDE_B__196_0_OFFSET))(this);
		}

		::System::Void _CreateDialogHandler_b__171_1(::System::Int32 EC4A4153958AFDE1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__CREATEDIALOGHANDLER_B__171_1_OFFSET))(this, EC4A4153958AFDE1);
		}

		::System::Void GoBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GOBACK_OFFSET))(this);
		}

		::ZenFulcrum::EmbeddedBrowser::INewWindowHandler* get_NewWindowHandler()
		{
			return ((::ZenFulcrum::EmbeddedBrowser::INewWindowHandler*(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_NEWWINDOWHANDLER_OFFSET))(this);
		}

		::System::Boolean get_IsLoaded()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ISLOADED_OFFSET))(this);
		}

		::System::Void Show(::System::Boolean A2013E1062E11506)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SHOW_OFFSET))(this, A2013E1062E11506);
		}

		::UnityEngine::Vector2 get_Size()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_SIZE_OFFSET))(this);
		}

		static ::ZenFulcrum::EmbeddedBrowser::Browser* GetBrowser(::System::Int32 A7D2CF1415591BAA)
		{
			return ((::ZenFulcrum::EmbeddedBrowser::Browser*(*)(::System::Int32))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GETBROWSER_OFFSET))(A7D2CF1415591BAA);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_STOP_OFFSET))(this);
		}

		::System::Void SetFocus(::System::IntPtr A34F908D15B38A5C)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETFOCUS_OFFSET))(this, A34F908D15B38A5C);
		}

		::System::Void Resize(::UnityEngine::Texture2D* BF1527F3EBB17DA7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RESIZE_OFFSET))(this, BF1527F3EBB17DA7);
		}

		::System::Void RequestNativeBrowser(::System::Int32 FA077C50790925AD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REQUESTNATIVEBROWSER_OFFSET))(this, FA077C50790925AD);
		}

		::System::Void remove_onBeforeNavigationMsgReceive(::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONBEFORENAVIGATIONMSGRECEIVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WhenLoaded(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_WHENLOADED_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void add_onSadTab(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONSADTAB_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ShowDevTools(::System::Boolean AC7B37BD71D05A5B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SHOWDEVTOOLS_OFFSET))(this, AC7B37BD71D05A5B);
		}

		::System::Void Resize_1(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RESIZE_1_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93);
		}

		::System::Void remove_onFetch(::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONFETCH_OFFSET))(this, E195662459BB85EA);
		}

		::ZenFulcrum::EmbeddedBrowser::IPromise_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* CallFunctionDirectly(::System::String* E72BDBB74FF9E4A2, ::System::Boolean F4CE6AF6A840A203, ::System::Int32 BF5A6931772DE230, ::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* A92383392FF55B2F)
		{
			return ((::ZenFulcrum::EmbeddedBrowser::IPromise_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Int32, ::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CALLFUNCTIONDIRECTLY_OFFSET))(this, E72BDBB74FF9E4A2, F4CE6AF6A840A203, BF5A6931772DE230, A92383392FF55B2F);
		}

		::System::Void LoadURL(::System::String* F5A00129B31EBC0C, ::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_LOADURL_OFFSET))(this, F5A00129B31EBC0C, AA42E5E4C6D1A694);
		}

		::System::Boolean get_IsReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ISREADY_OFFSET))(this);
		}

		::System::Void DisableUrlJump(::System::Boolean FD83C8AF2F79A790)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_DISABLEURLJUMP_OFFSET))(this, FD83C8AF2F79A790);
		}

		::System::Void NativeHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_NATIVEHIDE_OFFSET))(this);
		}

		::System::Void SetAudioMuted(::System::Boolean AAE90AFD7C27C550)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETAUDIOMUTED_OFFSET))(this, AAE90AFD7C27C550);
		}

		::System::Void add_afterResize(::System::Action_1<::UnityEngine::Texture2D*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::Texture2D*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_AFTERRESIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void LoadHTML(::System::String* BFA99D858DE40CF8, ::System::String* F5A00129B31EBC0C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_LOADHTML_OFFSET))(this, BFA99D858DE40CF8, F5A00129B31EBC0C);
		}

		::System::Boolean get_CanGoForward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_CANGOFORWARD_OFFSET))(this);
		}

		::System::Void remove_onCertError(::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONCERTERROR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_onDownloadStatus(::System::Action_2<::System::Int32, ::ZenFulcrum::EmbeddedBrowser::JSONNode*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::ZenFulcrum::EmbeddedBrowser::JSONNode*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONDOWNLOADSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean ShowWindow(::System::IntPtr A34F908D15B38A5C, ::System::Int32 B06A593B5CD63B08)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SHOWWINDOW_OFFSET))(A34F908D15B38A5C, B06A593B5CD63B08);
		}

		::ZenFulcrum::EmbeddedBrowser::IPromise_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* CallFunctionDirectly_1(::System::String* E72BDBB74FF9E4A2, ::System::Int32 BF5A6931772DE230, ::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* A92383392FF55B2F)
		{
			return ((::ZenFulcrum::EmbeddedBrowser::IPromise_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*(*)(::PVOID, ::System::String*, ::System::Int32, ::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CALLFUNCTIONDIRECTLY_1_OFFSET))(this, E72BDBB74FF9E4A2, BF5A6931772DE230, A92383392FF55B2F);
		}

		::System::Void remove_onLoadStarts(::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONLOADSTARTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NewWindowHandler(::ZenFulcrum::EmbeddedBrowser::INewWindowHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::EmbeddedBrowser::INewWindowHandler*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_NEWWINDOWHANDLER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void GoForward()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GOFORWARD_OFFSET))(this);
		}

		::System::Void NotifyVisibleChanged(::System::Boolean A1C40090928E984D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_NOTIFYVISIBLECHANGED_OFFSET))(this, A1C40090928E984D);
		}

		::System::Void _RaiseFocusEvent(::System::Boolean B669D7E606339760, ::System::Boolean A84E0D6D15257888)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__RAISEFOCUSEVENT_OFFSET))(this, B669D7E606339760, A84E0D6D15257888);
		}

		::System::Void add_onReport(::System::Action_4<::System::Int32, ::System::Int32, ::System::Int64, ::System::Int64>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_4<::System::Int32, ::System::Int32, ::System::Int64, ::System::Int64>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONREPORT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_onConsoleMessage(::System::Action_2<::System::String*, ::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONCONSOLEMESSAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_onBeforeNavigationMsgReceive(::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONBEFORENAVIGATIONMSGRECEIVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_onDownloadStatus(::System::Action_2<::System::Int32, ::ZenFulcrum::EmbeddedBrowser::JSONNode*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::ZenFulcrum::EmbeddedBrowser::JSONNode*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONDOWNLOADSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _Awake_b__158_2(::ZenFulcrum::EmbeddedBrowser::JSONNode* F20105994D4920BB)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::EmbeddedBrowser::JSONNode*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__AWAKE_B__158_2_OFFSET))(this, F20105994D4920BB);
		}

		::System::Void _Resize(::UnityEngine::Texture2D* BF1527F3EBB17DA7, ::System::Boolean A33DF35D347FA4E2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*, ::System::Boolean))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__RESIZE_OFFSET))(this, BF1527F3EBB17DA7, A33DF35D347FA4E2);
		}

		::System::Void remove_onUniWebviewMsgReceive(::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONUNIWEBVIEWMSGRECEIVE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void CB_NavStateFunc(::System::Int32 A7D2CF1415591BAA, ::System::Boolean E4928B2CF7337CDE, ::System::Boolean E378EE62743AE4A5, ::System::Boolean F5FD5B6B94251E4F, ::System::IntPtr FED45151016ACF4B)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_NAVSTATEFUNC_OFFSET))(A7D2CF1415591BAA, E4928B2CF7337CDE, E378EE62743AE4A5, F5FD5B6B94251E4F, FED45151016ACF4B);
		}

		::System::Void set_Zoom(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_ZOOM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_onNativeReady(::ZenFulcrum::EmbeddedBrowser::BrowserNative_ReadyFunc* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::EmbeddedBrowser::BrowserNative_ReadyFunc*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONNATIVEREADY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetOverlay(::ZenFulcrum::EmbeddedBrowser::Browser* E709762533DAE6CB)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::EmbeddedBrowser::Browser*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETOVERLAY_OFFSET))(this, E709762533DAE6CB);
		}

		::System::Void OnApplicationFocus(::System::Boolean A52E814C88672FC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ONAPPLICATIONFOCUS_OFFSET))(this, A52E814C88672FC4);
		}

		::System::Boolean get_IsLoadingRaw()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ISLOADINGRAW_OFFSET))(this);
		}

		::System::Void _Awake_b__158_4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__AWAKE_B__158_4_OFFSET))(this);
		}

		::System::Void remove_onConsoleMessage(::System::Action_2<::System::String*, ::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONCONSOLEMESSAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void NativeShow(::System::Boolean A2013E1062E11506)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_NATIVESHOW_OFFSET))(this, A2013E1062E11506);
		}

		::System::Void add_onCertError(::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONCERTERROR_OFFSET))(this, E195662459BB85EA);
		}

		::ZenFulcrum::EmbeddedBrowser::IPromise_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* CallFunction(::System::String* E72BDBB74FF9E4A2, ::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* A92383392FF55B2F)
		{
			return ((::ZenFulcrum::EmbeddedBrowser::IPromise_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*(*)(::PVOID, ::System::String*, ::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CALLFUNCTION_OFFSET))(this, E72BDBB74FF9E4A2, A92383392FF55B2F);
		}

		::System::Void remove_onNativeReady(::ZenFulcrum::EmbeddedBrowser::BrowserNative_ReadyFunc* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::EmbeddedBrowser::BrowserNative_ReadyFunc*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONNATIVEREADY_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void CB_DisplayDialogFunc(::System::Int32 A7D2CF1415591BAA, ::ZenFulcrum::EmbeddedBrowser::BrowserNative_DialogType FB7E5EC2F636AFE1, ::System::IntPtr F6303C272CEEB451, ::System::IntPtr A74C27A2E184DA05, ::System::IntPtr A08A0B3D6D44EF84)
		{
			return ((::System::Void(*)(::System::Int32, ::ZenFulcrum::EmbeddedBrowser::BrowserNative_DialogType, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_DISPLAYDIALOGFUNC_OFFSET))(A7D2CF1415591BAA, FB7E5EC2F636AFE1, F6303C272CEEB451, A74C27A2E184DA05, A08A0B3D6D44EF84);
		}

		::System::Void _Awake_b__158_3(::ZenFulcrum::EmbeddedBrowser::JSONNode* F20105994D4920BB)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::EmbeddedBrowser::JSONNode*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__AWAKE_B__158_3_OFFSET))(this, F20105994D4920BB);
		}

		::System::Void HideRawImage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_HIDERAWIMAGE_OFFSET))(this);
		}

		::ZenFulcrum::EmbeddedBrowser::IBrowserUI* get_UIHandler()
		{
			return ((::ZenFulcrum::EmbeddedBrowser::IBrowserUI*(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_UIHANDLER_OFFSET))(this);
		}

		static ::System::Void CB_ForwardJSCallFunc(::System::Int32 A7D2CF1415591BAA, ::System::Int32 F7CCB740F912EBCA, ::System::String* AB86B43DFE29D347, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_FORWARDJSCALLFUNC_OFFSET))(A7D2CF1415591BAA, F7CCB740F912EBCA, AB86B43DFE29D347, F0C4195D45FF4AC5);
		}

		::System::Void WhenReady(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_WHENREADY_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void SetGeometry(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4, ::System::Int32 FA30CB9475971A48, ::System::Int32 A9F7604FD12BE911)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETGEOMETRY_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, FA30CB9475971A48, A9F7604FD12BE911);
		}

		::System::Boolean get_AdjustDPI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ADJUSTDPI_OFFSET))(this);
		}

		::System::Void remove_onSadTab(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONSADTAB_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void CB_ShowContextMenuFunc(::System::Int32 A7D2CF1415591BAA, ::System::String* A218E90267692F4A, ::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4, ::ZenFulcrum::EmbeddedBrowser::BrowserNative_ContextMenuOrigin A1E9FC52BB90CAF8)
		{
			return ((::System::Void(*)(::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::ZenFulcrum::EmbeddedBrowser::BrowserNative_ContextMenuOrigin))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_SHOWCONTEXTMENUFUNC_OFFSET))(A7D2CF1415591BAA, A218E90267692F4A, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, A1E9FC52BB90CAF8);
		}

		::System::Void CheckSanity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CHECKSANITY_OFFSET))(this);
		}

		::System::Void OnApplicationPause(::System::Boolean BC90B3B489E120A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ONAPPLICATIONPAUSE_OFFSET))(this, BC90B3B489E120A4);
		}

		::System::Void add_onUniWebviewMsgReceive(::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONUNIWEBVIEWMSGRECEIVE_OFFSET))(this, E195662459BB85EA);
		}

		::ZenFulcrum::EmbeddedBrowser::IPromise_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* EvalJSAsync(::System::String* FD0F84FCEF4EB747, ::System::String* AD3D9E58906D6AA2)
		{
			return ((::ZenFulcrum::EmbeddedBrowser::IPromise_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_EVALJSASYNC_OFFSET))(this, FD0F84FCEF4EB747, AD3D9E58906D6AA2);
		}

		::System::Void remove_afterResize(::System::Action_1<::UnityEngine::Texture2D*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::Texture2D*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_AFTERRESIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_BrowserId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_BROWSERID_OFFSET))(this);
		}

		::System::Void add_onBrowserFocus(::System::Action_2<::System::Boolean, ::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::Boolean>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONBROWSERFOCUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_onLoadFinished(::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONLOADFINISHED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _Awake_b__158_7()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__AWAKE_B__158_7_OFFSET))(this);
		}

		::System::Void TypeText(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_TYPETEXT_OFFSET))(this, A2844BA7B3ADC246);
		}

		static ::System::Boolean IsWindowVisible(::System::IntPtr A34F908D15B38A5C)
		{
			return ((::System::Boolean(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ISWINDOWVISIBLE_OFFSET))(A34F908D15B38A5C);
		}

		::ZenFulcrum::EmbeddedBrowser::CookieManager* get_CookieManager()
		{
			return ((::ZenFulcrum::EmbeddedBrowser::CookieManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_COOKIEMANAGER_OFFSET))(this);
		}

		::System::Void remove_onTextureUpdated(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONTEXTUREUPDATED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _Awake_b__158_0(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER__AWAKE_B__158_0_OFFSET))(this, F91819856C862CCF);
		}

		::System::Single get_Zoom()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ZOOM_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ONDISABLE_OFFSET))(this);
		}

		::System::Boolean DeferUnready(::System::Action* FC6710078AFC43D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_DEFERUNREADY_OFFSET))(this, FC6710078AFC43D6);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean get_EnableRendering()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ENABLERENDERING_OFFSET))(this);
		}

		::System::Void Render()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RENDER_OFFSET))(this);
		}

		static ::System::Void AddUrlToLocaPathMapping(::System::String* F5A00129B31EBC0C, ::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADDURLTOLOCAPATHMAPPING_OFFSET))(F5A00129B31EBC0C, F3750C4E81B54C2E);
		}

		::ZenFulcrum::EmbeddedBrowser::IPromise_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* CallFunction_1(::System::String* E72BDBB74FF9E4A2, ::System::Boolean F4CE6AF6A840A203, ::System::Int32 BF5A6931772DE230, ::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* A92383392FF55B2F)
		{
			return ((::ZenFulcrum::EmbeddedBrowser::IPromise_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Int32, ::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CALLFUNCTION_1_OFFSET))(this, E72BDBB74FF9E4A2, F4CE6AF6A840A203, BF5A6931772DE230, A92383392FF55B2F);
		}

		static ::System::Void CB_ChangeFunc(::System::Int32 A7D2CF1415591BAA, ::ZenFulcrum::EmbeddedBrowser::BrowserNative_ChangeType E11A22369C79CFB4, ::System::String* FB604118208BF797)
		{
			return ((::System::Void(*)(::System::Int32, ::ZenFulcrum::EmbeddedBrowser::BrowserNative_ChangeType, ::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_CHANGEFUNC_OFFSET))(A7D2CF1415591BAA, E11A22369C79CFB4, FB604118208BF797);
		}
	};
}
