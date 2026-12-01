#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGNDDCIAIFC.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/NodeGraph/MainCity/ESetCameraMode.h"
#include "unitysdk/PFGAMMFBDPA.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/InputActionEvent.h"
#include "unitysdk/UnityEngine/Vector2.h"

class AJDNFEJLAOG;
class ALLBJJHGHED;
class APMMODHJMBB;
class BANKOAPMNDI;
class BELELNFAGBF;
class CAFHGNJFBKC;
class HGMBAKKCINN;
class IEHHKEHFNGN;
class JMNMDKJGBOH;
class KJCJAOOPCEM;
class LNDKCDOKBNJ;
class NEABCPNMEDF;
class PMOJJPLOLEH;
namespace MoleMole { class UIBaseScenePageController_Context; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIGeneralChapterFinishWidgetController_Context; }
namespace MoleMole { class UIGeneralLevelUp02WidgetController; }
namespace MoleMole { class UIGeneralLevelUp02WidgetController_Context; }
namespace MoleMole { class UIGeneralNewsBubbleRowWidgetController; }
namespace MoleMole { class UIGeneralNewsBubbleWidgetController; }
namespace MoleMole { class UIInLevelTimerWidgetController_Context; }
namespace MoleMole { class UIMessageChildWindowController; }
namespace MoleMole { class UIMissionTipsContainerWidgetController; }
namespace MoleMole { class UIRewardTipsWidgetController; }
namespace MoleMole { class UIWorldLevelUpWidgetController_Context; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::UI::Extension { class UIImgEventTrigger; }

#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_APPLYPAGECONTEXTDEFAULTSTATE_OFFSET UNITYSDK_OFFSET(0x1CBF0DB0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_BINDTWEENSLOT_OFFSET UNITYSDK_OFFSET(0x1CBF1540)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_CHANGECAMERAMODE_OFFSET UNITYSDK_OFFSET(0x1CBEE440)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_CHANGEFOCUSCAMERAMODE_OFFSET UNITYSDK_OFFSET(0x1CBEF830)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_DISPATCHTOCHILD_OFFSET UNITYSDK_OFFSET(0x1CBF1A40)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_FGCGKGKPGFN_OFFSET UNITYSDK_OFFSET(0x1CBF26B0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_GETBOTTOMTIPSROOT_OFFSET UNITYSDK_OFFSET(0x1CBF1440)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_GETBOTTOMTIPS_OFFSET UNITYSDK_OFFSET(0x1CBF1A00)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_GETBUBBLEWIDGET_OFFSET UNITYSDK_OFFSET(0x1CBF14C0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_GETLEVELUPROOT_OFFSET UNITYSDK_OFFSET(0x1CBF1480)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_GETMISSIONTIPS_OFFSET UNITYSDK_OFFSET(0x1CBF1120)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_GETREWARDTIPS_OFFSET UNITYSDK_OFFSET(0x1CBF1170)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_BASESCENEPAGELOGIC_OFFSET UNITYSDK_OFFSET(0x1CBF03F0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_CANPLAYONGOINGCHATIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0x1CBF00B0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_COMMONEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x1CBF0080)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_CONSOLEACTIVE_OFFSET UNITYSDK_OFFSET(0x1CBF0380)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_DATECAMERACONTROLBUTTON_OFFSET UNITYSDK_OFFSET(0x1CBF1F10)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_DATECAMERACONTROLWIDGET_OFFSET UNITYSDK_OFFSET(0x1CBF1F00)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_HUDLOGICMANAGER_OFFSET UNITYSDK_OFFSET(0x1CBF0100)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_INPUTACTIONHANDLER_OFFSET UNITYSDK_OFFSET(0x1CBF03E0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_ISBEFOREPAGEFADEOUTING_OFFSET UNITYSDK_OFFSET(0x1CBF03A0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_ISINOPENOTHERPAGETRANSITION_OFFSET UNITYSDK_OFFSET(0x1CBF03C0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_ONGOINGCHATPLAYER_OFFSET UNITYSDK_OFFSET(0x1CBF0090)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_PAGECONTEXT_OFFSET UNITYSDK_OFFSET(0x1CBF0070)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_SCRIPTABLEANIMATIONPLAYER_OFFSET UNITYSDK_OFFSET(0x1CBF00C0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_UNITMANAGER_OFFSET UNITYSDK_OFFSET(0x1CBF00E0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_WHEELSHORTCUTPOP_OFFSET UNITYSDK_OFFSET(0x1CBF0390)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_HANDLEMAINCITY_ONPOSTPAGESHOWED_OFFSET UNITYSDK_OFFSET(0x1CBF1BF0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_HASANYBUBBLEEXCLUDECTRL_OFFSET UNITYSDK_OFFSET(0x1CBF1030)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_HASANYBUBBLETIPEXCLUDECTRL_OFFSET UNITYSDK_OFFSET(0x1CBF0FE0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_IFEDDFMJDNB_OFFSET UNITYSDK_OFFSET(0x1CBF26A0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_INITSLOT_OFFSET UNITYSDK_OFFSET(0x1CBF0DF0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_ISMINIMENUINPUTBLOCKED_OFFSET UNITYSDK_OFFSET(0x1CBF0120)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_JGCCOMDFEFB_OFFSET UNITYSDK_OFFSET(0x1CBF2690)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_JPIJABGBLHP_OFFSET UNITYSDK_OFFSET(0x1CBF22B0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_KDGEBGLFPOJ_OFFSET UNITYSDK_OFFSET(0x1CBF22A0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_MUTEMENUBTNCLICK_OFFSET UNITYSDK_OFFSET(0x1CBF11B0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_ONBEFOREPAGEFADEIN_OFFSET UNITYSDK_OFFSET(0x1CBF1960)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_ONBEFOREPAGEFADEOUT_OFFSET UNITYSDK_OFFSET(0x1CBF1910)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_ONFADETRANSITIONCHANGE_OFFSET UNITYSDK_OFFSET(0x1CBF08B0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_ONHIDE_OFFSET UNITYSDK_OFFSET(0x1CBF1200)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_ONINPUTACTION_CAMERACONTROL_OFFSET UNITYSDK_OFFSET(0x1CBEDEF0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1CBF06E0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_ONTIMELINEFORCESTOPONGOINGCHAT_OFFSET UNITYSDK_OFFSET(0x1CBF0E30)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1CBF0900)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1CBF0B50)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1CBF0400)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1CBF0550)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_OPENBUBBLEROW_OFFSET UNITYSDK_OFFSET(0x1CBF1500)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_OPENMESSAGETIP_OFFSET UNITYSDK_OFFSET(0x1CBF1080)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_PKADGBPJKCI_OFFSET UNITYSDK_OFFSET(0x1CBF2320)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_PLAYBLOCKFAIRYFADEOUT_OFFSET UNITYSDK_OFFSET(0x1CBF18C0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_PPMEDLBLBFJ_OFFSET UNITYSDK_OFFSET(0x1CBF24A0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_SETCONSOLEACTIVE_OFFSET UNITYSDK_OFFSET(0x1CBF10D0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_SET_HUDLOGICMANAGER_OFFSET UNITYSDK_OFFSET(0x1CBF0110)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_SET_ISBEFOREPAGEFADEOUTING_OFFSET UNITYSDK_OFFSET(0x1CBF03B0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_SET_ISINOPENOTHERPAGETRANSITION_OFFSET UNITYSDK_OFFSET(0x1CBF03D0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_SET_ONGOINGCHATPLAYER_OFFSET UNITYSDK_OFFSET(0x1CBF00A0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_SET_SCRIPTABLEANIMATIONPLAYER_OFFSET UNITYSDK_OFFSET(0x1CBF00D0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_SET_UNITMANAGER_OFFSET UNITYSDK_OFFSET(0x1CBF00F0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_SHOWCHAPTERFINISHEFFECT_OFFSET UNITYSDK_OFFSET(0x1CBF0F90)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_SHOWINLEVELTIMEREFFECT_OFFSET UNITYSDK_OFFSET(0x1CBF0EF0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_SHOWLEVELUPEFFECT_OFFSET UNITYSDK_OFFSET(0x1CBF0EA0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_SHOWWORLDLEVELUPEFFECT_OFFSET UNITYSDK_OFFSET(0x1CBF0F40)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER_TRYBLOCKFAIRY_OFFSET UNITYSDK_OFFSET(0x1CBF19B0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1CBF1F20)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER__WARMUPWIDGETS_ONOPEN_OFFSET UNITYSDK_OFFSET(0x1CBF0D70)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER___BASE_ONBEFOREPAGEFADEIN_OFFSET UNITYSDK_OFFSET(0x1CBF1F70)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER___BASE_ONBEFOREPAGEFADEOUT_OFFSET UNITYSDK_OFFSET(0x1CBF2000)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER___BASE_ONHIDE_OFFSET UNITYSDK_OFFSET(0x1CBF2090)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1CBF2120)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER___BASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1CBF2130)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1CBF21F0)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1CBF2200)
#define MOLEMOLE_UIBASESCENEPAGECONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1CBF2210)

namespace MoleMole
{
	inline static constexpr unsigned int UIBaseScenePageController_TypeDefinitionIndex = 43495;

