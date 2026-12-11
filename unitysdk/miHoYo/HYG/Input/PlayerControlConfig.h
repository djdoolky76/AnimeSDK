#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/Key.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Input/ControlModeType.h"
#include "unitysdk/miHoYo/HYG/Input/InputJoypadType.h"
#include "unitysdk/miHoYo/HYG/Input/JoyPadKeyTip.h"
#include "unitysdk/miHoYo/HYG/Input/KeyMouseTip.h"
#include "unitysdk/miHoYo/HYG/Input/KeyboardLayoutType.h"
#include "unitysdk/miHoYo/HYG/Input/PlayerCtrlUIItem.h"
#include "unitysdk/miHoYo/HYG/Input/PlayerCtrlUIMode.h"
#include "unitysdk/miHoYo/HYG/Input/ShortcutStyle.h"
#include "unitysdk/miHoYo/HYG/InteractionManager_InteractShowType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_GameplayInteractBtnCfg; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_GameplayInteractData; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_HUDCustomizeSaveData; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_HandHeldIconData; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_InputExclusiveGroupData; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_InteractionIconData; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_JoypadInfoCfg; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_JoypadShortcutData; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_KeyMouseShortcutData; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_KeyboardLayoutData; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_KeyboardLayoutImageData; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_MiscData; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_PlatformElementPrefab; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_SlotCustomizeData; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_TipSortOrderData; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_TutorialJoypadInfoCfg; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_TutorialKeyMouseInfoCfg; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_TutorialShortcutData; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_UIItemData; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_UIModeData; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_keyMouseInfoCfg; }
namespace miHoYo::HYG::Input { class ShortCutConfig; }

