#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/InternedString.h"
#include "unitysdk/UnityEngine/InputSystem/InputControlScheme.h"
#include "unitysdk/UnityEngine/InputSystem/InputDeviceChange.h"
#include "unitysdk/UnityEngine/InputSystem/Key.h"
#include "unitysdk/miHoYo/HYG/Input/ActionEventType.h"
#include "unitysdk/miHoYo/HYG/Input/ActionTriggerType.h"
#include "unitysdk/miHoYo/HYG/Input/ControlModeType.h"
#include "unitysdk/miHoYo/HYG/Input/InputJoypadType.h"
#include "unitysdk/miHoYo/HYG/Input/InputManager_ModifierWindowState.h"
#include "unitysdk/miHoYo/HYG/Input/JoyPadKeyTip.h"
#include "unitysdk/miHoYo/HYG/Input/KeyMouseTip.h"
#include "unitysdk/miHoYo/HYG/Input/KeyboardLayoutType.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"
#include "unitysdk/UnityEngine/InputSystem/InputAction_CallbackContext.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Input/InputManager_ModifierComboRule.h"

class EAB6FFCED46636C3;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine::Events { template <typename T1, typename T2> class UnityAction_2; }
namespace UnityEngine::InputSystem { class InputActionAsset; }
namespace UnityEngine::InputSystem { class InputControl; }
namespace UnityEngine::InputSystem { class InputDevice; }
namespace XLua { class LuaTable; }
namespace miHoYo::HYG::Input { class InputManager_ExclusiveGroupRuntime; }
namespace miHoYo::HYG::Input { class InputManager_FakeVector2Action; }
namespace miHoYo::HYG::Input { class InputManager_InputAction; }
namespace miHoYo::HYG::Input { class InputManager_InputRecords; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_JoypadInfoCfg; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_keyMouseInfoCfg; }
namespace miHoYo::HYG::Input { template <typename T1, typename T2> class InputCBEvent_2; }