	class UIBaseScenePageController : public ::MoleMole::UIWindowController
	{
	public:
		::PMOJJPLOLEH* DEMPKEBEBMM; // 0x318
		::System::Single APOMBMFNIIH; // 0x320
		::System::Byte _padding0[0x4];
		::HGMBAKKCINN* BGJKFLHCFAG; // 0x328
		::BELELNFAGBF* HAAOKAKIPLH; // 0x330
		::NodeGraph::MainCity::ESetCameraMode CFKIILKEAEC; // 0x338
		::UnityEngine::Vector3 DKIBMKDJEAK; // 0x33C
		::System::Boolean DPLMLGDDEFL; // 0x348
		::System::Byte _padding1[0x3];
		::System::Single PCFMCAGLKMD; // 0x34C
		::System::Single LKLGMOLIDOO; // 0x350
		::System::Single LAKBOPBBDIA; // 0x354
		::MoleMole::UIBaseScenePageController_Context* _pageContext; // 0x358
		::NEABCPNMEDF* _NBJGKCBOCPJ_k__BackingField; // 0x360
		::MoleMole::UIGeneralLevelUp02WidgetController* LevelUpController; // 0x368
		::LNDKCDOKBNJ* _AGEHAALMAIK_k__BackingField; // 0x370
		::AJDNFEJLAOG* _BECNJCEKFIN_k__BackingField; // 0x378
		::APMMODHJMBB* _JPIGGIENJBD_k__BackingField; // 0x380
		::ALLBJJHGHED* _AMFOLHPBONP_k__BackingField; // 0x388
		::ALLBJJHGHED* OAMKACEIKJO; // 0x390
		::BANKOAPMNDI* OPEEAGOODHC; // 0x398
		::KJCJAOOPCEM* EHKIENGMCGL; // 0x3A0
		::System::Nullable_1<::System::Boolean> DPPKEJLPJBK; // 0x3A8
		::MoleMole::UIMissionTipsContainerWidgetController* _missionTipsContainer; // 0x3B0
		::System::Boolean _consoleActive; // 0x3B8
		::System::Boolean _ABFNLONEGEN_k__BackingField; // 0x3B9
		::System::Boolean _IINLNPOEGFA_k__BackingField; // 0x3BA
		::System::Byte _padding2[0x5];
		::IEHHKEHFNGN* _LEMPBHAPMHJ_k__BackingField; // 0x3C0
		::JMNMDKJGBOH* _ONGOLLKEJHB_k__BackingField; // 0x3C8
		::UnityEngine::GameObject* _KAGEDHGMFID_k__BackingField; // 0x3D0
		::UnityEngine::UI::Extension::UIImgEventTrigger* _FAELAPOODAP_k__BackingField; // 0x3D8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Boolean OnInputAction_CameraControl(::MoleMole::InputActionEvent inputAction)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_ONINPUTACTION_CAMERACONTROL_OFFSET))(this, inputAction);
		}