#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_BUILDKEYDISPLAYNAMEDIC_OFFSET UNITYSDK_OFFSET(0xC120C90)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_BUILDKEYLAYOUTIMAGEDIC_OFFSET UNITYSDK_OFFSET(0xC11F420)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_CLEARGAMEPLAYINTERACTBTNCACHE_OFFSET UNITYSDK_OFFSET(0xC120A80)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_CLEARHUDCUSTOMIZECACHE_OFFSET UNITYSDK_OFFSET(0xC123C90)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_CLEARTIPSORTWEIGHTCACHE_OFFSET UNITYSDK_OFFSET(0xC126570)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_ENSUREGAMEPLAYINTERACTBTNDIC_OFFSET UNITYSDK_OFFSET(0xC124030)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_FINDGAMEPLAYINTERACTBTNCFG_OFFSET UNITYSDK_OFFSET(0xC121C60)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETASSETCONFIG_OFFSET UNITYSDK_OFFSET(0xC11E400)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETDEFAULTFARMINGICON_OFFSET UNITYSDK_OFFSET(0xC11FA10)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETEDITORCONFIG_OFFSET UNITYSDK_OFFSET(0xC11DF60)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETEDITORJOYPADSHORTCUTTIPCONFIG_OFFSET UNITYSDK_OFFSET(0xC123530)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETEDITORKEYMOUSESHORTCUTTIPCONFIG_OFFSET UNITYSDK_OFFSET(0xC11DB70)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETEXITHOLDINGHANDICON_OFFSET UNITYSDK_OFFSET(0xC1266E0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETFISHINGFLOATINWATERICON_OFFSET UNITYSDK_OFFSET(0xC121F30)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETGAMEPLAYINTERACTICON_OFFSET UNITYSDK_OFFSET(0xC124480)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETGAMEPLAYINTERACTJOYPADACTION_OFFSET UNITYSDK_OFFSET(0xC121BA0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETGAMEPLAYINTERACTKEYMOUSEACTION_OFFSET UNITYSDK_OFFSET(0xC1245C0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETGAMEPLAYINTERACTSHORTCUTCONFIG_OFFSET UNITYSDK_OFFSET(0xC123040)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETGAMEPLAYINTERACTTOUCHSLOT_OFFSET UNITYSDK_OFFSET(0xC126610)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETHANDHELDICON_OFFSET UNITYSDK_OFFSET(0xC1227F0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETHANDHELDTAGICON_1_OFFSET UNITYSDK_OFFSET(0xC121550)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETHANDHELDTAGICON_OFFSET UNITYSDK_OFFSET(0xC121460)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETHUDCUSTOMIZEDATA_OFFSET UNITYSDK_OFFSET(0xC120680)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETINTERACTICON_1_OFFSET UNITYSDK_OFFSET(0xC1242A0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETINTERACTICON_OFFSET UNITYSDK_OFFSET(0xC11E060)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETJOYPADSHORTCUTTIPCONFIG_OFFSET UNITYSDK_OFFSET(0xC1251D0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETKEYDISPLAYNAMEOVERRIDE_OFFSET UNITYSDK_OFFSET(0xC122E10)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETKEYLAYOUTIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC123A40)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETKEYMOUSESHORTCUTTIPCONFIG_OFFSET UNITYSDK_OFFSET(0xC124BC0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETNOHANDHOLDICON_OFFSET UNITYSDK_OFFSET(0xC120100)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETPLATFORMELEMENTPREFAB_OFFSET UNITYSDK_OFFSET(0xC11FBA0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETPRECISEFARMINGICON_OFFSET UNITYSDK_OFFSET(0xC122660)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETSLOTCUSTOMIZE_OFFSET UNITYSDK_OFFSET(0xC1263F0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETTIPSORTWEIGHT_OFFSET UNITYSDK_OFFSET(0xC11E840)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETTOUCHDEFAULTINTERACTIONICON_OFFSET UNITYSDK_OFFSET(0xC1224C0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETTOUCHDEFAULTPICKICON_OFFSET UNITYSDK_OFFSET(0xC121200)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETTOUCHPICKICON_OFFSET UNITYSDK_OFFSET(0xC121DA0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETTUTORIALJOYPADSHORTCUTTIPCONFIG_OFFSET UNITYSDK_OFFSET(0xC125BD0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETTUTORIALKEYMOUSESHORTCUTTIPCONFIG_OFFSET UNITYSDK_OFFSET(0xC124830)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETUICTRLMODECONFIG_OFFSET UNITYSDK_OFFSET(0xC123D50)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETUIITEMCFGLIST_OFFSET UNITYSDK_OFFSET(0xC121330)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETUIMODELAYERDUMP_OFFSET UNITYSDK_OFFSET(0xC11EE50)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_ALLHANDHELDICONS_OFFSET UNITYSDK_OFFSET(0xC122DB0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_ALLHANDHELDTAGICONS_OFFSET UNITYSDK_OFFSET(0xC123C30)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_DEFAULTFARMINGICON_OFFSET UNITYSDK_OFFSET(0xC11FB40)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_EXITHOLDINGHANDICON_OFFSET UNITYSDK_OFFSET(0xC1222D0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_FISHINGFLOATINWATERICON_OFFSET UNITYSDK_OFFSET(0xC122060)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_GAMEPLAYINTERACTBTNCFGS_OFFSET UNITYSDK_OFFSET(0xC1246F0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_GAMEPLAYINTERACT_OFFSET UNITYSDK_OFFSET(0xC124760)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_HANDHELDICONSECTION_OFFSET UNITYSDK_OFFSET(0xC121B50)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_INPUTEXCLUSIVEGROUPSECTION_OFFSET UNITYSDK_OFFSET(0xC121A90)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_INPUTEXCLUSIVEGROUPS_OFFSET UNITYSDK_OFFSET(0xC125170)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_INTERACTIONBTNICONCFGS_OFFSET UNITYSDK_OFFSET(0xC11E510)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_INTERACTIONICONSECTION_OFFSET UNITYSDK_OFFSET(0xC121130)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_JOYPADSHORTCUTCFGS_OFFSET UNITYSDK_OFFSET(0xC122220)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_JOYPADSHORTCUTSECTION_OFFSET UNITYSDK_OFFSET(0xC122280)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_JOYPADTUTORIALCFGS_OFFSET UNITYSDK_OFFSET(0xC11DAC0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_KEYBOARDLAYOUTIMAGESECTION_OFFSET UNITYSDK_OFFSET(0xC120290)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_KEYBOARDLAYOUTSECTION_OFFSET UNITYSDK_OFFSET(0xC11E770)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_KEYDISPLAYNAMECFGS_OFFSET UNITYSDK_OFFSET(0xC11E700)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_KEYLAYOUTIMAGECFGS_OFFSET UNITYSDK_OFFSET(0xC11F9B0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_KEYMOUSESHORTCUTCFGS_OFFSET UNITYSDK_OFFSET(0xC11DFF0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_KEYMOUSESHORTCUTSECTION_OFFSET UNITYSDK_OFFSET(0xC11E5F0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_KEYMOUSETUTORIALCFGS_OFFSET UNITYSDK_OFFSET(0xC11ED80)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_MISC_OFFSET UNITYSDK_OFFSET(0xC11E6B0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_NOHANDHOLDICON_OFFSET UNITYSDK_OFFSET(0xC120230)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_PLAYERCONTROLUIITEMCFGS_OFFSET UNITYSDK_OFFSET(0xC11FF60)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_PRECISEFARMINGICON_OFFSET UNITYSDK_OFFSET(0xC122790)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_TIPSORTORDERSECTION_OFFSET UNITYSDK_OFFSET(0xC11ED20)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_TIPSORTORDER_OFFSET UNITYSDK_OFFSET(0xC11EC40)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_TOUCHDEFAULTINTERACTIONICON_OFFSET UNITYSDK_OFFSET(0xC121060)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_TOUCHDEFAULTPICKICON_OFFSET UNITYSDK_OFFSET(0xC11E650)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_TOUCHPICKICON_OFFSET UNITYSDK_OFFSET(0xC121ED0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_TUTORIALSHORTCUTSECTION_OFFSET UNITYSDK_OFFSET(0xC11DB20)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_UICONTROLMODES_OFFSET UNITYSDK_OFFSET(0xC123FD0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_UIITEM_OFFSET UNITYSDK_OFFSET(0xC124430)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_UIMODE_OFFSET UNITYSDK_OFFSET(0xC120C40)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_HASGAMEPLAYINTERACTBTNCFG_OFFSET UNITYSDK_OFFSET(0xC1250B0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_HOTRELOADCFG_OFFSET UNITYSDK_OFFSET(0xC122F60)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_RESETHUDCUSTOMIZE_OFFSET UNITYSDK_OFFSET(0xC123160)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SETSLOTCUSTOMIZE_OFFSET UNITYSDK_OFFSET(0xC1202E0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_ALLHANDHELDICONS_OFFSET UNITYSDK_OFFSET(0xC121AE0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_ALLHANDHELDTAGICONS_OFFSET UNITYSDK_OFFSET(0xC125AB0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_DEFAULTFARMINGICON_OFFSET UNITYSDK_OFFSET(0xC11ECB0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_EXITHOLDINGHANDICON_OFFSET UNITYSDK_OFFSET(0xC11EDE0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_FISHINGFLOATINWATERICON_OFFSET UNITYSDK_OFFSET(0xC120090)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_GAMEPLAYINTERACTBTNCFGS_OFFSET UNITYSDK_OFFSET(0xC1247C0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_INPUTEXCLUSIVEGROUPS_OFFSET UNITYSDK_OFFSET(0xC121A20)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_INTERACTIONBTNICONCFGS_OFFSET UNITYSDK_OFFSET(0xC1210C0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_JOYPADSHORTCUTCFGS_OFFSET UNITYSDK_OFFSET(0xC1239D0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_JOYPADTUTORIALCFGS_OFFSET UNITYSDK_OFFSET(0xC1259D0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_KEYDISPLAYNAMECFGS_OFFSET UNITYSDK_OFFSET(0xC11E7D0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_KEYLAYOUTIMAGECFGS_OFFSET UNITYSDK_OFFSET(0xC1262A0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_KEYMOUSESHORTCUTCFGS_OFFSET UNITYSDK_OFFSET(0xC11E580)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_KEYMOUSETUTORIALCFGS_OFFSET UNITYSDK_OFFSET(0xC125A40)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_NOHANDHOLDICON_OFFSET UNITYSDK_OFFSET(0xC121190)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_PLAYERCONTROLUIITEMCFGS_OFFSET UNITYSDK_OFFSET(0xC1243C0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_PRECISEFARMINGICON_OFFSET UNITYSDK_OFFSET(0xC124350)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_TIPSORTORDER_OFFSET UNITYSDK_OFFSET(0xC126380)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_TOUCHDEFAULTINTERACTIONICON_OFFSET UNITYSDK_OFFSET(0xC124550)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_TOUCHDEFAULTPICKICON_OFFSET UNITYSDK_OFFSET(0xC1225F0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_TOUCHPICKICON_OFFSET UNITYSDK_OFFSET(0xC124680)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_UICONTROLMODES_OFFSET UNITYSDK_OFFSET(0xC126310)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TOASSETPATH_OFFSET UNITYSDK_OFFSET(0xC125B20)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0xC1220C0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC122330)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerControlConfig_TypeDefinitionIndex = 11657;

	class PlayerControlConfig : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::Input::PlayerControlConfig** StaticGet__editorInstance()
		{
			return (::miHoYo::HYG::Input::PlayerControlConfig**)Il2CppClass::FromTypeDefinitionIndex(PlayerControlConfig_TypeDefinitionIndex)->GetStaticField(0xED50, 2);
		}
		static ::miHoYo::HYG::Input::PlayerControlConfig** StaticGet__instance()
		{
			return (::miHoYo::HYG::Input::PlayerControlConfig**)Il2CppClass::FromTypeDefinitionIndex(PlayerControlConfig_TypeDefinitionIndex)->GetStaticField(0xED58, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_AllSectionFiles()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerControlConfig_TypeDefinitionIndex)->GetStaticField(0xED60, 2);
		}
		static ::miHoYo::HYG::Input::PlayerControlConfig_HUDCustomizeSaveData** StaticGet__cachedCustomizeData()
		{
			return (::miHoYo::HYG::Input::PlayerControlConfig_HUDCustomizeSaveData**)Il2CppClass::FromTypeDefinitionIndex(PlayerControlConfig_TypeDefinitionIndex)->GetStaticField(0xED68, 2);
		}
		static ::System::Boolean* StaticGet__isCustomizeDataLoaded()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PlayerControlConfig_TypeDefinitionIndex)->GetStaticField(0x860C, 1);
		}
		// static const ::System::String* ConfigDir; // 0x0
		// static const ::System::String* GameplayInteractFile; // 0x0
		// static const ::System::String* HandHeldIconFile; // 0x0
		// static const ::System::String* InputExclusiveGroupFile; // 0x0
		// static const ::System::String* InteractionIconFile; // 0x0
		// static const ::System::String* KeyboardLayoutFile; // 0x0
		// static const ::System::String* KeyboardLayoutImageFile; // 0x0
		// static const ::System::String* MiscFile; // 0x0
		// static const ::System::String* KeyMouseShortcutFile; // 0x0
		// static const ::System::String* JoypadShortcutFile; // 0x0
		// static const ::System::String* TipSortOrderFile; // 0x0
		// static const ::System::String* TutorialShortcutFile; // 0x0
		// static const ::System::String* UIItemFile; // 0x0
		// static const ::System::String* UIModeFile; // 0x0
		::miHoYo::HYG::Input::PlayerControlConfig_UIItemData* _uiItem; // 0x10
		::miHoYo::HYG::Input::PlayerControlConfig_TutorialShortcutData* _tutorialShortcut; // 0x18
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Input::ShortcutStyle, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Input::JoyPadKeyTip, ::System::Object*>*>* _joypadShortcutCfgDic; // 0x20
		::miHoYo::HYG::Input::PlayerControlConfig_InputExclusiveGroupData* _inputExclusiveGroup; // 0x28
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Input::KeyboardLayoutType, ::System::Collections::Generic::Dictionary_2<::UnityEngine::InputSystem::Key, ::System::String*>*>* _keyboardLayoutDisplayNameDic; // 0x30
		::miHoYo::HYG::Input::PlayerControlConfig_MiscData* _misc; // 0x38
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Input::ShortcutStyle, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Input::KeyMouseTip, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Input::KeyboardLayoutType, ::System::String*>*>*>* _keyLayoutImageDic; // 0x40
		::miHoYo::HYG::Input::PlayerControlConfig_JoypadShortcutData* _joypadShortcut; // 0x48
		::miHoYo::HYG::Input::PlayerControlConfig_UIModeData* _uiMode; // 0x50
		::miHoYo::HYG::Input::PlayerControlConfig_HandHeldIconData* _handHeldIcon; // 0x58
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Input::JoyPadKeyTip, ::System::Object*>* _tutorialJoypadShortcutCfgDic; // 0x60
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>* handHeldIconDic; // 0x68
		::miHoYo::HYG::Input::PlayerControlConfig_KeyboardLayoutImageData* _keyboardLayoutImage; // 0x70
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Input::JoyPadKeyTip, ::System::Int32>* _tipSortWeightCache; // 0x78
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::String*>* handHeldTagIconDic; // 0x80
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Input::ShortcutStyle, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Input::KeyMouseTip, ::System::Object*>*>* _keyMouseShortcutCfgDic; // 0x88
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Input::KeyMouseTip, ::System::Object*>* _tutorialKeyMouseShortcutCfgDic; // 0x90
		::miHoYo::HYG::Input::PlayerControlConfig_KeyMouseShortcutData* _keyMouseShortcut; // 0x98
		::miHoYo::HYG::Input::PlayerControlConfig_GameplayInteractData* _gameplayInteract; // 0xA0
		::miHoYo::HYG::Input::PlayerControlConfig_KeyboardLayoutData* _keyboardLayout; // 0xA8
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* gameplayInteractBtnDic; // 0xB0
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::String*>* interactShowTypeDic; // 0xB8
		::miHoYo::HYG::Input::PlayerControlConfig_InteractionIconData* _interactionIcon; // 0xC0
		::miHoYo::HYG::Input::PlayerControlConfig_TipSortOrderData* _tipSortOrder; // 0xC8
		::System::Boolean _editorMode; // 0xD0
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Input::InputJoypadType curCacheJoypadType; // 0xD4
		::miHoYo::HYG::Input::InputJoypadType curCacheTutorialJoypadType; // 0xD8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Boolean F499B1A3235DD5AC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG__CTOR_OFFSET))(this, F499B1A3235DD5AC);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_joypadTutorialCfgs()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_JOYPADTUTORIALCFGS_OFFSET))(this);
		}

		static ::miHoYo::HYG::Input::PlayerControlConfig_keyMouseInfoCfg* GetEditorKeyMouseShortcutTipConfig(::miHoYo::HYG::Input::ShortcutStyle BF5A4BA0841CCB5A, ::miHoYo::HYG::Input::KeyMouseTip E123AA8AD855352A)
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_keyMouseInfoCfg*(*)(::miHoYo::HYG::Input::ShortcutStyle, ::miHoYo::HYG::Input::KeyMouseTip))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETEDITORKEYMOUSESHORTCUTTIPCONFIG_OFFSET))(BF5A4BA0841CCB5A, E123AA8AD855352A);
		}

		static ::System::String* GetInteractIcon(::miHoYo::HYG::InteractionManager_InteractShowType F001312809ED3B48)
		{
			return ((::System::String*(*)(::miHoYo::HYG::InteractionManager_InteractShowType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETINTERACTICON_OFFSET))(F001312809ED3B48);
		}

		::System::Void set_keyMouseShortcutCfgs(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_KEYMOUSESHORTCUTCFGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_touchDefaultPickIcon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_TOUCHDEFAULTPICKICON_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_keyDisplayNameCfgs()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_KEYDISPLAYNAMECFGS_OFFSET))(this);
		}

		::System::Void set_keyDisplayNameCfgs(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_KEYDISPLAYNAMECFGS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Int32 GetTipSortWeight(::miHoYo::HYG::Input::JoyPadKeyTip A4976DFCF4542F84)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::Input::JoyPadKeyTip))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETTIPSORTWEIGHT_OFFSET))(A4976DFCF4542F84);
		}

		::System::Void set_defaultFarmingIcon(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_DEFAULTFARMINGICON_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Input::PlayerControlConfig_TipSortOrderData* get_TipSortOrderSection()
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_TipSortOrderData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_TIPSORTORDERSECTION_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_keyMouseTutorialCfgs()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_KEYMOUSETUTORIALCFGS_OFFSET))(this);
		}

		::System::Void set_exitHoldingHandIcon(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_EXITHOLDINGHANDICON_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::String* GetUIModeLayerDump()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETUIMODELAYERDUMP_OFFSET))();
		}

		::System::Void BuildKeyLayoutImageDic()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_BUILDKEYLAYOUTIMAGEDIC_OFFSET))(this);
		}

		::miHoYo::HYG::Input::PlayerControlConfig_TutorialShortcutData* get_TutorialShortcutSection()
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_TutorialShortcutData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_TUTORIALSHORTCUTSECTION_OFFSET))(this);
		}

		::miHoYo::HYG::Input::PlayerControlConfig_KeyMouseShortcutData* get_KeyMouseShortcutSection()
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_KeyMouseShortcutData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_KEYMOUSESHORTCUTSECTION_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoyPadKeyTip>* get_tipSortOrder()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoyPadKeyTip>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_TIPSORTORDER_OFFSET))(this);
		}

		static ::System::String* GetDefaultFarmingIcon()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETDEFAULTFARMINGICON_OFFSET))();
		}

		static ::miHoYo::HYG::Input::PlayerControlConfig_PlatformElementPrefab* GetPlatformElementPrefab(::miHoYo::HYG::Input::PlayerCtrlUIItem BFADF3D8BE4A3DE6, ::miHoYo::HYG::Input::ControlModeType B15092996BE14091)
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_PlatformElementPrefab*(*)(::miHoYo::HYG::Input::PlayerCtrlUIItem, ::miHoYo::HYG::Input::ControlModeType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETPLATFORMELEMENTPREFAB_OFFSET))(BFADF3D8BE4A3DE6, B15092996BE14091);
		}

		::System::Void set_fishingFloatInWaterIcon(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_FISHINGFLOATINWATERICON_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::String* GetNoHandHoldIcon()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETNOHANDHOLDICON_OFFSET))();
		}

		::miHoYo::HYG::Input::PlayerControlConfig_KeyboardLayoutImageData* get_KeyboardLayoutImageSection()
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_KeyboardLayoutImageData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_KEYBOARDLAYOUTIMAGESECTION_OFFSET))(this);
		}

		static ::System::Void SetSlotCustomize(::miHoYo::HYG::Input::PlayerControlConfig_SlotCustomizeData* AE5D962FC0773067)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Input::PlayerControlConfig_SlotCustomizeData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SETSLOTCUSTOMIZE_OFFSET))(AE5D962FC0773067);
		}

		static ::System::Void ClearGameplayInteractBtnCache()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_CLEARGAMEPLAYINTERACTBTNCACHE_OFFSET))();
		}

		static ::miHoYo::HYG::Input::PlayerControlConfig* GetEditorConfig()
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETEDITORCONFIG_OFFSET))();
		}

		::miHoYo::HYG::Input::PlayerControlConfig_UIModeData* get_UIMode()
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_UIModeData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_UIMODE_OFFSET))(this);
		}

		::System::Void BuildKeyDisplayNameDic()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_BUILDKEYDISPLAYNAMEDIC_OFFSET))(this);
		}

		::System::String* get_touchDefaultInteractionIcon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_TOUCHDEFAULTINTERACTIONICON_OFFSET))(this);
		}

		::System::Void set_interActionBtnIconCfgs(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_INTERACTIONBTNICONCFGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_noHandHoldIcon(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_NOHANDHOLDICON_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::String* GetTouchDefaultPickIcon()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETTOUCHDEFAULTPICKICON_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::System::Object*>* GetUIItemCfgList()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETUIITEMCFGLIST_OFFSET))();
		}

		::miHoYo::HYG::Input::PlayerControlConfig_KeyboardLayoutData* get_KeyboardLayoutSection()
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_KeyboardLayoutData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_KEYBOARDLAYOUTSECTION_OFFSET))(this);
		}

		static ::System::String* GetHandHeldTagIcon(::System::UInt32 AD04AAD6A40BA35C)
		{
			return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETHANDHELDTAGICON_OFFSET))(AD04AAD6A40BA35C);
		}

		::System::Void set_inputExclusiveGroups(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_INPUTEXCLUSIVEGROUPS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_allHandHeldIcons(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_ALLHANDHELDICONS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Int32 GetGameplayInteractJoypadAction(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETGAMEPLAYINTERACTJOYPADACTION_OFFSET))(F91819856C862CCF);
		}

		static ::System::String* GetTouchPickIcon()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETTOUCHPICKICON_OFFSET))();
		}

		static ::System::String* GetFishingFloatInWaterIcon()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETFISHINGFLOATINWATERICON_OFFSET))();
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_joypadShortcutCfgs()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_JOYPADSHORTCUTCFGS_OFFSET))(this);
		}

		::System::String* get_exitHoldingHandIcon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_EXITHOLDINGHANDICON_OFFSET))(this);
		}

		static ::System::String* GetTouchDefaultInteractionIcon()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETTOUCHDEFAULTINTERACTIONICON_OFFSET))();
		}

		::System::Void set_touchDefaultPickIcon(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_TOUCHDEFAULTPICKICON_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::String* GetPreciseFarmingIcon()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETPRECISEFARMINGICON_OFFSET))();
		}

		static ::System::String* GetHandHeldIcon(::System::Int32 F91819856C862CCF)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETHANDHELDICON_OFFSET))(F91819856C862CCF);
		}

		static ::System::String* GetKeyDisplayNameOverride(::miHoYo::HYG::Input::KeyboardLayoutType A5B4AE1910A92209, ::UnityEngine::InputSystem::Key A4976DFCF4542F84)
		{
			return ((::System::String*(*)(::miHoYo::HYG::Input::KeyboardLayoutType, ::UnityEngine::InputSystem::Key))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETKEYDISPLAYNAMEOVERRIDE_OFFSET))(A5B4AE1910A92209, A4976DFCF4542F84);
		}

		static ::System::Void HotReloadCfg()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_HOTRELOADCFG_OFFSET))();
		}

		::miHoYo::HYG::Input::PlayerControlConfig_JoypadShortcutData* get_JoypadShortcutSection()
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_JoypadShortcutData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_JOYPADSHORTCUTSECTION_OFFSET))(this);
		}

		static ::miHoYo::HYG::Input::ShortCutConfig* GetGameplayInteractShortCutConfig(::System::Int32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::Input::ShortCutConfig*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETGAMEPLAYINTERACTSHORTCUTCONFIG_OFFSET))(F91819856C862CCF);
		}

		static ::System::Void ResetHUDCustomize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_RESETHUDCUSTOMIZE_OFFSET))();
		}

		static ::miHoYo::HYG::Input::PlayerControlConfig_JoypadInfoCfg* GetEditorJoypadShortcutTipConfig(::miHoYo::HYG::Input::ShortcutStyle BF5A4BA0841CCB5A, ::miHoYo::HYG::Input::JoyPadKeyTip E123AA8AD855352A, ::miHoYo::HYG::Input::InputJoypadType BD1A0DD2CAE8B5F6)
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_JoypadInfoCfg*(*)(::miHoYo::HYG::Input::ShortcutStyle, ::miHoYo::HYG::Input::JoyPadKeyTip, ::miHoYo::HYG::Input::InputJoypadType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETEDITORJOYPADSHORTCUTTIPCONFIG_OFFSET))(BF5A4BA0841CCB5A, E123AA8AD855352A, BD1A0DD2CAE8B5F6);
		}

		::System::Void set_joypadShortcutCfgs(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_JOYPADSHORTCUTCFGS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::String* GetKeyLayoutImagePath(::miHoYo::HYG::Input::ShortcutStyle BF5A4BA0841CCB5A, ::miHoYo::HYG::Input::KeyboardLayoutType A5B4AE1910A92209, ::miHoYo::HYG::Input::KeyMouseTip A65D9E0B4FF16D1F)
		{
			return ((::System::String*(*)(::miHoYo::HYG::Input::ShortcutStyle, ::miHoYo::HYG::Input::KeyboardLayoutType, ::miHoYo::HYG::Input::KeyMouseTip))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETKEYLAYOUTIMAGEPATH_OFFSET))(BF5A4BA0841CCB5A, A5B4AE1910A92209, A65D9E0B4FF16D1F);
		}

		static ::miHoYo::HYG::Input::PlayerControlConfig* GetAssetConfig()
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETASSETCONFIG_OFFSET))();
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_keyMouseShortcutCfgs()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_KEYMOUSESHORTCUTCFGS_OFFSET))(this);
		}

		static ::System::String* GetHandHeldTagIcon_1(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::String*(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETHANDHELDTAGICON_1_OFFSET))(AF861BD530DB4C30);
		}

		static ::System::Void ClearHUDCustomizeCache()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_CLEARHUDCUSTOMIZECACHE_OFFSET))();
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_keyLayoutImageCfgs()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_KEYLAYOUTIMAGECFGS_OFFSET))(this);
		}

		::System::String* get_noHandHoldIcon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_NOHANDHOLDICON_OFFSET))(this);
		}

		static ::System::Collections::Generic::List_1<::miHoYo::HYG::Input::PlayerCtrlUIItem>* GetUICtrlModeConfig(::miHoYo::HYG::Input::PlayerCtrlUIMode AD0883B4E44D676B, ::miHoYo::HYG::Input::ControlModeType E7873E58C7CF2314)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Input::PlayerCtrlUIItem>*(*)(::miHoYo::HYG::Input::PlayerCtrlUIMode, ::miHoYo::HYG::Input::ControlModeType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETUICTRLMODECONFIG_OFFSET))(AD0883B4E44D676B, E7873E58C7CF2314);
		}

		static ::miHoYo::HYG::Input::PlayerControlConfig_GameplayInteractBtnCfg* FindGameplayInteractBtnCfg(::System::Int32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_GameplayInteractBtnCfg*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_FINDGAMEPLAYINTERACTBTNCFG_OFFSET))(F91819856C862CCF);
		}

		::miHoYo::HYG::Input::PlayerControlConfig_InteractionIconData* get_InteractionIconSection()
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_InteractionIconData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_INTERACTIONICONSECTION_OFFSET))(this);
		}

		static ::System::String* GetInteractIcon_1(::System::Int32 F001312809ED3B48)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETINTERACTICON_1_OFFSET))(F001312809ED3B48);
		}

		::System::Void set_preciseFarmingIcon(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_PRECISEFARMINGICON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_playerControlUIItemCfgs(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_PLAYERCONTROLUIITEMCFGS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::String* GetGameplayInteractIcon(::System::Int32 F91819856C862CCF)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETGAMEPLAYINTERACTICON_OFFSET))(F91819856C862CCF);
		}

		::System::Void set_touchDefaultInteractionIcon(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_TOUCHDEFAULTINTERACTIONICON_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Input::PlayerControlConfig_UIItemData* get_UIItem()
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_UIItemData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_UIITEM_OFFSET))(this);
		}

		::System::String* get_fishingFloatInWaterIcon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_FISHINGFLOATINWATERICON_OFFSET))(this);
		}

		static ::System::Int32 GetGameplayInteractKeyMouseAction(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETGAMEPLAYINTERACTKEYMOUSEACTION_OFFSET))(F91819856C862CCF);
		}

		::System::Void set_touchPickIcon(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_TOUCHPICKICON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_gameplayInteractBtnCfgs()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_GAMEPLAYINTERACTBTNCFGS_OFFSET))(this);
		}

		::System::Void set_gameplayInteractBtnCfgs(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_GAMEPLAYINTERACTBTNCFGS_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Input::PlayerControlConfig_InputExclusiveGroupData* get_InputExclusiveGroupSection()
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_InputExclusiveGroupData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_INPUTEXCLUSIVEGROUPSECTION_OFFSET))(this);
		}

		::miHoYo::HYG::Input::PlayerControlConfig_HandHeldIconData* get_HandHeldIconSection()
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_HandHeldIconData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_HANDHELDICONSECTION_OFFSET))(this);
		}

		::System::String* get_preciseFarmingIcon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_PRECISEFARMINGICON_OFFSET))(this);
		}

		static ::miHoYo::HYG::Input::PlayerControlConfig_TutorialKeyMouseInfoCfg* GetTutorialKeyMouseShortcutTipConfig(::miHoYo::HYG::Input::KeyMouseTip E123AA8AD855352A)
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_TutorialKeyMouseInfoCfg*(*)(::miHoYo::HYG::Input::KeyMouseTip))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETTUTORIALKEYMOUSESHORTCUTTIPCONFIG_OFFSET))(E123AA8AD855352A);
		}

		::System::Void EnsureGameplayInteractBtnDic()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_ENSUREGAMEPLAYINTERACTBTNDIC_OFFSET))(this);
		}

		static ::miHoYo::HYG::Input::PlayerControlConfig_keyMouseInfoCfg* GetKeyMouseShortcutTipConfig(::miHoYo::HYG::Input::ShortcutStyle BF5A4BA0841CCB5A, ::miHoYo::HYG::Input::KeyMouseTip E123AA8AD855352A)
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_keyMouseInfoCfg*(*)(::miHoYo::HYG::Input::ShortcutStyle, ::miHoYo::HYG::Input::KeyMouseTip))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETKEYMOUSESHORTCUTTIPCONFIG_OFFSET))(BF5A4BA0841CCB5A, E123AA8AD855352A);
		}

		::miHoYo::HYG::Input::PlayerControlConfig_MiscData* get_Misc()
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_MiscData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_MISC_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_playerControlUIItemCfgs()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_PLAYERCONTROLUIITEMCFGS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_allHandHeldIcons()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_ALLHANDHELDICONS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_interActionBtnIconCfgs()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_INTERACTIONBTNICONCFGS_OFFSET))(this);
		}

		static ::System::Boolean HasGameplayInteractBtnCfg(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_HASGAMEPLAYINTERACTBTNCFG_OFFSET))(F91819856C862CCF);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_inputExclusiveGroups()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_INPUTEXCLUSIVEGROUPS_OFFSET))(this);
		}

		static ::miHoYo::HYG::Input::PlayerControlConfig_JoypadInfoCfg* GetJoypadShortcutTipConfig(::miHoYo::HYG::Input::ShortcutStyle BF5A4BA0841CCB5A, ::miHoYo::HYG::Input::JoyPadKeyTip E123AA8AD855352A)
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_JoypadInfoCfg*(*)(::miHoYo::HYG::Input::ShortcutStyle, ::miHoYo::HYG::Input::JoyPadKeyTip))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETJOYPADSHORTCUTTIPCONFIG_OFFSET))(BF5A4BA0841CCB5A, E123AA8AD855352A);
		}

		::System::Void set_joypadTutorialCfgs(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_JOYPADTUTORIALCFGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_keyMouseTutorialCfgs(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_KEYMOUSETUTORIALCFGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_allHandHeldTagIcons(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_ALLHANDHELDTAGICONS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::String* ToAssetPath(::System::String* FDA7FFE350B67959)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TOASSETPATH_OFFSET))(FDA7FFE350B67959);
		}

		static ::miHoYo::HYG::Input::PlayerControlConfig_TutorialJoypadInfoCfg* GetTutorialJoypadShortcutTipConfig(::miHoYo::HYG::Input::JoyPadKeyTip E123AA8AD855352A)
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_TutorialJoypadInfoCfg*(*)(::miHoYo::HYG::Input::JoyPadKeyTip))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETTUTORIALJOYPADSHORTCUTTIPCONFIG_OFFSET))(E123AA8AD855352A);
		}

		::System::Void set_keyLayoutImageCfgs(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_KEYLAYOUTIMAGECFGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_uiControlModes(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_UICONTROLMODES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_tipSortOrder(::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoyPadKeyTip>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoyPadKeyTip>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SET_TIPSORTORDER_OFFSET))(this, E195662459BB85EA);
		}

		static ::miHoYo::HYG::Input::PlayerControlConfig_SlotCustomizeData* GetSlotCustomize(::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_SlotCustomizeData*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETSLOTCUSTOMIZE_OFFSET))(F9DDC8252BE69B4E);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_allHandHeldTagIcons()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_ALLHANDHELDTAGICONS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_uiControlModes()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_UICONTROLMODES_OFFSET))(this);
		}

		::System::Void ClearTipSortWeightCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_CLEARTIPSORTWEIGHTCACHE_OFFSET))(this);
		}

		::System::String* get_defaultFarmingIcon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_DEFAULTFARMINGICON_OFFSET))(this);
		}

		static ::System::Int32 GetGameplayInteractTouchSlot(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETGAMEPLAYINTERACTTOUCHSLOT_OFFSET))(F91819856C862CCF);
		}

		::System::String* get_touchPickIcon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_TOUCHPICKICON_OFFSET))(this);
		}

		static ::miHoYo::HYG::Input::PlayerControlConfig_HUDCustomizeSaveData* GetHUDCustomizeData()
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_HUDCustomizeSaveData*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETHUDCUSTOMIZEDATA_OFFSET))();
		}

		static ::System::String* GetExitHoldingHandIcon()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GETEXITHOLDINGHANDICON_OFFSET))();
		}

		::miHoYo::HYG::Input::PlayerControlConfig_GameplayInteractData* get_GameplayInteract()
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_GameplayInteractData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GET_GAMEPLAYINTERACT_OFFSET))(this);
		}
	};
}
