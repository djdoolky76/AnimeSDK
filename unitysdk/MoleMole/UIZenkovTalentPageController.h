#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EHKLOBOMKCE.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MEOOEBHLNOL.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/DKBHIPOBIJC.h"
#include "unitysdk/GFFJFFCMDGN.h"
#include "unitysdk/MoleMole/InputActionEvent.h"
#include "unitysdk/MoleMole/UIZenkovTalentPageController___c__DisplayClass62_0.h"
#include "unitysdk/MoleMole/UIZenkovTalentPageController___c__DisplayClass7_0.h"

class JCLOKDEPJPI;
class NEGEHCIFJFL;
class NLIHOEHICEJ;
class NLIHOEHICEJ_ILDEKPMEBEI;
class ZzzUiCurveGraphic;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIGeneralDynamicTipsPopWindowController; }
namespace MoleMole { class UIZenkovTalentPageController_Context; }
namespace MoleMole { class UIZenkovTalentPointWidgetController; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_AKNIADPHNIC_OFFSET UNITYSDK_OFFSET(0x1B1AC5A0)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1B1ACD00)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_APPLYTIPSOPENFOCUSINTENT_OFFSET UNITYSDK_OFFSET(0x1B1B2910)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_BGLPKKJELME_OFFSET UNITYSDK_OFFSET(0x1B1B43B0)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_CKELCOEOIAC_OFFSET UNITYSDK_OFFSET(0x1B1B4420)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_CKMDELAEGEJ_OFFSET UNITYSDK_OFFSET(0x1B1B7840)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_CLEARTIPSOPENFOCUSINTENT_OFFSET UNITYSDK_OFFSET(0x1B1B2B00)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_DIHKLBHAIII_OFFSET UNITYSDK_OFFSET(0x1B1B44B0)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_DKCIONFAHDJ_OFFSET UNITYSDK_OFFSET(0x1B1B4920)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_EMKPMHMDMBN_OFFSET UNITYSDK_OFFSET(0x1B1B4560)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_EPJEHIFHDJD_OFFSET UNITYSDK_OFFSET(0x1B1AED60)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_FAKKPEHANJL_OFFSET UNITYSDK_OFFSET(0x1B1AFD50)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_FBDIEACPFFM_OFFSET UNITYSDK_OFFSET(0x1B1AC7B0)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_FEEDLINOEOA_OFFSET UNITYSDK_OFFSET(0x1B1B0020)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x1B1AB590)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_GKEHENOKMBG_OFFSET UNITYSDK_OFFSET(0x1B1B3630)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_GLBPDOHGNNP_OFFSET UNITYSDK_OFFSET(0x1B1B0390)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_HDEANKNONHM_OFFSET UNITYSDK_OFFSET(0x1B1B7AF0)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_HFKEHMEINKJ_OFFSET UNITYSDK_OFFSET(0x1B1B28C0)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_IFJBEHPFAMM_OFFSET UNITYSDK_OFFSET(0x1B1B34C0)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_JCCNGHGELNM_OFFSET UNITYSDK_OFFSET(0x1B1B35C0)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_LBEDCHCGCPK_OFFSET UNITYSDK_OFFSET(0x1B1AC6E0)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_LEIOJHBMGHH_OFFSET UNITYSDK_OFFSET(0x1B1B1D40)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_LKJCGPAFIFI_OFFSET UNITYSDK_OFFSET(0x1B1B7020)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_LOHPNHJABBG_OFFSET UNITYSDK_OFFSET(0x1B1B6FD0)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_MIKAPOKNNOB_OFFSET UNITYSDK_OFFSET(0x1B1B22C0)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_MLIPMOJFLEM_OFFSET UNITYSDK_OFFSET(0x1B1B7160)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_MNKDDIFKOCA_OFFSET UNITYSDK_OFFSET(0x1B1B09A0)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_NKFLPLKKKHH_OFFSET UNITYSDK_OFFSET(0x1B1B44A0)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_OEJPAABPLDB_OFFSET UNITYSDK_OFFSET(0x1B1B6020)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_OIJKEOGNIID_OFFSET UNITYSDK_OFFSET(0x1B1AC150)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1B1AB5A0)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_ONINPUTACTION_OFFSET UNITYSDK_OFFSET(0x1B1B2130)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_ONLAYOUTPLATFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x1B1B07B0)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_ONOLNCLEAEP_OFFSET UNITYSDK_OFFSET(0x1B1ACD70)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1B1AF650)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1B1AF7E0)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B1B0760)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1B1AB640)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B1AB680)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_OPCIPBILFOE_OFFSET UNITYSDK_OFFSET(0x1B1B7300)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_PABDCABKABH_OFFSET UNITYSDK_OFFSET(0x1B1B5A90)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_PDLGGOJPBDC_OFFSET UNITYSDK_OFFSET(0x1B1B5D10)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_PKOBLCNPFOB_OFFSET UNITYSDK_OFFSET(0x1B1AF5C0)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_POOMGHJKBGL_OFFSET UNITYSDK_OFFSET(0x1B1B36A0)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B1B2E40)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B1B2BB0)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER__SETCURVEALPHARATIO_G__APPLYCOLORS_7_0_OFFSET UNITYSDK_OFFSET(0x1B1B2EC0)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER__TRYOVERRIDEALLGAMEPADSPACETARGETS_G__GETNEARESTNODE_62_0_OFFSET UNITYSDK_OFFSET(0x1B1B3000)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1B1B31E0)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___BASE_ONINPUTACTION_OFFSET UNITYSDK_OFFSET(0x1B1B3280)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___BASE_ONLAYOUTPLATFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x1B1B32B0)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1B1B3340)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___BASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1B1B3350)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B1B3410)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1B1B3420)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B1B3430)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovTalentPageController_TypeDefinitionIndex = 52179;

	class UIZenkovTalentPageController : public ::MoleMole::UIWindowController
	{
	public:
		static ::System::Int32* StaticGet_EHOBHEDFPOK()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIZenkovTalentPageController_TypeDefinitionIndex)->GetStaticField(0x12160);
		}
		static ::System::Int32* StaticGet_AKLKMFMNBIK()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIZenkovTalentPageController_TypeDefinitionIndex)->GetStaticField(0x12164);
		}
		static ::System::Int32* StaticGet_FJGGJBHOKBO()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIZenkovTalentPageController_TypeDefinitionIndex)->GetStaticField(0x12168);
		}
		static ::System::Int32* StaticGet_MGBBNKEGJPI()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIZenkovTalentPageController_TypeDefinitionIndex)->GetStaticField(0x1216C);
		}
		// static const ::System::String* DKHDFJOJOIB; // 0x0
		// static const ::System::String* OACHMDONOEI; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::List_1<::System::Object*>*>* PHPEGAOANAF; // 0x318
		::MEOOEBHLNOL POKLOCBDMAN; // 0x320
		::MEOOEBHLNOL EILGJLJHLMH; // 0x330
		::Foundation::Coroutine::CoroutineHandle OBFMKBIMPBE; // 0x340
		::Foundation::Coroutine::CoroutineHandle BKDCIKHLBBB; // 0x344
		::System::Int32 DLIKMHDECDG; // 0x348
		::System::Byte _padding0[0x4];
		::UnityEngine::Material* OBIMEOMBMBH; // 0x350
		::UnityEngine::Material* OFNNAJEHOGL; // 0x358
		::ZzzUiCurveGraphic* MCDJCJGBJBM; // 0x360
		::UnityEngine::Vector4 AEGPNAHBNGL; // 0x368
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* FOLGMGJPDDH; // 0x378
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* KMJFPLCIMAA; // 0x380
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* MBAFAMBDLBE; // 0x388
		::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Object*>* PCGPCHOAAME; // 0x390
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::MoleMole::UIZenkovTalentPointWidgetController*>* GPOMJNFHLPK; // 0x398
		::System::Int32 GDFALIOBPEF; // 0x3A0
		::System::Int32 GPPGMKFFKMD; // 0x3A4
		::System::Boolean ICGMKKKKCMM; // 0x3A8
		::System::Boolean NNBPOOIMDOA; // 0x3A9
		::System::Byte _padding1[0x6];
		::MoleMole::UIGeneralDynamicTipsPopWindowController* ICPLEPNILFG; // 0x3B0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER__CCTOR_OFFSET))();
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_ONUICLOSE_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void OnLayoutPlatformChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_ONLAYOUTPLATFORMCHANGED_OFFSET))(this);
		}

		::System::Boolean OnInputAction(::MoleMole::InputActionEvent inputAction)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_ONINPUTACTION_OFFSET))(this, inputAction);
		}

		::System::Void ApplyTipsOpenFocusIntent(::MoleMole::UIGeneralDynamicTipsPopWindowController* itemInfoPopup)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralDynamicTipsPopWindowController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_APPLYTIPSOPENFOCUSINTENT_OFFSET))(this, itemInfoPopup);
		}

		::System::Void ClearTipsOpenFocusIntent(::MoleMole::UIGeneralDynamicTipsPopWindowController* itemInfoPopup)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralDynamicTipsPopWindowController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_CLEARTIPSOPENFOCUSINTENT_OFFSET))(this, itemInfoPopup);
		}

		static ::System::Void _SetCurveAlphaRatio_g__ApplyColors_7_0(::UnityEngine::Material* target, ::MoleMole::UIZenkovTalentPageController___c__DisplayClass7_0& param_1)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::MoleMole::UIZenkovTalentPageController___c__DisplayClass7_0&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER__SETCURVEALPHARATIO_G__APPLYCOLORS_7_0_OFFSET))(target, param_1);
		}

		static ::NLIHOEHICEJ_ILDEKPMEBEI* _TryOverrideAllGamepadSpaceTargets_g__GetNearestNode_62_0(::System::Collections::Generic::List_1<::System::Object*>* nodes, ::System::Int32 col)
		{
			return ((::NLIHOEHICEJ_ILDEKPMEBEI*(*)(::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER__TRYOVERRIDEALLGAMEPADSPACETARGETS_G__GETNEARESTNODE_62_0_OFFSET))(nodes, col);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_OnInputAction(::MoleMole::InputActionEvent P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___BASE_ONINPUTACTION_OFFSET))(this, P0);
		}

		::System::Void __base_OnLayoutPlatformChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___BASE_ONLAYOUTPLATFORMCHANGED_OFFSET))(this);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___BASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Int32 IFJBEHPFAMM(::System::Int32 FOJIOOKFAGL)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_IFJBEHPFAMM_OFFSET))(this, FOJIOOKFAGL);
		}

		::MoleMole::MonoGamepadModule* GKEHENOKMBG(::System::String* CFEIAEOBBKC)
		{
			return ((::MoleMole::MonoGamepadModule*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_GKEHENOKMBG_OFFSET))(this, CFEIAEOBBKC);
		}

		::System::Void POOMGHJKBGL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_POOMGHJKBGL_OFFSET))(this);
		}

		::System::Void MNKDDIFKOCA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_MNKDDIFKOCA_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Single>* CKELCOEOIAC()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_CKELCOEOIAC_OFFSET))(this);
		}

		::System::Void NKFLPLKKKHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_NKFLPLKKKHH_OFFSET))(this);
		}

		::System::Void DIHKLBHAIII(::NLIHOEHICEJ_ILDEKPMEBEI* HJONGEBNAHE)
		{
			return ((::System::Void(*)(::PVOID, ::NLIHOEHICEJ_ILDEKPMEBEI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_DIHKLBHAIII_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Void EMKPMHMDMBN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_EMKPMHMDMBN_OFFSET))(this);
		}

		::System::Boolean HFKEHMEINKJ(::MoleMole::InputLogicEventType ABNPPDEOBKP)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputLogicEventType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_HFKEHMEINKJ_OFFSET))(this, ABNPPDEOBKP);
		}

		::System::Boolean FBDIEACPFFM(::System::Int32 FOJIOOKFAGL)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_FBDIEACPFFM_OFFSET))(this, FOJIOOKFAGL);
		}

		::System::Void FAKKPEHANJL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_FAKKPEHANJL_OFFSET))(this);
		}

		::NEGEHCIFJFL* ALEDLFCFHEK()
		{
			return ((::NEGEHCIFJFL*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}

		::System::Void PABDCABKABH(::System::Boolean GICEOOIJPDI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_PABDCABKABH_OFFSET))(this, GICEOOIJPDI);
		}

		::System::Void OIJKEOGNIID()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_OIJKEOGNIID_OFFSET))(this);
		}

		::System::Void PDLGGOJPBDC(::NLIHOEHICEJ_ILDEKPMEBEI* HJONGEBNAHE, ::EHKLOBOMKCE PCHAJFOIPAG, ::EHKLOBOMKCE MBEGGHCLOND)
		{
			return ((::System::Void(*)(::PVOID, ::NLIHOEHICEJ_ILDEKPMEBEI*, ::EHKLOBOMKCE, ::EHKLOBOMKCE))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_PDLGGOJPBDC_OFFSET))(this, HJONGEBNAHE, PCHAJFOIPAG, MBEGGHCLOND);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Single>* PKOBLCNPFOB(::MoleMole::UIZenkovTalentPageController_Context* JFOCNGJBBPF)
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::MoleMole::UIZenkovTalentPageController_Context*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_PKOBLCNPFOB_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Void DKCIONFAHDJ(::UnityEngine::GameObject* FLMBHOFPEPN, ::System::Boolean MONCHGMGEEA, ::System::Boolean COMEDMNGJKH, ::System::Int32 AFIGEKDGGDN, ::System::Int32 BIOCAHKFBAA, ::System::Boolean EBLNPEBNEAC, ::System::Boolean DGJHIHOJNMA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_DKCIONFAHDJ_OFFSET))(this, FLMBHOFPEPN, MONCHGMGEEA, COMEDMNGJKH, AFIGEKDGGDN, BIOCAHKFBAA, EBLNPEBNEAC, DGJHIHOJNMA);
		}

		::NLIHOEHICEJ* LBEDCHCGCPK()
		{
			return ((::NLIHOEHICEJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_LBEDCHCGCPK_OFFSET))(this);
		}

		::System::Void OEJPAABPLDB(::MoleMole::UIZenkovTalentPageController_Context* JFOCNGJBBPF)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIZenkovTalentPageController_Context*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_OEJPAABPLDB_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Void EPJEHIFHDJD(::MoleMole::UIZenkovTalentPageController_Context* JFOCNGJBBPF)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIZenkovTalentPageController_Context*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_EPJEHIFHDJD_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Void LEIOJHBMGHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_LEIOJHBMGHH_OFFSET))(this);
		}

		::System::Void LOHPNHJABBG(::DKBHIPOBIJC& MGGDCJKMBEP)
		{
			return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_LOHPNHJABBG_OFFSET))(this, MGGDCJKMBEP);
		}

		::System::Void ONOLNCLEAEP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_ONOLNCLEAEP_OFFSET))(this);
		}

		::System::Void LKJCGPAFIFI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_LKJCGPAFIFI_OFFSET))(this);
		}

		::System::Int32 AKNIADPHNIC(::System::Int32 IAPGJIJIJKA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_AKNIADPHNIC_OFFSET))(this, IAPGJIJIJKA);
		}

		::System::Void FEEDLINOEOA(::System::Single MKGFMOECJJN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_FEEDLINOEOA_OFFSET))(this, MKGFMOECJJN);
		}

		::System::Void GLBPDOHGNNP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_GLBPDOHGNNP_OFFSET))(this);
		}

		::System::Void MLIPMOJFLEM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_MLIPMOJFLEM_OFFSET))(this);
		}

		::System::Int32 BGLPKKJELME(::System::Int32 CIHFDOAEOIJ, ::System::Int32 DLKFGBDLMKG, ::MoleMole::UIZenkovTalentPageController___c__DisplayClass62_0& param_2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::MoleMole::UIZenkovTalentPageController___c__DisplayClass62_0&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_BGLPKKJELME_OFFSET))(this, CIHFDOAEOIJ, DLKFGBDLMKG, param_2);
		}

		::System::Boolean MIKAPOKNNOB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_MIKAPOKNNOB_OFFSET))(this);
		}

		::JCLOKDEPJPI* JCCNGHGELNM(::System::Int32 FOJIOOKFAGL, ::System::Int32 AFIGEKDGGDN)
		{
			return ((::JCLOKDEPJPI*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_JCCNGHGELNM_OFFSET))(this, FOJIOOKFAGL, AFIGEKDGGDN);
		}

		::System::Void CKMDELAEGEJ(::DKBHIPOBIJC& MGGDCJKMBEP)
		{
			return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_CKMDELAEGEJ_OFFSET))(this, MGGDCJKMBEP);
		}

		::System::Void OPCIPBILFOE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_OPCIPBILFOE_OFFSET))(this);
		}

		::System::Void HDEANKNONHM(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER_HDEANKNONHM_OFFSET))(this, BIOCAHKFBAA);
		}
	};
}
