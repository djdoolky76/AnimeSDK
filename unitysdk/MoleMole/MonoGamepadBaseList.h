#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AENNNMLDLOF.h"
#include "unitysdk/BAKEPKBIBHN.h"
#include "unitysdk/HDJGPMJDNDC.h"
#include "unitysdk/JPOBDPIBBNE.h"
#include "unitysdk/MoleMole/InputActionEvent.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/MoleMole/MonoGamepadBaseList_AOOMHAACDJL.h"
#include "unitysdk/MoleMole/MonoGamepadBaseList_ICNJENCOLNN.h"
#include "unitysdk/MoleMole/MonoGamepadModule.h"
#include "unitysdk/NAPScrollView/DataStruct/LayoutMeta_LayoutType.h"
#include "unitysdk/NBCPCABNIGL.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/MoleMole/GamepadNavDirConfig.h"
#include "unitysdk/MoleMole/MonoGamepadBaseList_NNLEBENHLKI.h"
#include "unitysdk/UnityEngine/Vector2.h"

class BBIMPACGOEO;
class MMJBHPLHKIB;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIBaseController; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOGAMEPADBASELIST_ADDITEMSELECTOPERATION_OFFSET UNITYSDK_OFFSET(0x17D39850)
#define MOLEMOLE_MONOGAMEPADBASELIST_AFCAGFPLEMD_OFFSET UNITYSDK_OFFSET(0x17D3A020)
#define MOLEMOLE_MONOGAMEPADBASELIST_ALLHJLEILFC_OFFSET UNITYSDK_OFFSET(0x17D392C0)
#define MOLEMOLE_MONOGAMEPADBASELIST_AOFOBAGFAJN_OFFSET UNITYSDK_OFFSET(0x17D3A0A0)
#define MOLEMOLE_MONOGAMEPADBASELIST_CANCONSUMEINPUTACTIONEVENT_OFFSET UNITYSDK_OFFSET(0x17D38AD0)
#define MOLEMOLE_MONOGAMEPADBASELIST_CHANGERESETINDEXONFOCUS_OFFSET UNITYSDK_OFFSET(0x17D36F50)
#define MOLEMOLE_MONOGAMEPADBASELIST_CLEARCACHESELECTEDINDEX_OFFSET UNITYSDK_OFFSET(0x17D37200)
#define MOLEMOLE_MONOGAMEPADBASELIST_CPDEMMCCMCN_OFFSET UNITYSDK_OFFSET(0x17D39DB0)
#define MOLEMOLE_MONOGAMEPADBASELIST_DKLABCPHBID_OFFSET UNITYSDK_OFFSET(0x17D37B40)
#define MOLEMOLE_MONOGAMEPADBASELIST_EAMHDMKHNOI_OFFSET UNITYSDK_OFFSET(0x17D3A940)
#define MOLEMOLE_MONOGAMEPADBASELIST_EOFJEKPGPMP_OFFSET UNITYSDK_OFFSET(0x17D3A7A0)
#define MOLEMOLE_MONOGAMEPADBASELIST_FGCGPKLAHAH_OFFSET UNITYSDK_OFFSET(0x17D39550)
#define MOLEMOLE_MONOGAMEPADBASELIST_FPBMAFPPNBF_OFFSET UNITYSDK_OFFSET(0x17D39370)
#define MOLEMOLE_MONOGAMEPADBASELIST_GETINDEXSELECTABLEROUTER_OFFSET UNITYSDK_OFFSET(0x17D36A40)
#define MOLEMOLE_MONOGAMEPADBASELIST_GETINDEX_OFFSET UNITYSDK_OFFSET(0x17D397B0)
#define MOLEMOLE_MONOGAMEPADBASELIST_GETINPUTACTIONEVENTMOVECONTEXT_OFFSET UNITYSDK_OFFSET(0x17D37EB0)
#define MOLEMOLE_MONOGAMEPADBASELIST_GETITEMTRANSBYINDEX_OFFSET UNITYSDK_OFFSET(0x17D39800)
#define MOLEMOLE_MONOGAMEPADBASELIST_GETLISTMETAINFO_OFFSET UNITYSDK_OFFSET(0x17D37E10)
#define MOLEMOLE_MONOGAMEPADBASELIST_GETNEXTINDEXFROMBASEINDEX_OFFSET UNITYSDK_OFFSET(0x17D381C0)
#define MOLEMOLE_MONOGAMEPADBASELIST_GETNEXTINDEX_OFFSET UNITYSDK_OFFSET(0x17D37FB0)
#define MOLEMOLE_MONOGAMEPADBASELIST_GETNOWSELECTABLEROUTER_OFFSET UNITYSDK_OFFSET(0x17D36840)
#define MOLEMOLE_MONOGAMEPADBASELIST_GETNOWSELECTGAMEPADSELECTABLE_OFFSET UNITYSDK_OFFSET(0x17D37E70)
#define MOLEMOLE_MONOGAMEPADBASELIST_GETROUTER_OFFSET UNITYSDK_OFFSET(0x17D367F0)
#define MOLEMOLE_MONOGAMEPADBASELIST_GET_CACHEDSELECTEDINDEX_OFFSET UNITYSDK_OFFSET(0x17D36F40)
#define MOLEMOLE_MONOGAMEPADBASELIST_GET_ISHANDLEBYNESTEDLISTDELEGATE_OFFSET UNITYSDK_OFFSET(0x17D36FD0)
#define MOLEMOLE_MONOGAMEPADBASELIST_GET_SCROLLVIEW_OFFSET UNITYSDK_OFFSET(0x17D36FC0)
#define MOLEMOLE_MONOGAMEPADBASELIST_GMJOFFJOPCE_OFFSET UNITYSDK_OFFSET(0x17D3A330)
#define MOLEMOLE_MONOGAMEPADBASELIST_GNFEEPEOEGO_OFFSET UNITYSDK_OFFSET(0x17D36C60)
#define MOLEMOLE_MONOGAMEPADBASELIST_HKCANLPHAHA_OFFSET UNITYSDK_OFFSET(0x17D3A2D0)
#define MOLEMOLE_MONOGAMEPADBASELIST_HNADAEEJFDO_1_OFFSET UNITYSDK_OFFSET(0x17D37A40)
#define MOLEMOLE_MONOGAMEPADBASELIST_HNADAEEJFDO_OFFSET UNITYSDK_OFFSET(0x17D37970)
#define MOLEMOLE_MONOGAMEPADBASELIST_IKCOCNJIGEL_OFFSET UNITYSDK_OFFSET(0x17D38030)
#define MOLEMOLE_MONOGAMEPADBASELIST_IPADMDHIMKB_OFFSET UNITYSDK_OFFSET(0x17D38DE0)
#define MOLEMOLE_MONOGAMEPADBASELIST_ISALLOWLOOPBYINPUT_OFFSET UNITYSDK_OFFSET(0x17D38360)
#define MOLEMOLE_MONOGAMEPADBASELIST_ISDRIVENBYSCROLLVIEW_OFFSET UNITYSDK_OFFSET(0x17D38C70)
#define MOLEMOLE_MONOGAMEPADBASELIST_ISLISTTAB_OFFSET UNITYSDK_OFFSET(0x17D38B50)
#define MOLEMOLE_MONOGAMEPADBASELIST_ISLOOPDIRECTIONENABLED_OFFSET UNITYSDK_OFFSET(0x17D38D40)
#define MOLEMOLE_MONOGAMEPADBASELIST_ISUSESELECTEDINDEXFROMSCROLLVIEW_OFFSET UNITYSDK_OFFSET(0x17D38BA0)
#define MOLEMOLE_MONOGAMEPADBASELIST_JEEBDGDDMON_OFFSET UNITYSDK_OFFSET(0x17D37250)
#define MOLEMOLE_MONOGAMEPADBASELIST_JKDIMAHKPIE_OFFSET UNITYSDK_OFFSET(0x17D3A9E0)
#define MOLEMOLE_MONOGAMEPADBASELIST_KGHAGGFLLJJ_OFFSET UNITYSDK_OFFSET(0x17D37460)
#define MOLEMOLE_MONOGAMEPADBASELIST_KLNKGMFAHJF_OFFSET UNITYSDK_OFFSET(0x17D370D0)
#define MOLEMOLE_MONOGAMEPADBASELIST_LISTISEMPTY_OFFSET UNITYSDK_OFFSET(0x17D36FF0)
#define MOLEMOLE_MONOGAMEPADBASELIST_LOJEFFOIKMO_OFFSET UNITYSDK_OFFSET(0x17D372D0)
#define MOLEMOLE_MONOGAMEPADBASELIST_MKNMGIGGKMF_OFFSET UNITYSDK_OFFSET(0x17D3A550)
#define MOLEMOLE_MONOGAMEPADBASELIST_MUTECACHESELECTEDINDEX_OFFSET UNITYSDK_OFFSET(0x17D39A20)
#define MOLEMOLE_MONOGAMEPADBASELIST_NFJFLJGCFEN_OFFSET UNITYSDK_OFFSET(0x17D3A600)
#define MOLEMOLE_MONOGAMEPADBASELIST_NODBKFPDDGK_OFFSET UNITYSDK_OFFSET(0x17D3A240)
#define MOLEMOLE_MONOGAMEPADBASELIST_OBKDNKPHGHA_OFFSET UNITYSDK_OFFSET(0x17D38860)
#define MOLEMOLE_MONOGAMEPADBASELIST_OLDEKFHNMDF_OFFSET UNITYSDK_OFFSET(0x17D37920)
#define MOLEMOLE_MONOGAMEPADBASELIST_OPAHHPNJCBE_OFFSET UNITYSDK_OFFSET(0x17D3A4C0)
#define MOLEMOLE_MONOGAMEPADBASELIST_PBPJEJDFJKJ_OFFSET UNITYSDK_OFFSET(0x17D3A230)
#define MOLEMOLE_MONOGAMEPADBASELIST_PEFGEDCDGCM_OFFSET UNITYSDK_OFFSET(0x17D37AC0)
#define MOLEMOLE_MONOGAMEPADBASELIST_REMOVEITEMSELECTOPERATION_OFFSET UNITYSDK_OFFSET(0x17D398E0)
#define MOLEMOLE_MONOGAMEPADBASELIST_RESETKEEPINDEX_OFFSET UNITYSDK_OFFSET(0x17D39970)
#define MOLEMOLE_MONOGAMEPADBASELIST_SCROLLTOSHOWNOWITEM_OFFSET UNITYSDK_OFFSET(0x17D378E0)
#define MOLEMOLE_MONOGAMEPADBASELIST_SCROLLTOSHOWTARGETTRANS_OFFSET UNITYSDK_OFFSET(0x17D375C0)
#define MOLEMOLE_MONOGAMEPADBASELIST_SELECTITEM_OFFSET UNITYSDK_OFFSET(0x17D396F0)
#define MOLEMOLE_MONOGAMEPADBASELIST_SETALLOWLOOP_OFFSET UNITYSDK_OFFSET(0x17D37030)
#define MOLEMOLE_MONOGAMEPADBASELIST_SETCACHESELECTEDINDEXENABLED_OFFSET UNITYSDK_OFFSET(0x17D371A0)
#define MOLEMOLE_MONOGAMEPADBASELIST_SETLOOPDIRECTION_OFFSET UNITYSDK_OFFSET(0x17D37080)
#define MOLEMOLE_MONOGAMEPADBASELIST_SETMUTESELECTAUTOCLICKITEM_OFFSET UNITYSDK_OFFSET(0x17D39760)
#define MOLEMOLE_MONOGAMEPADBASELIST_SETNAVIGATIONROUTER_OFFSET UNITYSDK_OFFSET(0x17D36770)
#define MOLEMOLE_MONOGAMEPADBASELIST_SETNESTEDSELECTED_OFFSET UNITYSDK_OFFSET(0x17D39430)
#define MOLEMOLE_MONOGAMEPADBASELIST_SETSCROLLVIEW_OFFSET UNITYSDK_OFFSET(0x17D399D0)
#define MOLEMOLE_MONOGAMEPADBASELIST_SETSELECTEDINDEXFORUSER_OFFSET UNITYSDK_OFFSET(0x17D39480)
#define MOLEMOLE_MONOGAMEPADBASELIST_SET_ISHANDLEBYNESTEDLISTDELEGATE_OFFSET UNITYSDK_OFFSET(0x17D36FE0)
#define MOLEMOLE_MONOGAMEPADBASELIST_TRUEEXECUTESELECTINDEX_OFFSET UNITYSDK_OFFSET(0x17D37F40)
#define MOLEMOLE_MONOGAMEPADBASELIST_TRYCACHESELECTEDINDEX_OFFSET UNITYSDK_OFFSET(0x17D39AF0)
#define MOLEMOLE_MONOGAMEPADBASELIST_UPDATENAVEVENT_OFFSET UNITYSDK_OFFSET(0x17D39B70)
#define MOLEMOLE_MONOGAMEPADBASELIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x17D39DA0)
#define MOLEMOLE_MONOGAMEPADBASELIST__CTOR_OFFSET UNITYSDK_OFFSET(0x17D39C20)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGamepadBaseList_TypeDefinitionIndex = 59485;

	class MonoGamepadBaseList : public ::MoleMole::MonoGamepadModule
	{
	public:
		static ::System::Boolean* StaticGet_GlobalUseSelectedIndexFromScrollView()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MonoGamepadBaseList_TypeDefinitionIndex)->GetStaticField(0xBC90);
		}
		static ::System::Boolean* StaticGet_GlobalDrivenByScrollView()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MonoGamepadBaseList_TypeDefinitionIndex)->GetStaticField(0xBC91);
		}
		::MMJBHPLHKIB* DBPMLDIEKAD; // 0xF8
		::System::Boolean FFIMHDBJNPI; // 0x100
		::System::Boolean FKNHHLGBJEE; // 0x101
		::System::Byte _padding0[0x2];
		::System::Int32 EEDHCKMJJOA; // 0x104
		::System::Boolean _selectItemOnFocus; // 0x108
		::System::Byte _padding1[0x3];
		::System::Int32 _resetIndexOnFocus; // 0x10C
		::System::Boolean _cancelSelectOnLostFocus; // 0x110
		::System::Boolean _isListTab; // 0x111
		::System::Byte _padding2[0x6];
		::System::Collections::Generic::List_1<::System::Object*>* _itemSelectOperations; // 0x118
		::MonoUITableScrollV2* _scrollView; // 0x120
		::System::Boolean _getSelectableInChildren; // 0x128
		::System::Boolean _disableLostFocusItemAnim; // 0x129
		::System::Byte _padding3[0x2];
		::MoleMole::InputLogicEventType _upItemEvent; // 0x12C
		::MoleMole::InputLogicEventType _downItemEvent; // 0x130
		::MoleMole::InputLogicEventType _leftItemEvent; // 0x134
		::MoleMole::InputLogicEventType _rightItemEvent; // 0x138
		::MoleMole::InputLogicEventType _clickItemEvent; // 0x13C
		::System::Boolean _allowLoop; // 0x140
		::System::Byte _padding4[0x3];
		::NBCPCABNIGL _loopDirection; // 0x144
		::System::Boolean _GLLCDFEAJNI_k__BackingField; // 0x148
		::System::Boolean _ignoreNavigateIfEmpty; // 0x149
		::System::Byte _padding5[0x2];
		::HDJGPMJDNDC _selectedIndexSourceType; // 0x14C
		::JPOBDPIBBNE _drivenType; // 0x150
		::System::Byte _padding6[0x4];
		::System::Func_2<::MoleMole::InputActionEvent, ::System::Boolean>* inputActionOverrideFunc; // 0x158
		::System::Action_1<::System::Int32>* onSelectedIndexChanged; // 0x160
		::System::Boolean KFNEHPGPBGC; // 0x168
		::System::Boolean hasNestedSelect; // 0x169
		::System::Byte _padding7[0x2];
		::System::Int32 AHHHKKOABIC; // 0x16C
		::BAKEPKBIBHN BJKCHJBFDPO; // 0x170
		::System::Nullable_1<::System::Int32> MOHPHDBAAEP; // 0x174

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST__CCTOR_OFFSET))();
		}

		::System::Void SetNavigationRouter(::MMJBHPLHKIB* IGLNHKIKCEB)
		{
			return ((::System::Void(*)(::PVOID, ::MMJBHPLHKIB*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_SETNAVIGATIONROUTER_OFFSET))(this, IGLNHKIKCEB);
		}

		::MMJBHPLHKIB* GetRouter()
		{
			return ((::MMJBHPLHKIB*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_GETROUTER_OFFSET))(this);
		}

		::MMJBHPLHKIB* GetNowSelectableRouter()
		{
			return ((::MMJBHPLHKIB*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_GETNOWSELECTABLEROUTER_OFFSET))(this);
		}

		::MMJBHPLHKIB* GetIndexSelectableRouter(::System::Int32 BIOCAHKFBAA)
		{
			return ((::MMJBHPLHKIB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_GETINDEXSELECTABLEROUTER_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Int32 get_cachedSelectedIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_GET_CACHEDSELECTEDINDEX_OFFSET))(this);
		}

		::System::Void ChangeResetIndexOnFocus(::MoleMole::UIBaseController* DCFGPKLKLCF, ::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_CHANGERESETINDEXONFOCUS_OFFSET))(this, DCFGPKLKLCF, BIOCAHKFBAA);
		}

		::MonoUITableScrollV2* get_scrollView()
		{
			return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_GET_SCROLLVIEW_OFFSET))(this);
		}

		::System::Boolean get_isHandleByNestedListDelegate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_GET_ISHANDLEBYNESTEDLISTDELEGATE_OFFSET))(this);
		}

		::System::Void set_isHandleByNestedListDelegate(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_SET_ISHANDLEBYNESTEDLISTDELEGATE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean ListIsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_LISTISEMPTY_OFFSET))(this);
		}

		::System::Void SetAllowLoop(::System::Boolean HPJAJLJEOJL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_SETALLOWLOOP_OFFSET))(this, HPJAJLJEOJL);
		}

		::System::Void SetLoopDirection(::NBCPCABNIGL LMPLGMLIFFM)
		{
			return ((::System::Void(*)(::PVOID, ::NBCPCABNIGL))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_SETLOOPDIRECTION_OFFSET))(this, LMPLGMLIFFM);
		}

		::System::Void KLNKGMFAHJF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_KLNKGMFAHJF_OFFSET))(this);
		}

		::AENNNMLDLOF JEEBDGDDMON(::MoleMole::InputLogicEventType ABNPPDEOBKP)
		{
			return ((::AENNNMLDLOF(*)(::PVOID, ::MoleMole::InputLogicEventType))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_JEEBDGDDMON_OFFSET))(this, ABNPPDEOBKP);
		}

		::System::Boolean LOJEFFOIKMO(::MoleMole::MonoGamepadBaseList_AOOMHAACDJL KMLFAPFNPGO, ::System::Int32 BIOCAHKFBAA, ::UnityEngine::Transform* PNMMNDFPELC, ::System::Boolean CNHPNNIPGFI, ::System::Boolean PLLKPHJAIAN, ::System::Boolean OEGBCKOFLLM)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoGamepadBaseList_AOOMHAACDJL, ::System::Int32, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_LOJEFFOIKMO_OFFSET))(this, KMLFAPFNPGO, BIOCAHKFBAA, PNMMNDFPELC, CNHPNNIPGFI, PLLKPHJAIAN, OEGBCKOFLLM);
		}

		::System::Void ScrollToShowNowItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_SCROLLTOSHOWNOWITEM_OFFSET))(this);
		}

		::System::Void ScrollToShowTargetTrans(::UnityEngine::Transform* PNMMNDFPELC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_SCROLLTOSHOWTARGETTRANS_OFFSET))(this, PNMMNDFPELC);
		}

		::System::Boolean OLDEKFHNMDF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_OLDEKFHNMDF_OFFSET))(this);
		}

		::System::Boolean HNADAEEJFDO(::System::Int32 BIOCAHKFBAA, ::UnityEngine::Transform* PNMMNDFPELC, ::System::Boolean PGDBKGFBJKA, ::System::Boolean PLLKPHJAIAN)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_HNADAEEJFDO_OFFSET))(this, BIOCAHKFBAA, PNMMNDFPELC, PGDBKGFBJKA, PLLKPHJAIAN);
		}

		::System::Boolean HNADAEEJFDO_1(::UnityEngine::Transform* PNMMNDFPELC, ::System::Boolean PGDBKGFBJKA, ::System::Boolean PLLKPHJAIAN)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_HNADAEEJFDO_1_OFFSET))(this, PNMMNDFPELC, PGDBKGFBJKA, PLLKPHJAIAN);
		}

		::System::Boolean PEFGEDCDGCM(::System::Int32 BIOCAHKFBAA, ::UnityEngine::Transform* PNMMNDFPELC, ::System::Boolean CNHPNNIPGFI, ::System::Boolean PLLKPHJAIAN)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_PEFGEDCDGCM_OFFSET))(this, BIOCAHKFBAA, PNMMNDFPELC, CNHPNNIPGFI, PLLKPHJAIAN);
		}

		::System::Void DKLABCPHBID(::System::Int32 BIOCAHKFBAA, ::UnityEngine::Transform* PNMMNDFPELC, ::System::Boolean CNHPNNIPGFI, ::System::Boolean OEGBCKOFLLM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_DKLABCPHBID_OFFSET))(this, BIOCAHKFBAA, PNMMNDFPELC, CNHPNNIPGFI, OEGBCKOFLLM);
		}

		::MoleMole::MonoGamepadSelectable* GNFEEPEOEGO(::UnityEngine::Transform* PNMMNDFPELC)
		{
			return ((::MoleMole::MonoGamepadSelectable*(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_GNFEEPEOEGO_OFFSET))(this, PNMMNDFPELC);
		}

		::MoleMole::MonoGamepadBaseList_NNLEBENHLKI GetListMetaInfo()
		{
			return ((::MoleMole::MonoGamepadBaseList_NNLEBENHLKI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_GETLISTMETAINFO_OFFSET))(this);
		}

		::MoleMole::MonoGamepadSelectable* GetNowSelectGamepadSelectable()
		{
			return ((::MoleMole::MonoGamepadSelectable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_GETNOWSELECTGAMEPADSELECTABLE_OFFSET))(this);
		}

		::BBIMPACGOEO* GetInputActionEventMoveContext(::MoleMole::InputActionEvent LKJHCNNEONL)
		{
			return ((::BBIMPACGOEO*(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_GETINPUTACTIONEVENTMOVECONTEXT_OFFSET))(this, LKJHCNNEONL);
		}

		::System::Boolean TrueExecuteSelectIndex(::System::Int32 AJMDDBDLCOD, ::MoleMole::InputActionEvent LKJHCNNEONL, ::System::Boolean IAEBECCKKAM)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MoleMole::InputActionEvent, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_TRUEEXECUTESELECTINDEX_OFFSET))(this, AJMDDBDLCOD, LKJHCNNEONL, IAEBECCKKAM);
		}

		::System::Int32 GetNextIndex(::MoleMole::InputActionEvent LKJHCNNEONL)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_GETNEXTINDEX_OFFSET))(this, LKJHCNNEONL);
		}

		::System::Int32 GetNextIndexFromBaseIndex(::MoleMole::InputActionEvent LKJHCNNEONL, ::System::Int32 JHBDLGMLLKP)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::InputActionEvent, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_GETNEXTINDEXFROMBASEINDEX_OFFSET))(this, LKJHCNNEONL, JHBDLGMLLKP);
		}

		::System::Boolean CanConsumeInputActionEvent(::MoleMole::InputActionEvent LKJHCNNEONL)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_CANCONSUMEINPUTACTIONEVENT_OFFSET))(this, LKJHCNNEONL);
		}

		::System::Boolean IsListTab()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_ISLISTTAB_OFFSET))(this);
		}

		::System::Boolean IsUseSelectedIndexFromScrollView()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_ISUSESELECTEDINDEXFROMSCROLLVIEW_OFFSET))(this);
		}

		::System::Boolean IsDrivenByScrollView()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_ISDRIVENBYSCROLLVIEW_OFFSET))(this);
		}

		::System::Boolean IsAllowLoopByInput(::MoleMole::InputActionEvent LKJHCNNEONL)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_ISALLOWLOOPBYINPUT_OFFSET))(this, LKJHCNNEONL);
		}

		::System::Boolean IsLoopDirectionEnabled(::MoleMole::InputLogicEventType ABNPPDEOBKP)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputLogicEventType))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_ISLOOPDIRECTIONENABLED_OFFSET))(this, ABNPPDEOBKP);
		}

		::System::Int32 IPADMDHIMKB(::System::Int32 BIOCAHKFBAA, ::UnityEngine::Vector2 KHMLLHLGJBD, ::MoleMole::MonoGamepadBaseList_NNLEBENHLKI JPLPLNFGMDG, ::System::Boolean DMHDLOPOAJI)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector2, ::MoleMole::MonoGamepadBaseList_NNLEBENHLKI, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_IPADMDHIMKB_OFFSET))(this, BIOCAHKFBAA, KHMLLHLGJBD, JPLPLNFGMDG, DMHDLOPOAJI);
		}

		::System::Void SetNestedSelected(::System::Boolean IMLAKGFGHHK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_SETNESTEDSELECTED_OFFSET))(this, IMLAKGFGHHK);
		}

		::System::Void SetSelectedIndexForUser(::System::Int32 BIOCAHKFBAA, ::System::Boolean GEDPDJIDHPL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_SETSELECTEDINDEXFORUSER_OFFSET))(this, BIOCAHKFBAA, GEDPDJIDHPL);
		}

		::System::Boolean SelectItem(::System::Int32 IGDADEKCFMG, ::BAKEPKBIBHN FBACFPEJGMN, ::System::Boolean OEGBCKOFLLM, ::System::Boolean IAEBECCKKAM)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BAKEPKBIBHN, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_SELECTITEM_OFFSET))(this, IGDADEKCFMG, FBACFPEJGMN, OEGBCKOFLLM, IAEBECCKKAM);
		}

		::System::Void SetMuteSelectAutoClickItem(::System::Boolean EICANEFEHOE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_SETMUTESELECTAUTOCLICKITEM_OFFSET))(this, EICANEFEHOE);
		}

		::System::Int32 GetIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_GETINDEX_OFFSET))(this);
		}

		::UnityEngine::Transform* GetItemTransByIndex(::System::Int32 BIOCAHKFBAA)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_GETITEMTRANSBYINDEX_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Void AddItemSelectOperation(::MoleMole::MonoGamepadBaseList_AOOMHAACDJL KMLFAPFNPGO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadBaseList_AOOMHAACDJL))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_ADDITEMSELECTOPERATION_OFFSET))(this, KMLFAPFNPGO);
		}

		::System::Void RemoveItemSelectOperation(::MoleMole::MonoGamepadBaseList_AOOMHAACDJL KMLFAPFNPGO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadBaseList_AOOMHAACDJL))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_REMOVEITEMSELECTOPERATION_OFFSET))(this, KMLFAPFNPGO);
		}

		::System::Void ResetKeepIndex()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_RESETKEEPINDEX_OFFSET))(this);
		}

		::System::Void SetScrollView(::MonoUITableScrollV2* MDLKMNGAIGK)
		{
			return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_SETSCROLLVIEW_OFFSET))(this, MDLKMNGAIGK);
		}

		::System::Void MuteCacheSelectedIndex(::System::Boolean EICANEFEHOE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_MUTECACHESELECTEDINDEX_OFFSET))(this, EICANEFEHOE);
		}

		::System::Void SetCacheSelectedIndexEnabled(::System::Boolean GBKFBFNDLCL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_SETCACHESELECTEDINDEXENABLED_OFFSET))(this, GBKFBFNDLCL);
		}

		::System::Void TryCacheSelectedIndex()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_TRYCACHESELECTEDINDEX_OFFSET))(this);
		}

		::System::Void ClearCacheSelectedIndex()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_CLEARCACHESELECTEDINDEX_OFFSET))(this);
		}

		::System::Void UpdateNavEvent(::MoleMole::InputLogicEventType AEGJACPEOBI, ::MoleMole::InputLogicEventType NEHHFODJMMC, ::MoleMole::InputLogicEventType GOGJODBCPHH, ::MoleMole::InputLogicEventType LFNGCGMMHGK, ::MoleMole::InputLogicEventType DNJMPANBPKJ, ::System::Collections::Generic::List_1<::MoleMole::GamepadNavDirConfig>* OFMKNFPKOHJ)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::InputLogicEventType, ::MoleMole::InputLogicEventType, ::MoleMole::InputLogicEventType, ::MoleMole::InputLogicEventType, ::MoleMole::InputLogicEventType, ::System::Collections::Generic::List_1<::MoleMole::GamepadNavDirConfig>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_UPDATENAVEVENT_OFFSET))(this, AEGJACPEOBI, NEHHFODJMMC, GOGJODBCPHH, LFNGCGMMHGK, DNJMPANBPKJ, OFMKNFPKOHJ);
		}

		::System::Boolean CPDEMMCCMCN(::UnityEngine::Transform* PNMMNDFPELC)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_CPDEMMCCMCN_OFFSET))(this, PNMMNDFPELC);
		}

		::BAKEPKBIBHN AFCAGFPLEMD(::MoleMole::InputLogicEventType ABNPPDEOBKP)
		{
			return ((::BAKEPKBIBHN(*)(::PVOID, ::MoleMole::InputLogicEventType))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_AFCAGFPLEMD_OFFSET))(this, ABNPPDEOBKP);
		}

		::UnityEngine::Vector2 ALLHJLEILFC(::System::Int32 BIOCAHKFBAA, ::MoleMole::MonoGamepadBaseList_NNLEBENHLKI JPLPLNFGMDG)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32, ::MoleMole::MonoGamepadBaseList_NNLEBENHLKI))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_ALLHJLEILFC_OFFSET))(this, BIOCAHKFBAA, JPLPLNFGMDG);
		}

		::BAKEPKBIBHN AOFOBAGFAJN()
		{
			return ((::BAKEPKBIBHN(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_AOFOBAGFAJN_OFFSET))(this);
		}

		::System::Boolean PBPJEJDFJKJ(::UnityEngine::Transform* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI, ::System::Boolean JCDFFNBNOJL)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_PBPJEJDFJKJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::Void KGHAGGFLLJJ(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_KGHAGGFLLJJ_OFFSET))(this, BIOCAHKFBAA);
		}

		::MoleMole::MonoGamepadSelectable* NODBKFPDDGK(::UnityEngine::Transform* JHCNJMPAMGC)
		{
			return ((::MoleMole::MonoGamepadSelectable*(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_NODBKFPDDGK_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void FGCGPKLAHAH(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_FGCGPKLAHAH_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Int32 FPBMAFPPNBF(::System::Int32 CIHFDOAEOIJ, ::System::Int32 FGMKBHDGAJM, ::MoleMole::MonoGamepadBaseList_NNLEBENHLKI JPLPLNFGMDG, ::System::Boolean OJLCFEMIMAC)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::MoleMole::MonoGamepadBaseList_NNLEBENHLKI, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_FPBMAFPPNBF_OFFSET))(this, CIHFDOAEOIJ, FGMKBHDGAJM, JPLPLNFGMDG, OJLCFEMIMAC);
		}

		::MoleMole::MonoGamepadBaseList_ICNJENCOLNN HKCANLPHAHA(::NAPScrollView::DataStruct::LayoutMeta_LayoutType IAJLLGEFFHN)
		{
			return ((::MoleMole::MonoGamepadBaseList_ICNJENCOLNN(*)(::PVOID, ::NAPScrollView::DataStruct::LayoutMeta_LayoutType))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_HKCANLPHAHA_OFFSET))(this, IAJLLGEFFHN);
		}

		::System::Nullable_1<::System::Int32> GMJOFFJOPCE()
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_GMJOFFJOPCE_OFFSET))(this);
		}

		::System::Int32 OBKDNKPHGHA(::System::Int32 ILEJIFBEPIE, ::System::Int32 ODIOJNMJPCJ, ::MoleMole::InputActionEvent LKJHCNNEONL, ::UnityEngine::Vector2 JDCIMGLKAKM)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::MoleMole::InputActionEvent, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_OBKDNKPHGHA_OFFSET))(this, ILEJIFBEPIE, ODIOJNMJPCJ, LKJHCNNEONL, JDCIMGLKAKM);
		}

		::System::Void OPAHHPNJCBE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_OPAHHPNJCBE_OFFSET))(this);
		}

		::System::Boolean MKNMGIGGKMF(::MoleMole::InputActionEvent LKJHCNNEONL)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_MKNMGIGGKMF_OFFSET))(this, LKJHCNNEONL);
		}

		::System::Void NFJFLJGCFEN(::BAKEPKBIBHN HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::BAKEPKBIBHN))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_NFJFLJGCFEN_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void EOFJEKPGPMP(::System::Nullable_1<::System::Int32> HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_EOFJEKPGPMP_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Nullable_1<::System::Boolean> EAMHDMKHNOI(::BAKEPKBIBHN FBACFPEJGMN)
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::BAKEPKBIBHN))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_EAMHDMKHNOI_OFFSET))(this, FBACFPEJGMN);
		}

		::AENNNMLDLOF JKDIMAHKPIE(::MoleMole::InputLogicEventType JHCNJMPAMGC)
		{
			return ((::AENNNMLDLOF(*)(::PVOID, ::MoleMole::InputLogicEventType))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_JKDIMAHKPIE_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Int32 IKCOCNJIGEL()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_IKCOCNJIGEL_OFFSET))(this);
		}
	};
}