		::System::Void ChangeCameraMode(::NodeGraph::MainCity::ESetCameraMode setCameraMode, ::System::String* blendCurve, ::System::Single blendDuration, ::UnityEngine::Vector3 location, ::System::Nullable_1<::UnityEngine::Vector3> rotation, ::System::Single fov, ::System::Single radius, ::System::Single minPatch, ::System::Single maxPatch, ::System::Single minYaw, ::System::Single maxYaw, ::System::Single exitDuration, ::System::Boolean clear)
		{
			return ((::System::Void(*)(::PVOID, ::NodeGraph::MainCity::ESetCameraMode, ::System::String*, ::System::Single, ::UnityEngine::Vector3, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_CHANGECAMERAMODE_OFFSET))(this, setCameraMode, blendCurve, blendDuration, location, rotation, fov, radius, minPatch, maxPatch, minYaw, maxYaw, exitDuration, clear);
		}

		::System::Void ChangeFocusCameraMode(::CAFHGNJFBKC* target, ::System::Single fieldOfView, ::System::Single pitch, ::System::Single blendDuration, ::System::String* blendCurve, ::System::Single playerScreenOffsetX, ::System::Single targetScreenOffsetX, ::System::Single playerScreenOffsetY, ::System::Single targetScreenOffsetY, ::System::Single radius)
		{
			return ((::System::Void(*)(::PVOID, ::CAFHGNJFBKC*, ::System::Single, ::System::Single, ::System::Single, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_CHANGEFOCUSCAMERAMODE_OFFSET))(this, target, fieldOfView, pitch, blendDuration, blendCurve, playerScreenOffsetX, targetScreenOffsetX, playerScreenOffsetY, targetScreenOffsetY, radius);
		}

		::MoleMole::UIBaseScenePageController_Context* get_PageContext()
		{
			return ((::MoleMole::UIBaseScenePageController_Context*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_PAGECONTEXT_OFFSET))(this);
		}

		::NEABCPNMEDF* get_CommonEventHandler()
		{
			return ((::NEABCPNMEDF*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_COMMONEVENTHANDLER_OFFSET))(this);
		}

		::LNDKCDOKBNJ* get_OngoingChatPlayer()
		{
			return ((::LNDKCDOKBNJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_ONGOINGCHATPLAYER_OFFSET))(this);
		}

		::System::Void set_OngoingChatPlayer(::LNDKCDOKBNJ* value)
		{
			return ((::System::Void(*)(::PVOID, ::LNDKCDOKBNJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_SET_ONGOINGCHATPLAYER_OFFSET))(this, value);
		}

		::System::Boolean get_CanPlayOngoingChatImmediately()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_CANPLAYONGOINGCHATIMMEDIATELY_OFFSET))(this);
		}