#define MIHOYO_HYG_INPUT_INPUTMANAGER_ADDACTIONLISTENER_OFFSET UNITYSDK_OFFSET(0xCB6ACB0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_ADDINPUTACTIONTOCONTROLMODE_OFFSET UNITYSDK_OFFSET(0xCB5BEE0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_ADDPOLLINGCOMBOCONTROL_OFFSET UNITYSDK_OFFSET(0xCB5C880)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_APPLYABSWAPOVERRIDE_OFFSET UNITYSDK_OFFSET(0xCB61CA0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_APPLYARBITRATIONTOSNAPSHOTMASK_OFFSET UNITYSDK_OFFSET(0xCB65250)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_APPLYBINDINGMASK_OFFSET UNITYSDK_OFFSET(0xCB5F8A0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_APPLYCONTROLMODE_1_OFFSET UNITYSDK_OFFSET(0xCB58510)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_APPLYCONTROLMODE_OFFSET UNITYSDK_OFFSET(0xCB5F600)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_ARBITRATEEXCLUSIVEGROUPS_OFFSET UNITYSDK_OFFSET(0xCB5E910)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_ARRAYCONTAINS_OFFSET UNITYSDK_OFFSET(0xCB5CD70)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_BEGINMOUSEAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xCB67690)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_BLOCKACTIONFORFRAME_OFFSET UNITYSDK_OFFSET(0xCB5EF70)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_BUILDFRAMESNAPSHOT_OFFSET UNITYSDK_OFFSET(0xCB65DF0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_BUILDMODIFIERCOMBORULES_OFFSET UNITYSDK_OFFSET(0xCB63310)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_CANCELACTIVECOMBOCONFLICTACTIONS_OFFSET UNITYSDK_OFFSET(0xCB613E0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_CANCHANGECONTROLMODE_OFFSET UNITYSDK_OFFSET(0xCB63220)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_CANTRIGGERACTION_1_OFFSET UNITYSDK_OFFSET(0xCB5F520)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_CANTRIGGERACTION_2_OFFSET UNITYSDK_OFFSET(0xCB68370)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_CANTRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xCB5A060)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_CHANGECONTROLMODEBYGM_1_OFFSET UNITYSDK_OFFSET(0xCB6B1A0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_CHANGECONTROLMODEBYGM_OFFSET UNITYSDK_OFFSET(0xCB583A0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_CHANGECONTROLMODEWITHOUTUI_1_OFFSET UNITYSDK_OFFSET(0xCB6A890)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_CHANGECONTROLMODEWITHOUTUI_2_OFFSET UNITYSDK_OFFSET(0xCB6AA50)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_CHANGECONTROLMODEWITHOUTUI_OFFSET UNITYSDK_OFFSET(0xCB67FC0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_CHANGECONTROLMODE_OFFSET UNITYSDK_OFFSET(0xCB67B30)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_CHECKCONTROLTYPE_OFFSET UNITYSDK_OFFSET(0xCB5BBA0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_CHECKKEYBOARDLAYOUTCHANGED_OFFSET UNITYSDK_OFFSET(0xCB5CE80)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_CLEANACTIONSFORREMOVEDDEVICE_OFFSET UNITYSDK_OFFSET(0xCB5E590)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_CLEARCOMBOPRESSTIME_OFFSET UNITYSDK_OFFSET(0xCB5C050)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_CLEARCONFLICTRECORDS_OFFSET UNITYSDK_OFFSET(0xCB596A0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_CLEARHANDLEDACTION_OFFSET UNITYSDK_OFFSET(0xCB66B20)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_CLEARMODIFIERCONTROLCACHE_OFFSET UNITYSDK_OFFSET(0xCB65C60)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_CLEARPENETRATINGACTIONS_OFFSET UNITYSDK_OFFSET(0xCB66BD0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_CLEARVIRTUALDEVICE_OFFSET UNITYSDK_OFFSET(0xCB57D90)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_CONTAINSUSAGE_OFFSET UNITYSDK_OFFSET(0xCB65090)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_DESTROYCONTROLMODE_OFFSET UNITYSDK_OFFSET(0xCB661F0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_DESTROYMOUSEAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xCB6A5A0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_DESTROYUINAVIGATIONCUSTOMSETTING_OFFSET UNITYSDK_OFFSET(0xCB64BF0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_DESTROY_OFFSET UNITYSDK_OFFSET(0xCB6AF60)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_DETECTKEYBOARDLAYOUTTYPE_OFFSET UNITYSDK_OFFSET(0xCB5A7F0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_DISPATCH3CINPUTACTION_OFFSET UNITYSDK_OFFSET(0xCB68C40)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_DISPATCHINPUTEVENT_OFFSET UNITYSDK_OFFSET(0xCB60510)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_DUMPCOMBOKEYSTATE_OFFSET UNITYSDK_OFFSET(0xCB670D0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_DUMPCONFLICTRECORDS_OFFSET UNITYSDK_OFFSET(0xCB5D0E0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_ENDMOUSEAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xCB682A0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_ENSUREJOYPADTYPEFROMCONNECTEDDEVICE_OFFSET UNITYSDK_OFFSET(0xCB5FAD0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_FAKECAMERA_OFFSET UNITYSDK_OFFSET(0xCB61A70)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_FAKEMOVE_OFFSET UNITYSDK_OFFSET(0xCB64640)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_FINDINPUTACTION_OFFSET UNITYSDK_OFFSET(0xCB57700)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_FINDSCHEMEINTERNAL_OFFSET UNITYSDK_OFFSET(0xCB65390)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_FLUSHCAPTUREDRELEASES_OFFSET UNITYSDK_OFFSET(0xCB66E10)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GETACTIONNAMEFORLOG_OFFSET UNITYSDK_OFFSET(0xCB5D910)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GETCONTROLMODETYPE_OFFSET UNITYSDK_OFFSET(0xCB65A80)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GETCONTROLMODE_OFFSET UNITYSDK_OFFSET(0xCB5FB90)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GETEXCLUSIVEACTIONNAME_OFFSET UNITYSDK_OFFSET(0xCB64CB0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GETINPUTACTIONAXISVALUE_OFFSET UNITYSDK_OFFSET(0xCB60260)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GETINPUTACTIONVALUEOBJ_1_OFFSET UNITYSDK_OFFSET(0xCB657F0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GETINPUTACTIONVALUEOBJ_OFFSET UNITYSDK_OFFSET(0xCB65710)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GETINPUTACTIONVECTOR2VALUE_OFFSET UNITYSDK_OFFSET(0xCB65520)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GETINPUTACTIONVECTOR3VALUE_OFFSET UNITYSDK_OFFSET(0xCB61040)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GETJOYPADBUTTONCFG_OFFSET UNITYSDK_OFFSET(0xCB5D020)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GETJOYPADBUTTONIMGPATH_1_OFFSET UNITYSDK_OFFSET(0xCB67E20)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GETJOYPADBUTTONIMGPATH_2_OFFSET UNITYSDK_OFFSET(0xCB59C40)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GETJOYPADBUTTONIMGPATH_OFFSET UNITYSDK_OFFSET(0xCB597E0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GETKEYDISPLAYNAME_1_OFFSET UNITYSDK_OFFSET(0xCB68430)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GETKEYDISPLAYNAME_2_OFFSET UNITYSDK_OFFSET(0xCB626A0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GETKEYDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xCB625F0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GETKEYMOUSEBUTTONCFG_OFFSET UNITYSDK_OFFSET(0xCB67D60)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GETKEYMOUSEBUTTONIMGPATH_1_OFFSET UNITYSDK_OFFSET(0xCB6A720)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GETKEYMOUSEBUTTONIMGPATH_2_OFFSET UNITYSDK_OFFSET(0xCB57B50)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GETKEYMOUSEBUTTONIMGPATH_OFFSET UNITYSDK_OFFSET(0xCB577E0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GETKEYMOUSETIPDISPLAYTEXT_OFFSET UNITYSDK_OFFSET(0xCB673E0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GETMODIFIERWINDOWSTATE_OFFSET UNITYSDK_OFFSET(0xCB61290)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GETSCHEME_OFFSET UNITYSDK_OFFSET(0xCB64EC0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GET_ABSWAPPED_OFFSET UNITYSDK_OFFSET(0xCB65380)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GET_CURCTRLMODETYPE_OFFSET UNITYSDK_OFFSET(0xCB5CCA0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GET_CURJOYPADTYPE_OFFSET UNITYSDK_OFFSET(0xCB6A960)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GET_CURKEYBOARDLAYOUTTYPE_OFFSET UNITYSDK_OFFSET(0xCB5C550)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GET_DISABLEINPUT_OFFSET UNITYSDK_OFFSET(0xCB65370)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GET_FAKECAMERAACTION_OFFSET UNITYSDK_OFFSET(0xCB64E10)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GET_INPUTACTIONASSET_OFFSET UNITYSDK_OFFSET(0xCB58780)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GET_MOVEACTION_OFFSET UNITYSDK_OFFSET(0xCB5FDC0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GET_TRIGGEREDACTIONS_OFFSET UNITYSDK_OFFSET(0xCB65B20)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_GET_UICONTROLMODETYPE_OFFSET UNITYSDK_OFFSET(0xCB6A7D0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_HASCAPTURESIDELISTENER_OFFSET UNITYSDK_OFFSET(0xCB69810)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_IDENTIFYJOYPADTYPE_OFFSET UNITYSDK_OFFSET(0xCB5E2F0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INITCONTROLMODE_OFFSET UNITYSDK_OFFSET(0xCB5A2D0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INITEXCLUSIVEGROUPS_OFFSET UNITYSDK_OFFSET(0xCB62A20)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INITINPUTSYSTEM_OFFSET UNITYSDK_OFFSET(0xCB57C70)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INITMOUSEAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xCB63180)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INITUINAVIGATIONCUSTOMSETTING_OFFSET UNITYSDK_OFFSET(0xCB588A0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xCB628C0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INVOKERELEASEDLISTENERS_OFFSET UNITYSDK_OFFSET(0xCB67750)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_ISABILITYINPUT_OFFSET UNITYSDK_OFFSET(0xCB5CCB0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_ISACTIONHANDLED_1_OFFSET UNITYSDK_OFFSET(0xCB64B30)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_ISACTIONHANDLED_2_OFFSET UNITYSDK_OFFSET(0xCB573E0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_ISACTIONHANDLED_3_OFFSET UNITYSDK_OFFSET(0xCB6B260)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_ISACTIONHANDLED_OFFSET UNITYSDK_OFFSET(0xCB57250)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_ISCAMERAINPUT_OFFSET UNITYSDK_OFFSET(0xCB69BA0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_ISCAPTURECHAINALIVE_OFFSET UNITYSDK_OFFSET(0xCB69C60)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_ISCAPTURETRIGGERTYPE_OFFSET UNITYSDK_OFFSET(0xCB619C0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_ISCONTROLPRESSED_1_OFFSET UNITYSDK_OFFSET(0xCB6A970)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_ISCONTROLPRESSED_OFFSET UNITYSDK_OFFSET(0xCB58790)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_ISMOVEINPUT_OFFSET UNITYSDK_OFFSET(0xCB69AE0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_ISONEMODIFIERCOMPOSITE_OFFSET UNITYSDK_OFFSET(0xCB60E70)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_ISPENETRATINGACTION_OFFSET UNITYSDK_OFFSET(0xCB5A200)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_ISPOINTEROVERUIOBJECT_OFFSET UNITYSDK_OFFSET(0xCB6A7E0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_ISPRIMARYKEYBLOCKEDBYUI_OFFSET UNITYSDK_OFFSET(0xCB66310)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_ISSUPPRESSEDBYMODIFIERCOMBO_OFFSET UNITYSDK_OFFSET(0xCB5B570)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_LATEUPDATECONTROLMODE_OFFSET UNITYSDK_OFFSET(0xCB593B0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xCB589E0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_LOADINPUTACTIONASSET_OFFSET UNITYSDK_OFFSET(0xCB57F50)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_LOGARBITRATION_OFFSET UNITYSDK_OFFSET(0xCB5F0B0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_LOGCOMBOACTIONTRIGGERED_OFFSET UNITYSDK_OFFSET(0xCB5B420)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_LOGCOMBOPASSTHROUGH_OFFSET UNITYSDK_OFFSET(0xCB60D90)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_LOGCOMBORULES_OFFSET UNITYSDK_OFFSET(0xCB644F0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_LOGEXCLUSIVEGROUPS_OFFSET UNITYSDK_OFFSET(0xCB5DD90)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_MAPSWAPPEDTIP_OFFSET UNITYSDK_OFFSET(0xCB6B0D0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_MARKACTIONHANDLED_1_OFFSET UNITYSDK_OFFSET(0xCB5FF80)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_MARKACTIONHANDLED_2_OFFSET UNITYSDK_OFFSET(0xCB66110)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_MARKACTIONHANDLED_3_OFFSET UNITYSDK_OFFSET(0xCB6A1A0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_MARKACTIONHANDLED_OFFSET UNITYSDK_OFFSET(0xCB5FEC0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_ONACTIONTRIGGERED_OFFSET UNITYSDK_OFFSET(0xCB5ACA0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_ONDEVICECHANGE_OFFSET UNITYSDK_OFFSET(0xCB65B30)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_PRESSKEY_OFFSET UNITYSDK_OFFSET(0xCB5FCD0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_QUERYINPUTEVENTINTERNAL_OFFSET UNITYSDK_OFFSET(0xCB574A0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_QUERYINPUTEVENT_1_OFFSET UNITYSDK_OFFSET(0xCB5C2C0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_QUERYINPUTEVENT_2_OFFSET UNITYSDK_OFFSET(0xCB6ABD0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_QUERYINPUTEVENT_OFFSET UNITYSDK_OFFSET(0xCB59FA0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_REBUILDCOMBOCONTROLPOLLING_OFFSET UNITYSDK_OFFSET(0xCB5C560)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_RECORDCONFLICTDISPATCH_OFFSET UNITYSDK_OFFSET(0xCB679C0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_RECORDTICK_OFFSET UNITYSDK_OFFSET(0xCB58FC0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_REFRESHCURRENTCONTROLLERTYPE_OFFSET UNITYSDK_OFFSET(0xCB5CA20)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_RELEASEKEY_OFFSET UNITYSDK_OFFSET(0xCB659B0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_RELOADRES_OFFSET UNITYSDK_OFFSET(0xCB6A400)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_REMOVEACTIONLISTENER_OFFSET UNITYSDK_OFFSET(0xCB5C380)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_REMOVEINPUTACTIONTOCONTROLMODE_OFFSET UNITYSDK_OFFSET(0xCB5C1A0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_REPLAYRECORDTICK_OFFSET UNITYSDK_OFFSET(0xCB66C80)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_RESOLVECONTROL_OFFSET UNITYSDK_OFFSET(0xCB62420)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_SETABSWAPPED_OFFSET UNITYSDK_OFFSET(0xCB61B10)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_SETDEFAULTMODETYPE_OFFSET UNITYSDK_OFFSET(0xCB5E470)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_SETINPUTSTATE_OFFSET UNITYSDK_OFFSET(0xCB669F0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_SETJOYPADTYPEFROMDEVICE_OFFSET UNITYSDK_OFFSET(0xCB5CB20)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_SETMOUSECONTROLLERACTIVE_OFFSET UNITYSDK_OFFSET(0xCB585E0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_SETPENETRATINGACTIONS_OFFSET UNITYSDK_OFFSET(0xCB6A340)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_SET_DISABLEINPUT_OFFSET UNITYSDK_OFFSET(0xCB6B400)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_SET_INPUTACTIONASSET_OFFSET UNITYSDK_OFFSET(0xCB6A590)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_STARTRECORD_OFFSET UNITYSDK_OFFSET(0xCB68B00)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_STARTREPLAYRECORD_OFFSET UNITYSDK_OFFSET(0xCB68160)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_STOPFAKECAMERA_OFFSET UNITYSDK_OFFSET(0xCB60CF0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_STOPFAKEMOVE_OFFSET UNITYSDK_OFFSET(0xCB59D20)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_STOPRECORD_OFFSET UNITYSDK_OFFSET(0xCB675D0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_STOPREPLAYRECORD_OFFSET UNITYSDK_OFFSET(0xCB5E230)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_STRIPDEVICELAYOUTPREFIX_OFFSET UNITYSDK_OFFSET(0xCB64350)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_TICKCOMBOPRESSTIME_OFFSET UNITYSDK_OFFSET(0xCB59080)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_TICKMOUSEAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xCB60880)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xCB60460)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_TRYGETCOMBOPRESSTIME_OFFSET UNITYSDK_OFFSET(0xCB617B0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_TRYREMOVEACTION_OFFSET UNITYSDK_OFFSET(0xCB59DF0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_TRYSETACTION_1_OFFSET UNITYSDK_OFFSET(0xCB5DBD0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_TRYSETACTION_OFFSET UNITYSDK_OFFSET(0xCB5DAD0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xCB687B0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xCB66430)
#define MIHOYO_HYG_INPUT_INPUTMANAGER__INITUINAVIGATIONCUSTOMSETTING_B__139_0_OFFSET UNITYSDK_OFFSET(0xCB5E460)
#define MIHOYO_HYG_INPUT_INPUTMANAGER___IFIXBASEPROXY_RELOADRES_OFFSET UNITYSDK_OFFSET(0xCB6A3F0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER___IFIXBASEPROXY_TICK_OFFSET UNITYSDK_OFFSET(0xCB6B250)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int InputManager_TypeDefinitionIndex = 15494;

	class InputManager : public ::miHoYo::HYG::GlobalManager
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet_MoveInputHashes()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(InputManager_TypeDefinitionIndex)->GetStaticField(0x9CC0, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_CameraInputHashes()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(InputManager_TypeDefinitionIndex)->GetStaticField(0x9CC8, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet__conflictRecords()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(InputManager_TypeDefinitionIndex)->GetStaticField(0x9CD0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Input::KeyMouseTip>** StaticGet__keyMouseTipNameCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Input::KeyMouseTip>**)Il2CppClass::FromTypeDefinitionIndex(InputManager_TypeDefinitionIndex)->GetStaticField(0x9CD8, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_AbilityInputHashes()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(InputManager_TypeDefinitionIndex)->GetStaticField(0x9CE0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::InputSystem::Key>** StaticGet__keyNameToEnumCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::InputSystem::Key>**)Il2CppClass::FromTypeDefinitionIndex(InputManager_TypeDefinitionIndex)->GetStaticField(0x9CE8, 2);
		}
		static ::System::String** StaticGet_USAGE()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(InputManager_TypeDefinitionIndex)->GetStaticField(0x9CF0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Input::JoyPadKeyTip>** StaticGet__joypadTipNameCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Input::JoyPadKeyTip>**)Il2CppClass::FromTypeDefinitionIndex(InputManager_TypeDefinitionIndex)->GetStaticField(0x9CF8, 2);
		}
		static ::System::Boolean* StaticGet_showDebugCube()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(InputManager_TypeDefinitionIndex)->GetStaticField(0x7098, 1);
		}
		static ::System::Boolean* StaticGet_enableConflictLog()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(InputManager_TypeDefinitionIndex)->GetStaticField(0x7099, 1);
		}
		static ::System::Single* StaticGet_comboModifierWindow()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(InputManager_TypeDefinitionIndex)->GetStaticField(0x709C, 1);
		}
		static ::System::Single* StaticGet_stickDeadzone()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(InputManager_TypeDefinitionIndex)->GetStaticField(0x70A0, 1);
		}
		// static const ::System::String* ABSwapPathA; // 0x0
		// static const ::System::String* ABSwapPathB; // 0x0
		// static const ::System::String* GamePadScheme; // 0x0
		// static const ::System::String* KeyMouseScheme; // 0x0
		// static const ::System::String* TouchScreenScheme; // 0x0
		// static const ::System::String* INPUT_ACTION_ASSET_PATH; // 0x0
		// static const ::System::String* DEBUG_MAP_NAME; // 0x0
		// static const ::System::Single SPECIAL_LONG_PRESS_TIME; // 0x0
		// static const ::System::Single LONG_PRESS_TIME; // 0x0
		// static const ::System::Single BUTTON_REPEAT_INTERVAL; // 0x0
		// static const ::System::Single BUTTON_REPEAT_DELAY; // 0x0
		// static const ::System::Single MOUSE_AUTO_HIDE_DELAY; // 0x0
		// static const ::System::Single MOUSE_MOVE_THRESHOLD_SQR; // 0x0
		// static const ::System::String* MoveKeyName; // 0x0
		::System::Collections::Generic::List_1<::System::Int32>* _arbitrationCandidates; // 0x18
		::System::Text::StringBuilder* _conflictLogBuilder; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* _exclusiveGroups; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>* _listenedActionNames; // 0x30
		::miHoYo::HYG::Input::InputManager_InputRecords* _records; // 0x38
		::System::Collections::Generic::List_1<::EAB6FFCED46636C3*>* _controlModes; // 0x40
		::UnityEngine::InputSystem::Utilities::InternedString virtualTouchUsage; // 0x48
		::EAB6FFCED46636C3* _currentCtrlMode; // 0x58
		::System::Collections::Generic::Dictionary_2<::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::InputControlScheme>* _deviceSchemeMapCache; // 0x60
		::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::String*>, ::UnityEngine::InputSystem::InputControl*>* _modifierControlCache; // 0x68
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* _arbitrationBlockedMask; // 0x70
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* _penetratingActions; // 0x78
		::UnityEngine::InputSystem::InputActionAsset* _inputActionAsset_k__BackingField; // 0x80
		::System::Collections::Generic::List_1<::System::Object*>* _modifierComboRules; // 0x88
		::System::Collections::Generic::List_1<::UnityEngine::InputSystem::InputControl*>* _pollingComboControls; // 0x90
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Int32>*>* _actionDeviceMap; // 0x98
		::EAB6FFCED46636C3* joypad; // 0xA0
		::System::Text::StringBuilder* _exclusiveLogBuilder; // 0xA8
		::System::Collections::Generic::List_1<::System::Int32>* _conflictDistinctActions; // 0xB0
		::System::Collections::Generic::List_1<::System::Int32>* _comboCancelList; // 0xB8
		::System::Collections::Generic::List_1<::System::Int32>* _deviceRemovedCleanList; // 0xC0
		::System::Collections::Generic::List_1<::System::String*>* _comboModifierPaths; // 0xC8
		::System::Collections::Generic::HashSet_1<::System::Int64>* _handledAction; // 0xD0
		::System::Collections::Generic::List_1<::System::Int32>* _releaseFlushList; // 0xD8
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* _triggeredActions; // 0xE0
		::System::Collections::Generic::List_1<::System::Int32>* _delayDelList; // 0xE8
		::System::Collections::Generic::Dictionary_2<::UnityEngine::InputSystem::Key, ::System::String*>* _keyDisplayNameCache; // 0xF0
		::System::Collections::Generic::HashSet_1<::System::Int32>* _capturedActions; // 0xF8
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Input::ActionTriggerType, ::miHoYo::HYG::Input::InputCBEvent_2<::System::String*, ::miHoYo::HYG::Input::ActionTriggerType>*>*>* _onActionEventDic; // 0x100
		::miHoYo::HYG::Input::InputManager_FakeVector2Action* _fakeCameraAction; // 0x108
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>* _comboActionNames; // 0x110
		::System::Collections::Generic::List_1<::System::String*>* _comboBindingPaths; // 0x118
		::EAB6FFCED46636C3* touch; // 0x120
		::miHoYo::HYG::Input::InputManager_InputAction* _moveAction; // 0x128
		::System::Collections::Generic::Dictionary_2<::UnityEngine::InputSystem::InputControl*, ::System::Double>* _comboPressTime; // 0x130
		::System::Collections::Generic::HashSet_1<::System::Int32>* _aliveCapturedActions; // 0x138
		::EAB6FFCED46636C3* keyboardAndMouse; // 0x140
		::miHoYo::HYG::Input::InputJoypadType _curJoypadType; // 0x148
		::miHoYo::HYG::Input::KeyboardLayoutType _curKeyboardLayoutType; // 0x14C
		::System::Nullable_1<::miHoYo::HYG::Input::ControlModeType> _lastRejectedCtrlModeType; // 0x150
		::System::UInt32 _assetHandle; // 0x158
		::System::Boolean _recording; // 0x15C
		::System::Boolean _replaying; // 0x15D
		::System::Boolean initialized; // 0x15E
		::System::Boolean _abSwapped; // 0x15F
		::System::Int32 _noInputFrameCount; // 0x160
		::System::Single _mouseAutoHideTimer; // 0x164
		::System::Boolean _mouseAutoShowActive; // 0x168
		::System::Boolean _disableInput; // 0x169
		::System::Boolean _hasPenetratingActions; // 0x16A
		::System::Boolean _suppressMouseModeSwitch; // 0x16B
		::miHoYo::HYG::Input::ControlModeType _curCtrlModeType; // 0x16C
		::System::Int32 primaryKeyHashId; // 0x170

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER__CCTOR_OFFSET))();
		}

		::System::Boolean IsActionHandled(::System::Int32 B9064E3D352547E3, ::System::Int32 F74E138071176FEB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_ISACTIONHANDLED_OFFSET))(this, B9064E3D352547E3, F74E138071176FEB);
		}

		::System::Boolean QueryInputEventInternal(::System::Int32 B9064E3D352547E3, ::miHoYo::HYG::Input::ActionEventType F74E138071176FEB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::Input::ActionEventType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_QUERYINPUTEVENTINTERNAL_OFFSET))(this, B9064E3D352547E3, F74E138071176FEB);
		}

		::System::String* GetKeyMouseButtonImgPath(::System::String* E9937E40EFC8279F)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GETKEYMOUSEBUTTONIMGPATH_OFFSET))(this, E9937E40EFC8279F);
		}

		::System::Void InitInputSystem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INITINPUTSYSTEM_OFFSET))(this);
		}

		::System::Void ChangeControlModeByGM(::miHoYo::HYG::Input::ControlModeType B800E7642D879BF3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::ControlModeType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_CHANGECONTROLMODEBYGM_OFFSET))(this, B800E7642D879BF3);
		}

		::System::Void SetMouseControllerActive(::System::Boolean A28AE8E25EF04884)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_SETMOUSECONTROLLERACTIVE_OFFSET))(this, A28AE8E25EF04884);
		}

		::UnityEngine::InputSystem::InputActionAsset* get_inputActionAsset()
		{
			return ((::UnityEngine::InputSystem::InputActionAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GET_INPUTACTIONASSET_OFFSET))(this);
		}

		static ::System::Boolean IsControlPressed(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_ISCONTROLPRESSED_OFFSET))(AAB35B8CEE927536);
		}

		::System::Void InitUINavigationCustomSetting()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INITUINAVIGATIONCUSTOMSETTING_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void ClearConflictRecords()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_CLEARCONFLICTRECORDS_OFFSET))(this);
		}

		::System::String* GetJoypadButtonImgPath(::System::String* E9937E40EFC8279F)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GETJOYPADBUTTONIMGPATH_OFFSET))(this, E9937E40EFC8279F);
		}

		::System::Void StopFakeMove()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_STOPFAKEMOVE_OFFSET))(this);
		}

		::System::Int32 QueryInputEvent(::System::Int32 B9064E3D352547E3, ::System::Int32 F74E138071176FEB)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_QUERYINPUTEVENT_OFFSET))(this, B9064E3D352547E3, F74E138071176FEB);
		}

		::System::Boolean CanTriggerAction(::System::Int32 B9064E3D352547E3, ::System::Int32 F74E138071176FEB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_CANTRIGGERACTION_OFFSET))(this, B9064E3D352547E3, F74E138071176FEB);
		}

		::System::Void TickComboPressTime()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_TICKCOMBOPRESSTIME_OFFSET))(this);
		}

		::System::Void InitControlMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INITCONTROLMODE_OFFSET))(this);
		}

		::System::Void OnActionTriggered(::UnityEngine::InputSystem::InputAction_CallbackContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputAction_CallbackContext))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_ONACTIONTRIGGERED_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Boolean IsPenetratingAction(::System::Int32 B9064E3D352547E3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_ISPENETRATINGACTION_OFFSET))(this, B9064E3D352547E3);
		}

		::System::Boolean QueryInputEvent_1(::System::Int32 B9064E3D352547E3, ::miHoYo::HYG::Input::ActionEventType F74E138071176FEB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::Input::ActionEventType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_QUERYINPUTEVENT_1_OFFSET))(this, B9064E3D352547E3, F74E138071176FEB);
		}

		::System::Void RemoveActionListener(::System::String* A0CD89DCE564CE57, ::miHoYo::HYG::Input::ActionTriggerType F001312809ED3B48, ::UnityEngine::Events::UnityAction_2<::System::String*, ::miHoYo::HYG::Input::ActionTriggerType>* FB271D0D56DBF84B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Input::ActionTriggerType, ::UnityEngine::Events::UnityAction_2<::System::String*, ::miHoYo::HYG::Input::ActionTriggerType>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_REMOVEACTIONLISTENER_OFFSET))(this, A0CD89DCE564CE57, F001312809ED3B48, FB271D0D56DBF84B);
		}

		::miHoYo::HYG::Input::KeyboardLayoutType get_curKeyboardLayoutType()
		{
			return ((::miHoYo::HYG::Input::KeyboardLayoutType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GET_CURKEYBOARDLAYOUTTYPE_OFFSET))(this);
		}

		::System::Void RebuildComboControlPolling()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_REBUILDCOMBOCONTROLPOLLING_OFFSET))(this);
		}

		::System::Void RefreshCurrentControllerType(::miHoYo::HYG::Input::InputManager_InputAction* B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::InputManager_InputAction*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_REFRESHCURRENTCONTROLLERTYPE_OFFSET))(this, B68FE63E3C4511BA);
		}

		::miHoYo::HYG::Input::ControlModeType get_curCtrlModeType()
		{
			return ((::miHoYo::HYG::Input::ControlModeType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GET_CURCTRLMODETYPE_OFFSET))(this);
		}

		static ::System::Boolean IsAbilityInput(::System::Int32 E0AC78978722170D)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_ISABILITYINPUT_OFFSET))(E0AC78978722170D);
		}

		::System::Void CheckKeyboardLayoutChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_CHECKKEYBOARDLAYOUTCHANGED_OFFSET))(this);
		}

		::miHoYo::HYG::Input::PlayerControlConfig_JoypadInfoCfg* GetJoypadButtonCfg(::miHoYo::HYG::Input::JoyPadKeyTip A65D9E0B4FF16D1F)
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_JoypadInfoCfg*(*)(::PVOID, ::miHoYo::HYG::Input::JoyPadKeyTip))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GETJOYPADBUTTONCFG_OFFSET))(this, A65D9E0B4FF16D1F);
		}

		::System::Void DumpConflictRecords()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_DUMPCONFLICTRECORDS_OFFSET))(this);
		}

		static ::System::Void TrySetAction(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* B05A85882D237674, ::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Input::InputManager_InputAction* B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*, ::System::String*, ::miHoYo::HYG::Input::InputManager_InputAction*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_TRYSETACTION_OFFSET))(B05A85882D237674, E72BDBB74FF9E4A2, B68FE63E3C4511BA);
		}

		::System::Void LogExclusiveGroups()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_LOGEXCLUSIVEGROUPS_OFFSET))(this);
		}

		::System::Void StopReplayRecord()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_STOPREPLAYRECORD_OFFSET))(this);
		}

		static ::miHoYo::HYG::Input::InputJoypadType IdentifyJoypadType(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5)
		{
			return ((::miHoYo::HYG::Input::InputJoypadType(*)(::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_IDENTIFYJOYPADTYPE_OFFSET))(EB64A76F246F8DD5);
		}

		::System::Boolean _InitUINavigationCustomSetting_b__139_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER__INITUINAVIGATIONCUSTOMSETTING_B__139_0_OFFSET))(this);
		}

		::System::Void SetDefaultModeType()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_SETDEFAULTMODETYPE_OFFSET))(this);
		}

		::miHoYo::HYG::Input::InputManager_InputAction* FindInputAction(::System::Int32 B9064E3D352547E3)
		{
			return ((::miHoYo::HYG::Input::InputManager_InputAction*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_FINDINPUTACTION_OFFSET))(this, B9064E3D352547E3);
		}

		::System::Void CleanActionsForRemovedDevice(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_CLEANACTIONSFORREMOVEDDEVICE_OFFSET))(this, EB64A76F246F8DD5);
		}

		::System::Void ArbitrateExclusiveGroups()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_ARBITRATEEXCLUSIVEGROUPS_OFFSET))(this);
		}

		::System::Boolean CanTriggerAction_1(::System::String* A0CD89DCE564CE57, ::miHoYo::HYG::Input::ActionEventType F74E138071176FEB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Input::ActionEventType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_CANTRIGGERACTION_1_OFFSET))(this, A0CD89DCE564CE57, F74E138071176FEB);
		}

		::System::Void ApplyControlMode(::EAB6FFCED46636C3* FFFF2C08213E3E41)
		{
			return ((::System::Void(*)(::PVOID, ::EAB6FFCED46636C3*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_APPLYCONTROLMODE_OFFSET))(this, FFFF2C08213E3E41);
		}

		::System::Void PressKey(::System::String* A4976DFCF4542F84, ::miHoYo::HYG::Input::InputManager_InputAction* B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Input::InputManager_InputAction*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_PRESSKEY_OFFSET))(this, A4976DFCF4542F84, B68FE63E3C4511BA);
		}

		::miHoYo::HYG::Input::InputManager_InputAction* get_MoveAction()
		{
			return ((::miHoYo::HYG::Input::InputManager_InputAction*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GET_MOVEACTION_OFFSET))(this);
		}

		::System::Void SetJoypadTypeFromDevice(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_SETJOYPADTYPEFROMDEVICE_OFFSET))(this, EB64A76F246F8DD5);
		}

		::System::Void MarkActionHandled(::System::Int32 B9064E3D352547E3, ::miHoYo::HYG::Input::ActionTriggerType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::Input::ActionTriggerType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_MARKACTIONHANDLED_OFFSET))(this, B9064E3D352547E3, F001312809ED3B48);
		}

		::System::Void GetInputActionAxisValue(::System::Int32 B9064E3D352547E3, ::System::Single& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GETINPUTACTIONAXISVALUE_OFFSET))(this, B9064E3D352547E3, E195662459BB85EA);
		}

		::System::Void EnsureJoypadTypeFromConnectedDevice()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_ENSUREJOYPADTYPEFROMCONNECTEDDEVICE_OFFSET))(this);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_TICK_OFFSET))(this);
		}

		::EAB6FFCED46636C3* GetControlMode(::miHoYo::HYG::Input::ControlModeType F001312809ED3B48)
		{
			return ((::EAB6FFCED46636C3*(*)(::PVOID, ::miHoYo::HYG::Input::ControlModeType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GETCONTROLMODE_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void StopFakeCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_STOPFAKECAMERA_OFFSET))(this);
		}

		::System::Void LogComboPassThrough(::UnityEngine::InputSystem::InputAction_CallbackContext EFF8DE3240CAF48C, ::miHoYo::HYG::Input::InputManager_ModifierComboRule A33D9A02F5857D77, ::System::String* ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputAction_CallbackContext, ::miHoYo::HYG::Input::InputManager_ModifierComboRule, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_LOGCOMBOPASSTHROUGH_OFFSET))(this, EFF8DE3240CAF48C, A33D9A02F5857D77, ABF0A19B81CAB3C5);
		}

		::System::Void RemoveInputActionToControlMode(::miHoYo::HYG::Input::InputManager_InputAction* B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::InputManager_InputAction*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_REMOVEINPUTACTIONTOCONTROLMODE_OFFSET))(this, B68FE63E3C4511BA);
		}

		static ::System::Boolean IsOneModifierComposite(::System::String* A6A15AC8528F6411)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_ISONEMODIFIERCOMPOSITE_OFFSET))(A6A15AC8528F6411);
		}

		::System::Void GetInputActionVector3Value(::System::Int32 B9064E3D352547E3, ::System::Single& EFF1A49B2A0B062F, ::System::Single& B2FA2A8D8BA6CCE4, ::System::Single& AD411FDC6890B367)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GETINPUTACTIONVECTOR3VALUE_OFFSET))(this, B9064E3D352547E3, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367);
		}

		::System::Boolean IsSuppressedByModifierCombo(::UnityEngine::InputSystem::InputAction_CallbackContext EFF8DE3240CAF48C)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::InputAction_CallbackContext))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_ISSUPPRESSEDBYMODIFIERCOMBO_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::System::Boolean IsCaptureTriggerType(::miHoYo::HYG::Input::ActionTriggerType F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Input::ActionTriggerType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_ISCAPTURETRIGGERTYPE_OFFSET))(F001312809ED3B48);
		}

		::miHoYo::HYG::Input::InputManager_ModifierWindowState GetModifierWindowState(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::System::String* BC2772C6F4507DEE)
		{
			return ((::miHoYo::HYG::Input::InputManager_ModifierWindowState(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GETMODIFIERWINDOWSTATE_OFFSET))(this, EB64A76F246F8DD5, BC2772C6F4507DEE);
		}

		::System::Void FakeCamera(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_FAKECAMERA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetABSwapped(::System::Boolean E1A8C4B04FC8BDCA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_SETABSWAPPED_OFFSET))(this, E1A8C4B04FC8BDCA);
		}

		::System::Void AddPollingComboControl(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::System::String* BC2772C6F4507DEE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_ADDPOLLINGCOMBOCONTROL_OFFSET))(this, EB64A76F246F8DD5, BC2772C6F4507DEE);
		}

		::System::String* GetKeyDisplayName(::System::Int32 E47DD43D26DBB14C)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GETKEYDISPLAYNAME_OFFSET))(this, E47DD43D26DBB14C);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INIT_OFFSET))(this);
		}

		::System::Boolean CanChangeControlMode(::EAB6FFCED46636C3* FFFF2C08213E3E41)
		{
			return ((::System::Boolean(*)(::PVOID, ::EAB6FFCED46636C3*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_CANCHANGECONTROLMODE_OFFSET))(this, FFFF2C08213E3E41);
		}

		::System::Void BuildModifierComboRules()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_BUILDMODIFIERCOMBORULES_OFFSET))(this);
		}

		::System::Void FakeMove(::UnityEngine::Vector3 BCE7ABB9696C7107)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_FAKEMOVE_OFFSET))(this, BCE7ABB9696C7107);
		}

		::System::Boolean IsActionHandled_1(::System::Int32 B9064E3D352547E3, ::miHoYo::HYG::Input::ActionEventType F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::Input::ActionEventType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_ISACTIONHANDLED_1_OFFSET))(this, B9064E3D352547E3, F001312809ED3B48);
		}

		::System::Void DestroyUINavigationCustomSetting()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_DESTROYUINAVIGATIONCUSTOMSETTING_OFFSET))(this);
		}

		::System::Void LogComboActionTriggered(::UnityEngine::InputSystem::InputAction_CallbackContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputAction_CallbackContext))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_LOGCOMBOACTIONTRIGGERED_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::String* GetExclusiveActionName(::miHoYo::HYG::Input::InputManager_ExclusiveGroupRuntime* F702B42BF3078ADF, ::System::Int32 B9064E3D352547E3)
		{
			return ((::System::String*(*)(::PVOID, ::miHoYo::HYG::Input::InputManager_ExclusiveGroupRuntime*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GETEXCLUSIVEACTIONNAME_OFFSET))(this, F702B42BF3078ADF, B9064E3D352547E3);
		}

		::miHoYo::HYG::Input::InputManager_FakeVector2Action* get_FakeCameraAction()
		{
			return ((::miHoYo::HYG::Input::InputManager_FakeVector2Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GET_FAKECAMERAACTION_OFFSET))(this);
		}

		::System::Nullable_1<::miHoYo::HYG::Input::ControlModeType> CheckControlType(::miHoYo::HYG::Input::InputManager_InputAction* B68FE63E3C4511BA)
		{
			return ((::System::Nullable_1<::miHoYo::HYG::Input::ControlModeType>(*)(::PVOID, ::miHoYo::HYG::Input::InputManager_InputAction*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_CHECKCONTROLTYPE_OFFSET))(this, B68FE63E3C4511BA);
		}

		::System::Int32 ApplyArbitrationToSnapshotMask(::System::Int32 FF54D804B60E0384, ::System::Int32 FA69CB9DC0515936)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_APPLYARBITRATIONTOSNAPSHOTMASK_OFFSET))(this, FF54D804B60E0384, FA69CB9DC0515936);
		}

		static ::System::Void TryRemoveAction(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* B05A85882D237674, ::System::String* A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_TRYREMOVEACTION_OFFSET))(B05A85882D237674, A4976DFCF4542F84);
		}

		::System::Boolean get_disableInput()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GET_DISABLEINPUT_OFFSET))(this);
		}

		::System::Boolean get_abSwapped()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GET_ABSWAPPED_OFFSET))(this);
		}

		::System::Nullable_1<::UnityEngine::InputSystem::InputControlScheme> GetScheme(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5)
		{
			return ((::System::Nullable_1<::UnityEngine::InputSystem::InputControlScheme>(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GETSCHEME_OFFSET))(this, EB64A76F246F8DD5);
		}

		static ::System::Boolean ArrayContains(::Il2CppArray<::System::Int32>* E59ACB20668AB767, ::System::Int32 E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_ARRAYCONTAINS_OFFSET))(E59ACB20668AB767, E195662459BB85EA);
		}

		::System::Void MarkActionHandled_1(::System::Int32 B9064E3D352547E3, ::System::Int32 F74E138071176FEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_MARKACTIONHANDLED_1_OFFSET))(this, B9064E3D352547E3, F74E138071176FEB);
		}

		::System::Void GetInputActionVector2Value(::System::Int32 B9064E3D352547E3, ::System::Single& EFF1A49B2A0B062F, ::System::Single& B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GETINPUTACTIONVECTOR2VALUE_OFFSET))(this, B9064E3D352547E3, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Object* GetInputActionValueObj(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GETINPUTACTIONVALUEOBJ_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void ApplyControlMode_1(::miHoYo::HYG::Input::ControlModeType B800E7642D879BF3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::ControlModeType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_APPLYCONTROLMODE_1_OFFSET))(this, B800E7642D879BF3);
		}

		::System::Void ReleaseKey(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_RELEASEKEY_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Int32 GetControlModeType()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GETCONTROLMODETYPE_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* get_triggeredActions()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GET_TRIGGEREDACTIONS_OFFSET))(this);
		}

		::System::Boolean LoadInputActionAsset(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_LOADINPUTACTIONASSET_OFFSET))(this, F3750C4E81B54C2E);
		}

		::System::Void OnDeviceChange(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::UnityEngine::InputSystem::InputDeviceChange F70570A506A93306)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::InputDeviceChange))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_ONDEVICECHANGE_OFFSET))(this, EB64A76F246F8DD5, F70570A506A93306);
		}

		::System::Void AddInputActionToControlMode(::miHoYo::HYG::Input::InputManager_InputAction* B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::InputManager_InputAction*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_ADDINPUTACTIONTOCONTROLMODE_OFFSET))(this, B68FE63E3C4511BA);
		}

		::System::Void BuildFrameSnapshot(::XLua::LuaTable* A546F8ECDE6F0EBB)
		{
			return ((::System::Void(*)(::PVOID, ::XLua::LuaTable*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_BUILDFRAMESNAPSHOT_OFFSET))(this, A546F8ECDE6F0EBB);
		}

		::System::Void ClearModifierControlCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_CLEARMODIFIERCONTROLCACHE_OFFSET))(this);
		}

		::System::Void MarkActionHandled_2(::System::Int32 B219A0644EF5C68E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_MARKACTIONHANDLED_2_OFFSET))(this, B219A0644EF5C68E);
		}

		::System::Void DestroyControlMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_DESTROYCONTROLMODE_OFFSET))(this);
		}

		::System::Boolean IsPrimaryKeyBlockedByUI(::System::Int32 E0AC78978722170D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_ISPRIMARYKEYBLOCKEDBYUI_OFFSET))(this, E0AC78978722170D);
		}

		::System::Void SetInputState(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_SETINPUTSTATE_OFFSET))(this, B2496B24590517C5);
		}

		::System::Void DispatchInputEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_DISPATCHINPUTEVENT_OFFSET))(this);
		}

		::System::Void DumpComboKeyState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_DUMPCOMBOKEYSTATE_OFFSET))(this);
		}

		::System::Void ApplyABSwapOverride(::System::Boolean E1A8C4B04FC8BDCA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_APPLYABSWAPOVERRIDE_OFFSET))(this, E1A8C4B04FC8BDCA);
		}

		::System::String* GetKeyMouseTipDisplayText(::miHoYo::HYG::Input::KeyMouseTip A65D9E0B4FF16D1F)
		{
			return ((::System::String*(*)(::PVOID, ::miHoYo::HYG::Input::KeyMouseTip))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GETKEYMOUSETIPDISPLAYTEXT_OFFSET))(this, A65D9E0B4FF16D1F);
		}

		::System::Void StopRecord()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_STOPRECORD_OFFSET))(this);
		}

		::System::Void BeginMouseAutoShow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_BEGINMOUSEAUTOSHOW_OFFSET))(this);
		}

		::System::Void BlockActionForFrame(::System::Int32 B9064E3D352547E3, ::System::Int32 B17296B5C88A8355)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_BLOCKACTIONFORFRAME_OFFSET))(this, B9064E3D352547E3, B17296B5C88A8355);
		}

		::System::Void InvokeReleasedListeners(::System::Int32 B9064E3D352547E3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INVOKERELEASEDLISTENERS_OFFSET))(this, B9064E3D352547E3);
		}

		::System::Void ChangeControlMode(::EAB6FFCED46636C3* FFFF2C08213E3E41)
		{
			return ((::System::Void(*)(::PVOID, ::EAB6FFCED46636C3*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_CHANGECONTROLMODE_OFFSET))(this, FFFF2C08213E3E41);
		}

		::miHoYo::HYG::Input::PlayerControlConfig_keyMouseInfoCfg* GetKeyMouseButtonCfg(::miHoYo::HYG::Input::KeyMouseTip A65D9E0B4FF16D1F)
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_keyMouseInfoCfg*(*)(::PVOID, ::miHoYo::HYG::Input::KeyMouseTip))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GETKEYMOUSEBUTTONCFG_OFFSET))(this, A65D9E0B4FF16D1F);
		}

		::System::Void ClearPenetratingActions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_CLEARPENETRATINGACTIONS_OFFSET))(this);
		}

		::System::String* GetJoypadButtonImgPath_1(::System::Int32 F0984959BAE58AB2)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GETJOYPADBUTTONIMGPATH_1_OFFSET))(this, F0984959BAE58AB2);
		}

		::System::Void ChangeControlModeWithoutUI(::EAB6FFCED46636C3* FFFF2C08213E3E41)
		{
			return ((::System::Void(*)(::PVOID, ::EAB6FFCED46636C3*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_CHANGECONTROLMODEWITHOUTUI_OFFSET))(this, FFFF2C08213E3E41);
		}

		::System::Void InitExclusiveGroups()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INITEXCLUSIVEGROUPS_OFFSET))(this);
		}

		::System::Void StartReplayRecord(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_STARTREPLAYRECORD_OFFSET))(this, F3750C4E81B54C2E);
		}

		::System::Void TickMouseAutoShow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_TICKMOUSEAUTOSHOW_OFFSET))(this);
		}

		::System::Boolean CanTriggerAction_2(::System::Int32 B9064E3D352547E3, ::miHoYo::HYG::Input::ActionEventType F74E138071176FEB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::Input::ActionEventType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_CANTRIGGERACTION_2_OFFSET))(this, B9064E3D352547E3, F74E138071176FEB);
		}

		::System::String* GetJoypadButtonImgPath_2(::miHoYo::HYG::Input::JoyPadKeyTip A65D9E0B4FF16D1F)
		{
			return ((::System::String*(*)(::PVOID, ::miHoYo::HYG::Input::JoyPadKeyTip))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GETJOYPADBUTTONIMGPATH_2_OFFSET))(this, A65D9E0B4FF16D1F);
		}

		::System::Object* GetInputActionValueObj_1(::System::Int32 B9064E3D352547E3)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GETINPUTACTIONVALUEOBJ_1_OFFSET))(this, B9064E3D352547E3);
		}

		::System::String* GetKeyDisplayName_1(::System::String* ADE16ED606CE9924)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GETKEYDISPLAYNAME_1_OFFSET))(this, ADE16ED606CE9924);
		}

		::System::Void StartRecord(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_STARTRECORD_OFFSET))(this, F3750C4E81B54C2E);
		}

		::System::Void Dispatch3CInputAction(::System::Boolean E4A9A507011B3CEE, ::System::Boolean E2A4189C80E3EB08, ::System::Boolean E8A3DA42E055C50B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_DISPATCH3CINPUTACTION_OFFSET))(this, E4A9A507011B3CEE, E2A4189C80E3EB08, E8A3DA42E055C50B);
		}

		static ::System::Void RecordConflictDispatch(::System::Int32 B9064E3D352547E3, ::System::Int32 F74E138071176FEB, ::System::String* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_RECORDCONFLICTDISPATCH_OFFSET))(B9064E3D352547E3, F74E138071176FEB, FF234AD3F764F6AB);
		}

		::System::Void LateUpdateControlMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_LATEUPDATECONTROLMODE_OFFSET))(this);
		}

		::System::Void EndMouseAutoShow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_ENDMOUSEAUTOSHOW_OFFSET))(this);
		}

		::System::Void ClearHandledAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_CLEARHANDLEDACTION_OFFSET))(this);
		}

		::System::Void MarkActionHandled_3(::System::String* A0CD89DCE564CE57, ::miHoYo::HYG::Input::ActionTriggerType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Input::ActionTriggerType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_MARKACTIONHANDLED_3_OFFSET))(this, A0CD89DCE564CE57, F001312809ED3B48);
		}

		::System::Void CancelActiveComboConflictActions(::miHoYo::HYG::Input::InputManager_ModifierComboRule& A33D9A02F5857D77, ::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::InputManager_ModifierComboRule&, ::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_CANCELACTIVECOMBOCONFLICTACTIONS_OFFSET))(this, A33D9A02F5857D77, EB64A76F246F8DD5);
		}

		::System::Void ReplayRecordTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_REPLAYRECORDTICK_OFFSET))(this);
		}

		::System::Void SetPenetratingActions(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* AE38BF11879F9B3D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_SETPENETRATINGACTIONS_OFFSET))(this, AE38BF11879F9B3D);
		}

		::System::Void __iFixBaseProxy_ReloadRes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER___IFIXBASEPROXY_RELOADRES_OFFSET))(this);
		}

		::System::Void ClearComboPressTime(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_CLEARCOMBOPRESSTIME_OFFSET))(this, AAB35B8CEE927536);
		}

		::System::Void ReloadRes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_RELOADRES_OFFSET))(this);
		}

		static ::System::Boolean IsCameraInput(::System::Int32 E0AC78978722170D)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_ISCAMERAINPUT_OFFSET))(E0AC78978722170D);
		}

		::System::Void LogComboRules()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_LOGCOMBORULES_OFFSET))(this);
		}

		::System::Boolean IsActionHandled_2(::System::Int32 B219A0644EF5C68E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_ISACTIONHANDLED_2_OFFSET))(this, B219A0644EF5C68E);
		}

		::System::Void set_inputActionAsset(::UnityEngine::InputSystem::InputActionAsset* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputActionAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_SET_INPUTACTIONASSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void FlushCapturedReleases()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_FLUSHCAPTUREDRELEASES_OFFSET))(this);
		}

		::System::Void DestroyMouseAutoShow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_DESTROYMOUSEAUTOSHOW_OFFSET))(this);
		}

		::System::Void ClearVirtualDevice()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_CLEARVIRTUALDEVICE_OFFSET))(this);
		}

		::System::String* GetKeyMouseButtonImgPath_1(::System::Int32 F0984959BAE58AB2)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GETKEYMOUSEBUTTONIMGPATH_1_OFFSET))(this, F0984959BAE58AB2);
		}

		::System::Void LogArbitration(::miHoYo::HYG::Input::InputManager_ExclusiveGroupRuntime* F702B42BF3078ADF, ::System::Int32 B17296B5C88A8355)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::InputManager_ExclusiveGroupRuntime*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_LOGARBITRATION_OFFSET))(this, F702B42BF3078ADF, B17296B5C88A8355);
		}

		::miHoYo::HYG::Input::KeyboardLayoutType DetectKeyboardLayoutType()
		{
			return ((::miHoYo::HYG::Input::KeyboardLayoutType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_DETECTKEYBOARDLAYOUTTYPE_OFFSET))(this);
		}

		::System::Void RecordTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_RECORDTICK_OFFSET))(this);
		}

		::miHoYo::HYG::Input::ControlModeType get_UIControlModeType()
		{
			return ((::miHoYo::HYG::Input::ControlModeType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GET_UICONTROLMODETYPE_OFFSET))(this);
		}

		::System::Boolean IsPointerOverUIObject()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_ISPOINTEROVERUIOBJECT_OFFSET))(this);
		}

		static ::System::Boolean IsMoveInput(::System::Int32 E0AC78978722170D)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_ISMOVEINPUT_OFFSET))(E0AC78978722170D);
		}

		::System::String* GetActionNameForLog(::System::Int32 B9064E3D352547E3)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GETACTIONNAMEFORLOG_OFFSET))(this, B9064E3D352547E3);
		}

		static ::System::Void TrySetAction_1(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* B05A85882D237674, ::System::Int32 A558629AC86B2EC8, ::miHoYo::HYG::Input::InputManager_InputAction* B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*, ::System::Int32, ::miHoYo::HYG::Input::InputManager_InputAction*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_TRYSETACTION_1_OFFSET))(B05A85882D237674, A558629AC86B2EC8, B68FE63E3C4511BA);
		}

		::System::Boolean TryGetComboPressTime(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::System::String* BC2772C6F4507DEE, ::System::Double& BD31BF0E4F65408B)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*, ::System::String*, ::System::Double&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_TRYGETCOMBOPRESSTIME_OFFSET))(this, EB64A76F246F8DD5, BC2772C6F4507DEE, BD31BF0E4F65408B);
		}

		::System::Void ChangeControlModeWithoutUI_1(::miHoYo::HYG::Input::ControlModeType B800E7642D879BF3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::ControlModeType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_CHANGECONTROLMODEWITHOUTUI_1_OFFSET))(this, B800E7642D879BF3);
		}

		::miHoYo::HYG::Input::InputJoypadType get_curJoypadType()
		{
			return ((::miHoYo::HYG::Input::InputJoypadType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GET_CURJOYPADTYPE_OFFSET))(this);
		}

		::System::Boolean IsControlPressed_1(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::System::String* BC2772C6F4507DEE)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_ISCONTROLPRESSED_1_OFFSET))(this, EB64A76F246F8DD5, BC2772C6F4507DEE);
		}

		static ::System::String* StripDeviceLayoutPrefix(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_STRIPDEVICELAYOUTPREFIX_OFFSET))(F3750C4E81B54C2E);
		}

		::System::Void ChangeControlModeWithoutUI_2(::System::Int32 B800E7642D879BF3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_CHANGECONTROLMODEWITHOUTUI_2_OFFSET))(this, B800E7642D879BF3);
		}

		::UnityEngine::InputSystem::InputControl* ResolveControl(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::System::String* BC2772C6F4507DEE)
		{
			return ((::UnityEngine::InputSystem::InputControl*(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_RESOLVECONTROL_OFFSET))(this, EB64A76F246F8DD5, BC2772C6F4507DEE);
		}

		::System::Nullable_1<::UnityEngine::InputSystem::InputControlScheme> FindSchemeInternal(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5)
		{
			return ((::System::Nullable_1<::UnityEngine::InputSystem::InputControlScheme>(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_FINDSCHEMEINTERNAL_OFFSET))(this, EB64A76F246F8DD5);
		}

		::System::Boolean QueryInputEvent_2(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Input::ActionEventType F74E138071176FEB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Input::ActionEventType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_QUERYINPUTEVENT_2_OFFSET))(this, E72BDBB74FF9E4A2, F74E138071176FEB);
		}

		::System::Boolean IsCaptureChainAlive(::System::Int32 E0AC78978722170D, ::System::Boolean E4A9A507011B3CEE, ::System::Boolean E2A4189C80E3EB08, ::System::Boolean E8A3DA42E055C50B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_ISCAPTURECHAINALIVE_OFFSET))(this, E0AC78978722170D, E4A9A507011B3CEE, E2A4189C80E3EB08, E8A3DA42E055C50B);
		}

		::System::Void AddActionListener(::System::String* A0CD89DCE564CE57, ::miHoYo::HYG::Input::ActionTriggerType F001312809ED3B48, ::UnityEngine::Events::UnityAction_2<::System::String*, ::miHoYo::HYG::Input::ActionTriggerType>* FB271D0D56DBF84B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Input::ActionTriggerType, ::UnityEngine::Events::UnityAction_2<::System::String*, ::miHoYo::HYG::Input::ActionTriggerType>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_ADDACTIONLISTENER_OFFSET))(this, A0CD89DCE564CE57, F001312809ED3B48, FB271D0D56DBF84B);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_DESTROY_OFFSET))(this);
		}

		::System::Void ApplyBindingMask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_APPLYBINDINGMASK_OFFSET))(this);
		}

		::miHoYo::HYG::Input::JoyPadKeyTip MapSwappedTip(::miHoYo::HYG::Input::JoyPadKeyTip A65D9E0B4FF16D1F)
		{
			return ((::miHoYo::HYG::Input::JoyPadKeyTip(*)(::PVOID, ::miHoYo::HYG::Input::JoyPadKeyTip))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_MAPSWAPPEDTIP_OFFSET))(this, A65D9E0B4FF16D1F);
		}

		::System::Boolean ContainsUsage(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::UnityEngine::InputSystem::Utilities::InternedString ACCE0853B31A8857)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::Utilities::InternedString))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_CONTAINSUSAGE_OFFSET))(this, EB64A76F246F8DD5, ACCE0853B31A8857);
		}

		static ::System::Boolean HasCaptureSideListener(::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Input::ActionTriggerType, ::miHoYo::HYG::Input::InputCBEvent_2<::System::String*, ::miHoYo::HYG::Input::ActionTriggerType>*>* B8EDBB9863AC1942)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Input::ActionTriggerType, ::miHoYo::HYG::Input::InputCBEvent_2<::System::String*, ::miHoYo::HYG::Input::ActionTriggerType>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_HASCAPTURESIDELISTENER_OFFSET))(B8EDBB9863AC1942);
		}

		::System::String* GetKeyMouseButtonImgPath_2(::miHoYo::HYG::Input::KeyMouseTip A65D9E0B4FF16D1F)
		{
			return ((::System::String*(*)(::PVOID, ::miHoYo::HYG::Input::KeyMouseTip))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GETKEYMOUSEBUTTONIMGPATH_2_OFFSET))(this, A65D9E0B4FF16D1F);
		}

		::System::Void ChangeControlModeByGM_1(::System::Int32 B800E7642D879BF3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_CHANGECONTROLMODEBYGM_1_OFFSET))(this, B800E7642D879BF3);
		}

		::System::Void __iFixBaseProxy_Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER___IFIXBASEPROXY_TICK_OFFSET))(this);
		}

		::System::Boolean IsActionHandled_3(::System::String* A0CD89DCE564CE57, ::miHoYo::HYG::Input::ActionEventType F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Input::ActionEventType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_ISACTIONHANDLED_3_OFFSET))(this, A0CD89DCE564CE57, F001312809ED3B48);
		}

		::System::Void InitMouseAutoShow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INITMOUSEAUTOSHOW_OFFSET))(this);
		}

		::System::String* GetKeyDisplayName_2(::UnityEngine::InputSystem::Key A4976DFCF4542F84)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::InputSystem::Key))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_GETKEYDISPLAYNAME_2_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void set_disableInput(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_SET_DISABLEINPUT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
