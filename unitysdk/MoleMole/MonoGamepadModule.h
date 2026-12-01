#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AENNNMLDLOF.h"
#include "unitysdk/MoleMole/GamepadHintKeyConfig.h"
#include "unitysdk/MoleMole/GamepadNavDirConfig.h"
#include "unitysdk/MoleMole/GamepadNavTargetConfig.h"
#include "unitysdk/MoleMole/InputActionEvent.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/MoleMole/MonoGamepadModule_FIINFBBJKHC.h"
#include "unitysdk/MoleMole/MonoGamepadModule_FIMFGCJBFEC.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/MoleMole/MonoGamepadModule_BPOOJIJLFJB.h"
#include "unitysdk/MoleMole/MonoGamepadModule_GCHHJHEEHEB.h"
#include "unitysdk/MoleMole/MonoGamepadModule_LGBFPGBMCPM.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIBaseController; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOGAMEPADMODULE_ADPMPBCICFE_OFFSET UNITYSDK_OFFSET(0x147F4810)
#define MOLEMOLE_MONOGAMEPADMODULE_AEIOCECNFIJ_OFFSET UNITYSDK_OFFSET(0x147F8200)
#define MOLEMOLE_MONOGAMEPADMODULE_APIICFABKCN_OFFSET UNITYSDK_OFFSET(0x147F5820)
#define MOLEMOLE_MONOGAMEPADMODULE_AWAKE_OFFSET UNITYSDK_OFFSET(0x147F2F60)
#define MOLEMOLE_MONOGAMEPADMODULE_BNIOPNLIAJK_OFFSET UNITYSDK_OFFSET(0x147F48C0)
#define MOLEMOLE_MONOGAMEPADMODULE_CADIEMIPLPC_OFFSET UNITYSDK_OFFSET(0x147F49F0)
#define MOLEMOLE_MONOGAMEPADMODULE_CANNAVIGATETO_OFFSET UNITYSDK_OFFSET(0x147F5A40)
#define MOLEMOLE_MONOGAMEPADMODULE_CCEFCKCEIDG_OFFSET UNITYSDK_OFFSET(0x147F6F60)
#define MOLEMOLE_MONOGAMEPADMODULE_CLEARCONTROLLER_OFFSET UNITYSDK_OFFSET(0x147F3CA0)
#define MOLEMOLE_MONOGAMEPADMODULE_CLEARFOCUSRECORDSTATE_OFFSET UNITYSDK_OFFSET(0x147F3EA0)
#define MOLEMOLE_MONOGAMEPADMODULE_CLEARMANAGEDOBJECTS_OFFSET UNITYSDK_OFFSET(0x147F6810)
#define MOLEMOLE_MONOGAMEPADMODULE_DOCOPYRESET_OFFSET UNITYSDK_OFFSET(0x147F6860)
#define MOLEMOLE_MONOGAMEPADMODULE_DPFEMBMKNKC_OFFSET UNITYSDK_OFFSET(0x147F7620)
#define MOLEMOLE_MONOGAMEPADMODULE_ECIKKJHNBIJ_OFFSET UNITYSDK_OFFSET(0x147F5750)
#define MOLEMOLE_MONOGAMEPADMODULE_ENEOAAFICAE_OFFSET UNITYSDK_OFFSET(0x147F54C0)
#define MOLEMOLE_MONOGAMEPADMODULE_FOHGEOEKJKB_OFFSET UNITYSDK_OFFSET(0x147F4FA0)
#define MOLEMOLE_MONOGAMEPADMODULE_FONMDHNNDBC_OFFSET UNITYSDK_OFFSET(0x147F4750)
#define MOLEMOLE_MONOGAMEPADMODULE_FOPEPKBFCOB_OFFSET UNITYSDK_OFFSET(0x147F40D0)
#define MOLEMOLE_MONOGAMEPADMODULE_GET_CONTROLLER_OFFSET UNITYSDK_OFFSET(0x147F2D10)
#define MOLEMOLE_MONOGAMEPADMODULE_GET_FOCUSONENABLE_OFFSET UNITYSDK_OFFSET(0x147F2B20)
#define MOLEMOLE_MONOGAMEPADMODULE_GET_FOCUSRECORDSTATE_OFFSET UNITYSDK_OFFSET(0x147F2AB0)
#define MOLEMOLE_MONOGAMEPADMODULE_GET_FOCUSSTATE_OFFSET UNITYSDK_OFFSET(0x147F2AC0)
#define MOLEMOLE_MONOGAMEPADMODULE_GET_FORCEIGNOREBENAVIGATED_OFFSET UNITYSDK_OFFSET(0x147F2D60)
#define MOLEMOLE_MONOGAMEPADMODULE_GET_HINTKEYS_OFFSET UNITYSDK_OFFSET(0x147F2BB0)
#define MOLEMOLE_MONOGAMEPADMODULE_GET_INPUTHANDLEORDER_OFFSET UNITYSDK_OFFSET(0x147F2B80)
#define MOLEMOLE_MONOGAMEPADMODULE_GET_ISCLEAR_OFFSET UNITYSDK_OFFSET(0x147F2D40)
#define MOLEMOLE_MONOGAMEPADMODULE_GET_ISCOLLECTED_OFFSET UNITYSDK_OFFSET(0x147F2CF0)
#define MOLEMOLE_MONOGAMEPADMODULE_GET_ISFOCUSED_OFFSET UNITYSDK_OFFSET(0x147F2AD0)
#define MOLEMOLE_MONOGAMEPADMODULE_GET_ISREGISTERED_OFFSET UNITYSDK_OFFSET(0x147F2BC0)
#define MOLEMOLE_MONOGAMEPADMODULE_GET_MODULENAME_OFFSET UNITYSDK_OFFSET(0x147F2B40)
#define MOLEMOLE_MONOGAMEPADMODULE_GET_PARENTMODULE_OFFSET UNITYSDK_OFFSET(0x147F2D20)
#define MOLEMOLE_MONOGAMEPADMODULE_GET_PRIORITYLEVEL_OFFSET UNITYSDK_OFFSET(0x147F2B60)
#define MOLEMOLE_MONOGAMEPADMODULE_GET_PRIORITYSORTINDEX_OFFSET UNITYSDK_OFFSET(0x147F2B90)
#define MOLEMOLE_MONOGAMEPADMODULE_GGGNGPOBOII_OFFSET UNITYSDK_OFFSET(0x147F3380)
#define MOLEMOLE_MONOGAMEPADMODULE_GNFEEPEOEGO_OFFSET UNITYSDK_OFFSET(0x147F6A50)
#define MOLEMOLE_MONOGAMEPADMODULE_HANDLEINPUTACTION_OFFSET UNITYSDK_OFFSET(0x147F5C30)
#define MOLEMOLE_MONOGAMEPADMODULE_HBHAFAGKDNA_OFFSET UNITYSDK_OFFSET(0x147F6D90)
#define MOLEMOLE_MONOGAMEPADMODULE_HLCOKNDCOAH_OFFSET UNITYSDK_OFFSET(0x147F3300)
#define MOLEMOLE_MONOGAMEPADMODULE_HLPKPPCJAPD_OFFSET UNITYSDK_OFFSET(0x147F6980)
#define MOLEMOLE_MONOGAMEPADMODULE_HNADAEEJFDO_OFFSET UNITYSDK_OFFSET(0x147F6AA0)
#define MOLEMOLE_MONOGAMEPADMODULE_HNCHGHPFHFH_OFFSET UNITYSDK_OFFSET(0x147F8CA0)
#define MOLEMOLE_MONOGAMEPADMODULE_ICBHFIIFHBD_OFFSET UNITYSDK_OFFSET(0x147F8C80)
#define MOLEMOLE_MONOGAMEPADMODULE_ILKMKHIGAAD_OFFSET UNITYSDK_OFFSET(0x147F4980)
#define MOLEMOLE_MONOGAMEPADMODULE_IPJFHLMFKOF_OFFSET UNITYSDK_OFFSET(0x147F4790)
#define MOLEMOLE_MONOGAMEPADMODULE_IPNODPOKHMN_OFFSET UNITYSDK_OFFSET(0x147F30D0)
#define MOLEMOLE_MONOGAMEPADMODULE_ISACTIONUILEFTSTICKMOVE_OFFSET UNITYSDK_OFFSET(0x147F2660)
#define MOLEMOLE_MONOGAMEPADMODULE_ISFUNCTIONENABLED_OFFSET UNITYSDK_OFFSET(0x147F5BE0)
#define MOLEMOLE_MONOGAMEPADMODULE_ISTEMPWORKABLE_OFFSET UNITYSDK_OFFSET(0x147F2F20)
#define MOLEMOLE_MONOGAMEPADMODULE_ISWORKABLE_OFFSET UNITYSDK_OFFSET(0x147F2D80)
#define MOLEMOLE_MONOGAMEPADMODULE_JBOAFBAPDLE_OFFSET UNITYSDK_OFFSET(0x147F7430)
#define MOLEMOLE_MONOGAMEPADMODULE_JEEBDGDDMON_OFFSET UNITYSDK_OFFSET(0x147F5DD0)
#define MOLEMOLE_MONOGAMEPADMODULE_KGAHEAIPNMD_OFFSET UNITYSDK_OFFSET(0x147F2EE0)
#define MOLEMOLE_MONOGAMEPADMODULE_KLBOCADNENK_OFFSET UNITYSDK_OFFSET(0x147F4A40)
#define MOLEMOLE_MONOGAMEPADMODULE_KLNKGMFAHJF_OFFSET UNITYSDK_OFFSET(0x147F47D0)
#define MOLEMOLE_MONOGAMEPADMODULE_LBKPDEPHNFL_OFFSET UNITYSDK_OFFSET(0x147F77F0)
#define MOLEMOLE_MONOGAMEPADMODULE_LCAJBIKLFLA_OFFSET UNITYSDK_OFFSET(0x147F3060)
#define MOLEMOLE_MONOGAMEPADMODULE_LFMKFMJPOAF_OFFSET UNITYSDK_OFFSET(0x147F38B0)
#define MOLEMOLE_MONOGAMEPADMODULE_MANUALAWAKE_OFFSET UNITYSDK_OFFSET(0x147F3A30)
#define MOLEMOLE_MONOGAMEPADMODULE_MANUALDISABLE_OFFSET UNITYSDK_OFFSET(0x147F3BF0)
#define MOLEMOLE_MONOGAMEPADMODULE_MANUALENABLE_OFFSET UNITYSDK_OFFSET(0x147F3B30)
#define MOLEMOLE_MONOGAMEPADMODULE_MEIDLAPJDNO_OFFSET UNITYSDK_OFFSET(0x147F8640)
#define MOLEMOLE_MONOGAMEPADMODULE_MGEACMJGDBH_OFFSET UNITYSDK_OFFSET(0x147F83F0)
#define MOLEMOLE_MONOGAMEPADMODULE_MHGIMFGOAIB_OFFSET UNITYSDK_OFFSET(0x147F8C90)
#define MOLEMOLE_MONOGAMEPADMODULE_MJFMDNAJPMB_OFFSET UNITYSDK_OFFSET(0x147F5E20)
#define MOLEMOLE_MONOGAMEPADMODULE_MODEBLOCKINPUTACTION_OFFSET UNITYSDK_OFFSET(0x147F26C0)
#define MOLEMOLE_MONOGAMEPADMODULE_MODETRANSFERINPUTACTION_OFFSET UNITYSDK_OFFSET(0x147F2780)
#define MOLEMOLE_MONOGAMEPADMODULE_MUTEFOCUSRECORD_OFFSET UNITYSDK_OFFSET(0x147F4140)
#define MOLEMOLE_MONOGAMEPADMODULE_NANGGMKGPBP_OFFSET UNITYSDK_OFFSET(0x147F60B0)
#define MOLEMOLE_MONOGAMEPADMODULE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x147F3930)
#define MOLEMOLE_MONOGAMEPADMODULE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x147F36F0)
#define MOLEMOLE_MONOGAMEPADMODULE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x147F3140)
#define MOLEMOLE_MONOGAMEPADMODULE_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x147F3980)
#define MOLEMOLE_MONOGAMEPADMODULE_PBFKIJDKLGE_OFFSET UNITYSDK_OFFSET(0x147F4850)
#define MOLEMOLE_MONOGAMEPADMODULE_PEFGEDCDGCM_OFFSET UNITYSDK_OFFSET(0x147F7130)
#define MOLEMOLE_MONOGAMEPADMODULE_PJIDFMPEIAK_OFFSET UNITYSDK_OFFSET(0x147F4260)
#define MOLEMOLE_MONOGAMEPADMODULE_PNAKFGIOMAD_OFFSET UNITYSDK_OFFSET(0x147F89A0)
#define MOLEMOLE_MONOGAMEPADMODULE_POKKBMCKEIL_OFFSET UNITYSDK_OFFSET(0x147F7F20)
#define MOLEMOLE_MONOGAMEPADMODULE_PPHPFGEBHAG_OFFSET UNITYSDK_OFFSET(0x147F57C0)
#define MOLEMOLE_MONOGAMEPADMODULE_PUBLICGETGAMEPADSELECTABLE_OFFSET UNITYSDK_OFFSET(0x147F69F0)
#define MOLEMOLE_MONOGAMEPADMODULE_RECORDFOCUSSTATE_OFFSET UNITYSDK_OFFSET(0x147F41C0)
#define MOLEMOLE_MONOGAMEPADMODULE_RESOLVEMANAGEDOBJECTS_OFFSET UNITYSDK_OFFSET(0x147F4CE0)
#define MOLEMOLE_MONOGAMEPADMODULE_SETCONTROLLER_OFFSET UNITYSDK_OFFSET(0x147F39E0)
#define MOLEMOLE_MONOGAMEPADMODULE_SETFOCUSBYREGION_OFFSET UNITYSDK_OFFSET(0x147F45A0)
#define MOLEMOLE_MONOGAMEPADMODULE_SETFOCUS_OFFSET UNITYSDK_OFFSET(0x147F3EF0)
#define MOLEMOLE_MONOGAMEPADMODULE_SETINPUTMODEDISABLEDIAGONALMOVEMENT_OFFSET UNITYSDK_OFFSET(0x147F2610)
#define MOLEMOLE_MONOGAMEPADMODULE_SETNAVIGATETARGET_OFFSET UNITYSDK_OFFSET(0x147F6670)
#define MOLEMOLE_MONOGAMEPADMODULE_SET_FOCUSONENABLE_OFFSET UNITYSDK_OFFSET(0x147F2B30)
#define MOLEMOLE_MONOGAMEPADMODULE_SET_FORCEIGNOREBENAVIGATED_OFFSET UNITYSDK_OFFSET(0x147F2D70)
#define MOLEMOLE_MONOGAMEPADMODULE_SET_ISCLEAR_OFFSET UNITYSDK_OFFSET(0x147F2D50)
#define MOLEMOLE_MONOGAMEPADMODULE_SET_ISCOLLECTED_OFFSET UNITYSDK_OFFSET(0x147F2D00)
#define MOLEMOLE_MONOGAMEPADMODULE_SET_MODULENAME_OFFSET UNITYSDK_OFFSET(0x147F2B50)
#define MOLEMOLE_MONOGAMEPADMODULE_SET_PARENTMODULE_OFFSET UNITYSDK_OFFSET(0x147F2D30)
#define MOLEMOLE_MONOGAMEPADMODULE_SET_PRIORITYLEVEL_OFFSET UNITYSDK_OFFSET(0x147F2B70)
#define MOLEMOLE_MONOGAMEPADMODULE_SET_PRIORITYSORTINDEX_OFFSET UNITYSDK_OFFSET(0x147F2BA0)
#define MOLEMOLE_MONOGAMEPADMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0x147F85C0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGamepadModule_TypeDefinitionIndex = 45639;

	class MonoGamepadModule : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean MFLKLEFADNH; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 CJONKABLPAB; // 0x1C
		::System::Boolean HIGLNGLPAAD; // 0x20
		::System::Byte _padding1[0x3];
		::MoleMole::MonoGamepadModule_FIMFGCJBFEC OFDIOFKALMG; // 0x24
		::MoleMole::MonoGamepadModule_FIINFBBJKHC _AJCOEDNNICE_k__BackingField; // 0x28
		::System::Byte _padding2[0x4];
		::System::String* _moduleName; // 0x30
		::System::Boolean _focusOnEnable; // 0x38
		::System::Byte _padding3[0x3];
		::System::UInt32 _priorityLevel; // 0x3C
		::System::UInt32 _inputHandleOrder; // 0x40
		::System::Boolean WorkOnAllLayoutPlatform; // 0x44
		::System::Byte _padding4[0x3];
		::Il2CppArray<::UnityEngine::GameObject*>* _managedObjects; // 0x48
		::Il2CppArray<::UnityEngine::GameObject*>* _onFocusDisableObjects; // 0x50
		::System::Collections::Generic::List_1<::MoleMole::GamepadHintKeyConfig>* _hintKeys; // 0x58
		::MoleMole::GamepadNavTargetConfig _upNavTarget; // 0x60
		::MoleMole::GamepadNavTargetConfig _downNavTarget; // 0x70
		::MoleMole::GamepadNavTargetConfig _leftNavTarget; // 0x80
		::MoleMole::GamepadNavTargetConfig _RightNavTarget; // 0x90
		::MoleMole::GamepadNavTargetConfig _lostFocusNavTarget; // 0xA0
		::System::Boolean _focusImmediately; // 0xB0
		::System::Byte _padding5[0x7];
		::System::Collections::Generic::List_1<::MoleMole::GamepadNavDirConfig>* _navEvents; // 0xB8
		::System::Func_3<::MoleMole::MonoGamepadModule*, ::MoleMole::InputActionEvent, ::System::Boolean>* navigationOverrideFunc; // 0xC0
		::System::Int32 DOANDDLBNEH; // 0xC8
		::System::Byte _padding6[0x4];
		::System::Action_1<::System::Boolean>* OnFocus; // 0xD0
		::System::Boolean JGOOBPKFOBK; // 0xD8
		::System::Byte _padding7[0x7];
		::MoleMole::UIBaseController* _CJHCMKEOAFP_k__BackingField; // 0xE0
		::MoleMole::MonoGamepadModule* _IEKDILIAGOK_k__BackingField; // 0xE8
		::System::Boolean MLMGOEOOFHA; // 0xF0
		::System::Boolean HGFOOCHJIAG; // 0xF1
		::System::Boolean OCFCIHFCLDN; // 0xF2
		::System::Boolean JPEANKOPHOJ; // 0xF3
		::System::Boolean CAGALPPAPOF; // 0xF4
		::System::Boolean MOEMKAKIPCE; // 0xF5

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE__CTOR_OFFSET))(this);
		}

		::System::Void SetInputModeDisableDiagonalMovement(::System::Boolean DADCALAJLPA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_SETINPUTMODEDISABLEDIAGONALMOVEMENT_OFFSET))(this, DADCALAJLPA);
		}

		::System::Boolean IsActionUILeftStickMove(::MoleMole::InputActionEvent OKJOHDIKEFD)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_ISACTIONUILEFTSTICKMOVE_OFFSET))(this, OKJOHDIKEFD);
		}

		::System::Boolean ModeBlockInputAction(::MoleMole::InputActionEvent OKJOHDIKEFD)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_MODEBLOCKINPUTACTION_OFFSET))(this, OKJOHDIKEFD);
		}

		::MoleMole::InputActionEvent ModeTransferInputAction(::MoleMole::InputActionEvent OKJOHDIKEFD)
		{
			return ((::MoleMole::InputActionEvent(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_MODETRANSFERINPUTACTION_OFFSET))(this, OKJOHDIKEFD);
		}

		::MoleMole::MonoGamepadModule_FIMFGCJBFEC get_focusRecordState()
		{
			return ((::MoleMole::MonoGamepadModule_FIMFGCJBFEC(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_GET_FOCUSRECORDSTATE_OFFSET))(this);
		}

		::MoleMole::MonoGamepadModule_FIINFBBJKHC get_focusState()
		{
			return ((::MoleMole::MonoGamepadModule_FIINFBBJKHC(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_GET_FOCUSSTATE_OFFSET))(this);
		}

		::System::Boolean get_isFocused()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_GET_ISFOCUSED_OFFSET))(this);
		}

		::System::Boolean get_FocusOnEnable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_GET_FOCUSONENABLE_OFFSET))(this);
		}

		::System::Void set_FocusOnEnable(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_SET_FOCUSONENABLE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::String* get_moduleName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_GET_MODULENAME_OFFSET))(this);
		}

		::System::Void set_moduleName(::System::String* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_SET_MODULENAME_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::UInt32 get_priorityLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_GET_PRIORITYLEVEL_OFFSET))(this);
		}

		::System::Void set_priorityLevel(::System::UInt32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_SET_PRIORITYLEVEL_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::UInt32 get_InputHandleOrder()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_GET_INPUTHANDLEORDER_OFFSET))(this);
		}

		::System::Int32 get_PrioritySortIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_GET_PRIORITYSORTINDEX_OFFSET))(this);
		}

		::System::Void set_PrioritySortIndex(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_SET_PRIORITYSORTINDEX_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Collections::Generic::List_1<::MoleMole::GamepadHintKeyConfig>* get_hintKeys()
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::GamepadHintKeyConfig>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_GET_HINTKEYS_OFFSET))(this);
		}

		::System::Boolean get_IsRegistered()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_GET_ISREGISTERED_OFFSET))(this);
		}

		::System::Boolean get_IsCollected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_GET_ISCOLLECTED_OFFSET))(this);
		}

		::System::Void set_IsCollected(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_SET_ISCOLLECTED_OFFSET))(this, HNKPIJBBEMN);
		}

		::MoleMole::UIBaseController* get_controller()
		{
			return ((::MoleMole::UIBaseController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_GET_CONTROLLER_OFFSET))(this);
		}

		::MoleMole::MonoGamepadModule* get_parentModule()
		{
			return ((::MoleMole::MonoGamepadModule*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_GET_PARENTMODULE_OFFSET))(this);
		}

		::System::Void set_parentModule(::MoleMole::MonoGamepadModule* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_SET_PARENTMODULE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean get_IsClear()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_GET_ISCLEAR_OFFSET))(this);
		}

		::System::Void set_IsClear(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_SET_ISCLEAR_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean get_ForceIgnoreBeNavigated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_GET_FORCEIGNOREBENAVIGATED_OFFSET))(this);
		}

		::System::Void set_ForceIgnoreBeNavigated(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_SET_FORCEIGNOREBENAVIGATED_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean IsWorkable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_ISWORKABLE_OFFSET))(this);
		}

		::System::Boolean KGAHEAIPNMD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_KGAHEAIPNMD_OFFSET))(this);
		}

		::System::Boolean IsTempWorkable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_ISTEMPWORKABLE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_AWAKE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnLateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_ONLATEUPDATE_OFFSET))(this);
		}

		::System::Void SetController(::MoleMole::UIBaseController* KALKEPJLGIN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_SETCONTROLLER_OFFSET))(this, KALKEPJLGIN);
		}

		::System::Void ManualAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_MANUALAWAKE_OFFSET))(this);
		}

		::System::Void ManualEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_MANUALENABLE_OFFSET))(this);
		}

		::System::Void ManualDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_MANUALDISABLE_OFFSET))(this);
		}

		::System::Void ClearController()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_CLEARCONTROLLER_OFFSET))(this);
		}

		::System::Void MuteFocusRecord(::System::Boolean EICANEFEHOE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_MUTEFOCUSRECORD_OFFSET))(this, EICANEFEHOE);
		}

		::System::Void RecordFocusState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_RECORDFOCUSSTATE_OFFSET))(this);
		}

		::System::Void ClearFocusRecordState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_CLEARFOCUSRECORDSTATE_OFFSET))(this);
		}

		::System::Void SetFocus(::System::Boolean KNLKFFJDFLC, ::System::Boolean PLLKPHJAIAN, ::System::Boolean PJPBOHLAFDB, ::System::Boolean LAMHAKKMBIG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_SETFOCUS_OFFSET))(this, KNLKFFJDFLC, PLLKPHJAIAN, PJPBOHLAFDB, LAMHAKKMBIG);
		}

		::System::Void SetFocusByRegion(::System::Boolean KNLKFFJDFLC, ::System::Boolean PLLKPHJAIAN, ::System::Boolean PJPBOHLAFDB, ::System::Boolean LAMHAKKMBIG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_SETFOCUSBYREGION_OFFSET))(this, KNLKFFJDFLC, PLLKPHJAIAN, PJPBOHLAFDB, LAMHAKKMBIG);
		}

		::System::Void FONMDHNNDBC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_FONMDHNNDBC_OFFSET))(this);
		}

		::System::Void IPJFHLMFKOF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_IPJFHLMFKOF_OFFSET))(this);
		}

		::System::Void KLNKGMFAHJF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_KLNKGMFAHJF_OFFSET))(this);
		}

		::System::Void ADPMPBCICFE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_ADPMPBCICFE_OFFSET))(this);
		}

		::System::Void PBFKIJDKLGE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_PBFKIJDKLGE_OFFSET))(this);
		}

		::System::Void BNIOPNLIAJK(::System::Boolean PJPBOHLAFDB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_BNIOPNLIAJK_OFFSET))(this, PJPBOHLAFDB);
		}

		::System::Void ILKMKHIGAAD(::MoleMole::MonoGamepadModule* NKBFEEELNEP, ::AENNNMLDLOF KKNMFBDHDDM, ::MoleMole::InputActionEvent CCCOKHFEBFH)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule*, ::AENNNMLDLOF, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_ILKMKHIGAAD_OFFSET))(this, NKBFEEELNEP, KKNMFBDHDDM, CCCOKHFEBFH);
		}

		::System::Void CADIEMIPLPC(::MoleMole::MonoGamepadModule* CGGCLFBJOCG, ::AENNNMLDLOF DOCNOEBIBDG)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule*, ::AENNNMLDLOF))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_CADIEMIPLPC_OFFSET))(this, CGGCLFBJOCG, DOCNOEBIBDG);
		}

		::System::Void KLBOCADNENK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_KLBOCADNENK_OFFSET))(this);
		}

		::System::Void FOHGEOEKJKB(::System::Boolean PJPBOHLAFDB, ::System::Boolean FDECNPCMKLO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_FOHGEOEKJKB_OFFSET))(this, PJPBOHLAFDB, FDECNPCMKLO);
		}

		::System::Void ECIKKJHNBIJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_ECIKKJHNBIJ_OFFSET))(this);
		}

		::System::Boolean PPHPFGEBHAG(::MoleMole::InputActionEvent LKJHCNNEONL)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_PPHPFGEBHAG_OFFSET))(this, LKJHCNNEONL);
		}

		::System::Boolean APIICFABKCN(::MoleMole::InputActionEvent LKJHCNNEONL)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_APIICFABKCN_OFFSET))(this, LKJHCNNEONL);
		}

		::System::Boolean CanNavigateTo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_CANNAVIGATETO_OFFSET))(this);
		}

		::System::Boolean IsFunctionEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_ISFUNCTIONENABLED_OFFSET))(this);
		}

		::System::Boolean HandleInputAction(::MoleMole::InputActionEvent LKJHCNNEONL)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_HANDLEINPUTACTION_OFFSET))(this, LKJHCNNEONL);
		}

		::AENNNMLDLOF JEEBDGDDMON(::MoleMole::InputLogicEventType ABNPPDEOBKP)
		{
			return ((::AENNNMLDLOF(*)(::PVOID, ::MoleMole::InputLogicEventType))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_JEEBDGDDMON_OFFSET))(this, ABNPPDEOBKP);
		}

		::System::Boolean MJFMDNAJPMB(::MoleMole::InputActionEvent LKJHCNNEONL)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_MJFMDNAJPMB_OFFSET))(this, LKJHCNNEONL);
		}

		::System::Void SetNavigateTarget(::AENNNMLDLOF LJNGGNKDIAD, ::MoleMole::MonoGamepadModule* MLLKOLOAJPJ, ::System::String* KNJMGBFFPNB)
		{
			return ((::System::Void(*)(::PVOID, ::AENNNMLDLOF, ::MoleMole::MonoGamepadModule*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_SETNAVIGATETARGET_OFFSET))(this, LJNGGNKDIAD, MLLKOLOAJPJ, KNJMGBFFPNB);
		}

		::System::Void ResolveManagedObjects(::System::Boolean PGDBKGFBJKA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_RESOLVEMANAGEDOBJECTS_OFFSET))(this, PGDBKGFBJKA);
		}

		::System::Void ClearManagedObjects()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_CLEARMANAGEDOBJECTS_OFFSET))(this);
		}

		::System::Void DoCopyReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_DOCOPYRESET_OFFSET))(this);
		}

		::System::Boolean HLPKPPCJAPD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_HLPKPPCJAPD_OFFSET))(this);
		}

		::MoleMole::MonoGamepadSelectable* PublicGetGamepadSelectable(::UnityEngine::Transform* PNMMNDFPELC)
		{
			return ((::MoleMole::MonoGamepadSelectable*(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_PUBLICGETGAMEPADSELECTABLE_OFFSET))(this, PNMMNDFPELC);
		}

		::MoleMole::MonoGamepadSelectable* GNFEEPEOEGO(::UnityEngine::Transform* PNMMNDFPELC)
		{
			return ((::MoleMole::MonoGamepadSelectable*(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_GNFEEPEOEGO_OFFSET))(this, PNMMNDFPELC);
		}

		::System::Boolean HNADAEEJFDO(::UnityEngine::Transform* PNMMNDFPELC, ::System::Boolean PGDBKGFBJKA, ::System::Boolean PLLKPHJAIAN)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_HNADAEEJFDO_OFFSET))(this, PNMMNDFPELC, PGDBKGFBJKA, PLLKPHJAIAN);
		}

		::System::Boolean PEFGEDCDGCM(::UnityEngine::Transform* PNMMNDFPELC, ::System::Boolean CNHPNNIPGFI, ::System::Boolean PLLKPHJAIAN)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_PEFGEDCDGCM_OFFSET))(this, PNMMNDFPELC, CNHPNNIPGFI, PLLKPHJAIAN);
		}

		::System::Boolean POKKBMCKEIL(::UnityEngine::Transform* PNMMNDFPELC, ::System::Boolean CNHPNNIPGFI)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_POKKBMCKEIL_OFFSET))(this, PNMMNDFPELC, CNHPNNIPGFI);
		}

		static ::System::Nullable_1<::System::Boolean> AEIOCECNFIJ(::MoleMole::MonoGamepadModule_GCHHJHEEHEB& param_0)
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::MoleMole::MonoGamepadModule_GCHHJHEEHEB&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_AEIOCECNFIJ_OFFSET))(param_0);
		}

		::System::Void HLCOKNDCOAH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_HLCOKNDCOAH_OFFSET))(this);
		}

		::System::Int32 MEIDLAPJDNO(::MoleMole::MonoGamepadModule* JNAEDOIPBII, ::System::Collections::Generic::List_1<::MoleMole::MonoGamepadModule*>* KNDFGAIOBBM, ::System::Collections::Generic::List_1<::MoleMole::MonoGamepadModule*>* IFICNJLCFLN)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::MonoGamepadModule*, ::System::Collections::Generic::List_1<::MoleMole::MonoGamepadModule*>*, ::System::Collections::Generic::List_1<::MoleMole::MonoGamepadModule*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_MEIDLAPJDNO_OFFSET))(this, JNAEDOIPBII, KNDFGAIOBBM, IFICNJLCFLN);
		}

		::System::Void LFMKFMJPOAF(::System::Boolean PJPBOHLAFDB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_LFMKFMJPOAF_OFFSET))(this, PJPBOHLAFDB);
		}

		static ::System::Nullable_1<::System::Boolean> JBOAFBAPDLE(::MoleMole::MonoGamepadModule_LGBFPGBMCPM& param_0)
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::MoleMole::MonoGamepadModule_LGBFPGBMCPM&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_JBOAFBAPDLE_OFFSET))(param_0);
		}

		::System::Void PNAKFGIOMAD(::MoleMole::InputActionEvent LKJHCNNEONL, ::System::String* CPNKFNPMMFI, ::System::String* PHMDHAPANBN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::InputActionEvent, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_PNAKFGIOMAD_OFFSET))(this, LKJHCNNEONL, CPNKFNPMMFI, PHMDHAPANBN);
		}

		::MoleMole::MonoGamepadModule* ENEOAAFICAE(::AENNNMLDLOF LJNGGNKDIAD, ::MoleMole::InputActionEvent CCCOKHFEBFH)
		{
			return ((::MoleMole::MonoGamepadModule*(*)(::PVOID, ::AENNNMLDLOF, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_ENEOAAFICAE_OFFSET))(this, LJNGGNKDIAD, CCCOKHFEBFH);
		}

		static ::System::Nullable_1<::System::Boolean> CCEFCKCEIDG(::MoleMole::MonoGamepadModule_BPOOJIJLFJB& param_0)
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::MoleMole::MonoGamepadModule_BPOOJIJLFJB&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_CCEFCKCEIDG_OFFSET))(param_0);
		}

		::System::Void FOPEPKBFCOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_FOPEPKBFCOB_OFFSET))(this);
		}

		::System::Void IPNODPOKHMN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_IPNODPOKHMN_OFFSET))(this);
		}

		::System::Void GGGNGPOBOII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_GGGNGPOBOII_OFFSET))(this);
		}

		static ::System::Nullable_1<::System::Boolean> HBHAFAGKDNA(::MoleMole::MonoGamepadModule_BPOOJIJLFJB& param_0)
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::MoleMole::MonoGamepadModule_BPOOJIJLFJB&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_HBHAFAGKDNA_OFFSET))(param_0);
		}

		::System::Void ICBHFIIFHBD(::MoleMole::MonoGamepadModule_FIINFBBJKHC HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule_FIINFBBJKHC))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_ICBHFIIFHBD_OFFSET))(this, HNKPIJBBEMN);
		}

		static ::System::Nullable_1<::System::Boolean> DPFEMBMKNKC(::MoleMole::MonoGamepadModule_LGBFPGBMCPM& param_0)
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::MoleMole::MonoGamepadModule_LGBFPGBMCPM&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_DPFEMBMKNKC_OFFSET))(param_0);
		}

		::System::Boolean NANGGMKGPBP(::AENNNMLDLOF KKNMFBDHDDM, ::MoleMole::InputActionEvent CCCOKHFEBFH)
		{
			return ((::System::Boolean(*)(::PVOID, ::AENNNMLDLOF, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_NANGGMKGPBP_OFFSET))(this, KKNMFBDHDDM, CCCOKHFEBFH);
		}

		::System::Void LCAJBIKLFLA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_LCAJBIKLFLA_OFFSET))(this);
		}

		static ::System::Void LBKPDEPHNFL()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_LBKPDEPHNFL_OFFSET))();
		}

		::System::Void MHGIMFGOAIB(::MoleMole::UIBaseController* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_MHGIMFGOAIB_OFFSET))(this, HNKPIJBBEMN);
		}

		static ::System::Nullable_1<::System::Boolean> MGEACMJGDBH(::MoleMole::MonoGamepadModule_GCHHJHEEHEB& param_0)
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::MoleMole::MonoGamepadModule_GCHHJHEEHEB&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_MGEACMJGDBH_OFFSET))(param_0);
		}

		::System::Void PJIDFMPEIAK(::System::Boolean KNLKFFJDFLC, ::System::Boolean PLLKPHJAIAN, ::System::Boolean PJPBOHLAFDB, ::System::Boolean LAMHAKKMBIG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_PJIDFMPEIAK_OFFSET))(this, KNLKFFJDFLC, PLLKPHJAIAN, PJPBOHLAFDB, LAMHAKKMBIG);
		}

		::System::Void HNCHGHPFHFH(::UnityEngine::Transform* PNMMNDFPELC, ::System::Boolean LAPJLAPFBJI, ::System::Boolean EECANMHCHJG)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADMODULE_HNCHGHPFHFH_OFFSET))(this, PNMMNDFPELC, LAPJLAPFBJI, EECANMHCHJG);
		}
	};
}