		::AJDNFEJLAOG* get_ScriptableAnimationPlayer()
		{
			return ((::AJDNFEJLAOG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_SCRIPTABLEANIMATIONPLAYER_OFFSET))(this);
		}

		::System::Void set_ScriptableAnimationPlayer(::AJDNFEJLAOG* value)
		{
			return ((::System::Void(*)(::PVOID, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_SET_SCRIPTABLEANIMATIONPLAYER_OFFSET))(this, value);
		}

		::APMMODHJMBB* get_UnitManager()
		{
			return ((::APMMODHJMBB*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_UNITMANAGER_OFFSET))(this);
		}

		::System::Void set_UnitManager(::APMMODHJMBB* value)
		{
			return ((::System::Void(*)(::PVOID, ::APMMODHJMBB*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_SET_UNITMANAGER_OFFSET))(this, value);
		}

		::ALLBJJHGHED* get_HudLogicManager()
		{
			return ((::ALLBJJHGHED*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_HUDLOGICMANAGER_OFFSET))(this);
		}

		::System::Void set_HudLogicManager(::ALLBJJHGHED* value)
		{
			return ((::System::Void(*)(::PVOID, ::ALLBJJHGHED*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_SET_HUDLOGICMANAGER_OFFSET))(this, value);
		}

		::System::Boolean IsMiniMenuInputBlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_ISMINIMENUINPUTBLOCKED_OFFSET))(this);
		}

		::System::Boolean get_ConsoleActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_CONSOLEACTIVE_OFFSET))(this);
		}

		::System::Boolean get_WheelShortcutPop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_WHEELSHORTCUTPOP_OFFSET))(this);
		}

		::System::Boolean get_IsBeforePageFadeOuting()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_ISBEFOREPAGEFADEOUTING_OFFSET))(this);
		}

		::System::Void set_IsBeforePageFadeOuting(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_SET_ISBEFOREPAGEFADEOUTING_OFFSET))(this, value);
		}

		::System::Boolean get_IsInOpenOtherPageTransition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_ISINOPENOTHERPAGETRANSITION_OFFSET))(this);
		}

		::System::Void set_IsInOpenOtherPageTransition(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_SET_ISINOPENOTHERPAGETRANSITION_OFFSET))(this, value);
		}

		::IEHHKEHFNGN* get_InputActionHandler()
		{
			return ((::IEHHKEHFNGN*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_INPUTACTIONHANDLER_OFFSET))(this);
		}

		::JMNMDKJGBOH* get_BaseScenePageLogic()
		{
			return ((::JMNMDKJGBOH*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_BASESCENEPAGELOGIC_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void OnFadeTransitionChange(::System::Boolean isStart)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_ONFADETRANSITIONCHANGE_OFFSET))(this, isStart);
		}

		::System::Void OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_ONUICLOSE_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void _WarmUpWidgets_OnOpen()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER__WARMUPWIDGETS_ONOPEN_OFFSET))(this);
		}

		::System::Void ApplyPageContextDefaultState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_APPLYPAGECONTEXTDEFAULTSTATE_OFFSET))(this);
		}

		::System::Void InitSlot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_INITSLOT_OFFSET))(this);
		}

		::System::Void OnTimelineForceStopOngoingChat(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_ONTIMELINEFORCESTOPONGOINGCHAT_OFFSET))(this, args);
		}

		::System::Void ShowLevelUpEffect(::MoleMole::UIGeneralLevelUp02WidgetController_Context* context)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralLevelUp02WidgetController_Context*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_SHOWLEVELUPEFFECT_OFFSET))(this, context);
		}

		::System::Void ShowInLevelTimerEffect(::MoleMole::UIInLevelTimerWidgetController_Context* context)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIInLevelTimerWidgetController_Context*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_SHOWINLEVELTIMEREFFECT_OFFSET))(this, context);
		}

		::System::Void ShowWorldLevelUpEffect(::MoleMole::UIWorldLevelUpWidgetController_Context* context)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIWorldLevelUpWidgetController_Context*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_SHOWWORLDLEVELUPEFFECT_OFFSET))(this, context);
		}

		::System::Void ShowChapterFinishEffect(::MoleMole::UIGeneralChapterFinishWidgetController_Context* context)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralChapterFinishWidgetController_Context*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_SHOWCHAPTERFINISHEFFECT_OFFSET))(this, context);
		}

		::System::Boolean HasAnyBubbleTipExcludeCtrl(::MoleMole::UIGeneralNewsBubbleRowWidgetController* excludeCtrl)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIGeneralNewsBubbleRowWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_HASANYBUBBLETIPEXCLUDECTRL_OFFSET))(this, excludeCtrl);
		}

		::System::Boolean HasAnyBubbleExcludeCtrl(::System::Func_2<::MoleMole::UIGeneralNewsBubbleRowWidgetController*, ::System::Boolean>* predicate, ::MoleMole::UIGeneralNewsBubbleRowWidgetController* excludeCtrl)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Func_2<::MoleMole::UIGeneralNewsBubbleRowWidgetController*, ::System::Boolean>*, ::MoleMole::UIGeneralNewsBubbleRowWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_HASANYBUBBLEEXCLUDECTRL_OFFSET))(this, predicate, excludeCtrl);
		}

		::MoleMole::UIMessageChildWindowController* OpenMessageTip(::System::Collections::Generic::List_1<::System::Object*>* userList)
		{
			return ((::MoleMole::UIMessageChildWindowController*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_OPENMESSAGETIP_OFFSET))(this, userList);
		}

		::System::Void SetConsoleActive(::System::Boolean active)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_SETCONSOLEACTIVE_OFFSET))(this, active);
		}

		::MoleMole::UIMissionTipsContainerWidgetController* GetMissionTips()
		{
			return ((::MoleMole::UIMissionTipsContainerWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_GETMISSIONTIPS_OFFSET))(this);
		}

		::MoleMole::UIRewardTipsWidgetController* GetRewardTips()
		{
			return ((::MoleMole::UIRewardTipsWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_GETREWARDTIPS_OFFSET))(this);
		}

		::System::Boolean MuteMenuBtnClick(::System::Boolean showLog)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_MUTEMENUBTNCLICK_OFFSET))(this, showLog);
		}

		::System::Void OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_ONHIDE_OFFSET))(this);
		}

		::UnityEngine::Transform* GetBottomTipsRoot()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_GETBOTTOMTIPSROOT_OFFSET))(this);
		}

		::UnityEngine::Transform* GetLevelUpRoot()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_GETLEVELUPROOT_OFFSET))(this);
		}

		::MoleMole::UIGeneralNewsBubbleWidgetController* GetBubbleWidget()
		{
			return ((::MoleMole::UIGeneralNewsBubbleWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_GETBUBBLEWIDGET_OFFSET))(this);
		}

		::MoleMole::UIGeneralNewsBubbleRowWidgetController* OpenBubbleRow()
		{
			return ((::MoleMole::UIGeneralNewsBubbleRowWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_OPENBUBBLEROW_OFFSET))(this);
		}

		::System::Void BindTweenSlot(::UnityEngine::Transform* transform, ::System::Func_1<::System::Int32>* getSlotLeftCount)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Func_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_BINDTWEENSLOT_OFFSET))(this, transform, getSlotLeftCount);
		}

		::System::Void PlayBlockFairyFadeout(::System::Boolean isNewbie)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_PLAYBLOCKFAIRYFADEOUT_OFFSET))(this, isNewbie);
		}

		::System::Void OnBeforePageFadeOut(::System::Boolean currentPageNeedsFadeAnim)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_ONBEFOREPAGEFADEOUT_OFFSET))(this, currentPageNeedsFadeAnim);
		}

		::System::Void OnBeforePageFadeIn(::System::Boolean currentPageNeedsFadeAnim)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_ONBEFOREPAGEFADEIN_OFFSET))(this, currentPageNeedsFadeAnim);
		}

		::System::Boolean TryBlockFairy(::System::Boolean isNewbie)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_TRYBLOCKFAIRY_OFFSET))(this, isNewbie);
		}

		::UnityEngine::Transform* GetBottomTips()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_GETBOTTOMTIPS_OFFSET))(this);
		}

		::System::Void DispatchToChild(::PFGAMMFBDPA eventNotifyType, ::LGNDDCIAIFC slotEvent)
		{
			return ((::System::Void(*)(::PVOID, ::PFGAMMFBDPA, ::LGNDDCIAIFC))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_DISPATCHTOCHILD_OFFSET))(this, eventNotifyType, slotEvent);
		}

		::System::Void HandleMainCity_OnPostPageShowed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_HANDLEMAINCITY_ONPOSTPAGESHOWED_OFFSET))(this);
		}

		::UnityEngine::GameObject* get_DateCameraControlWidget()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_DATECAMERACONTROLWIDGET_OFFSET))(this);
		}

		::UnityEngine::UI::Extension::UIImgEventTrigger* get_DateCameraControlButton()
		{
			return ((::UnityEngine::UI::Extension::UIImgEventTrigger*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_GET_DATECAMERACONTROLBUTTON_OFFSET))(this);
		}

		::System::Void __base_OnBeforePageFadeIn(::System::Boolean P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER___BASE_ONBEFOREPAGEFADEIN_OFFSET))(this, P0);
		}

		::System::Void __base_OnBeforePageFadeOut(::System::Boolean P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER___BASE_ONBEFOREPAGEFADEOUT_OFFSET))(this, P0);
		}

		::System::Void __base_OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER___BASE_ONHIDE_OFFSET))(this);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER___BASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void KDGEBGLFPOJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_KDGEBGLFPOJ_OFFSET))(this);
		}

		::System::Void JPIJABGBLHP(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_JPIJABGBLHP_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Single PKADGBPJKCI()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_PKADGBPJKCI_OFFSET))(this);
		}

		::System::Void PPMEDLBLBFJ(::UnityEngine::EventSystems::PointerEventData* NOFMKMEPHPK, ::UnityEngine::Vector2 MNJCGLMKDBI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_PPMEDLBLBFJ_OFFSET))(this, NOFMKMEPHPK, MNJCGLMKDBI);
		}

		::System::Void JGCCOMDFEFB(::JMNMDKJGBOH* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::JMNMDKJGBOH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_JGCCOMDFEFB_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void IFEDDFMJDNB(::IEHHKEHFNGN* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::IEHHKEHFNGN*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_IFEDDFMJDNB_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void FGCGKGKPGFN(::NEABCPNMEDF* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::NEABCPNMEDF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASESCENEPAGECONTROLLER_FGCGKGKPGFN_OFFSET))(this, HNKPIJBBEMN);
		}
	};
}
