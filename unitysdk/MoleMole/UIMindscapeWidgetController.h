#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/MoleMole/UIMindscapeWidgetController_ECardClampType.h"
#include "unitysdk/MoleMole/UIMindscapeWidgetController_EGyroStickMergeType.h"
#include "unitysdk/MoleMole/UIMindscapeWidgetController_EGyroType.h"
#include "unitysdk/MoleMole/UIMindscapeWidgetController_EStickState.h"
#include "unitysdk/MoleMole/UIMindscapeWidgetController_EStickType.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

class AAAGALCACMN;
class LLCDNGJDBDO;
class MGJLEMJFECB;
class OMAEGAOCBAK;
class PAKLEJFAFML;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace MoleMole { class UIMindscapeCutBgController; }
namespace MoleMole { class UIMindscapeSwitchBtnRowWidgetController; }
namespace MoleMole { class UIRoleChangeWidgetController; }
namespace MoleMole { class UIRoleInfoPageContext; }
namespace System { class Action; }
namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ADGBNBFEFDL_OFFSET UNITYSDK_OFFSET(0x1A5AC5E0)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_AKPBKCPLEBD_OFFSET UNITYSDK_OFFSET(0x1A5AC930)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_AOAGNMILNCN_OFFSET UNITYSDK_OFFSET(0x1A5AA930)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_BACEDMKGNGO_OFFSET UNITYSDK_OFFSET(0x1A5ABC40)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_BPKDPDKIECP_OFFSET UNITYSDK_OFFSET(0x1A5AB8D0)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_CHECKITEMISCALLINGCARDRECURSION_OFFSET UNITYSDK_OFFSET(0x1A5A7F40)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_CNOHHBCJKHI_OFFSET UNITYSDK_OFFSET(0x1A5AAF80)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_DDIIPJIKFKH_OFFSET UNITYSDK_OFFSET(0x1A5A8270)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ELJPIOJBNKI_OFFSET UNITYSDK_OFFSET(0x1A5AB740)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ENKGLCBJMLL_OFFSET UNITYSDK_OFFSET(0x1A5ABB20)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_FAJOGEOPNDJ_OFFSET UNITYSDK_OFFSET(0x1A5AA130)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_FDEBBCLHHDA_OFFSET UNITYSDK_OFFSET(0x1A5A7A90)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_FHFFKHMPONB_OFFSET UNITYSDK_OFFSET(0x1A5A92B0)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_FHPJMDICFNI_OFFSET UNITYSDK_OFFSET(0x1A5AB080)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_GCPLDADNKNM_OFFSET UNITYSDK_OFFSET(0x1A5AB330)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_GELHNJNGDEL_OFFSET UNITYSDK_OFFSET(0x1A5A7CD0)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_GLNFKBLBMOK_OFFSET UNITYSDK_OFFSET(0x1A5A9F20)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_HNGMPAJDJJK_OFFSET UNITYSDK_OFFSET(0x1A5A9330)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_HPHKOJLEMII_OFFSET UNITYSDK_OFFSET(0x1A5A9850)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_IAMECCILDLL_OFFSET UNITYSDK_OFFSET(0x1A5ACE50)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_IBHICHOEPDE_OFFSET UNITYSDK_OFFSET(0x1A5A78D0)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_IFPPOFBCCHB_OFFSET UNITYSDK_OFFSET(0x1A5A4120)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_IIGMFMLNBGI_OFFSET UNITYSDK_OFFSET(0x1A5ABCB0)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ISTRAININGROOM_OFFSET UNITYSDK_OFFSET(0x1A5A4BF0)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_JGBHAPDCDMB_OFFSET UNITYSDK_OFFSET(0x1A5AC730)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_JNEBEJMAPDE_OFFSET UNITYSDK_OFFSET(0x1A5A9800)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_JOLJFBACFEL_OFFSET UNITYSDK_OFFSET(0x1A5AA450)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_KBBMOCBBHDG_OFFSET UNITYSDK_OFFSET(0x1A5ABC60)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_KHHIHGDCEKB_OFFSET UNITYSDK_OFFSET(0x1A5A6800)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_KIEMPAOPOEL_OFFSET UNITYSDK_OFFSET(0x1A5A49F0)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_KNBDCKMIKCG_OFFSET UNITYSDK_OFFSET(0x1A5A6BA0)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_LIMNAOAGMLG_OFFSET UNITYSDK_OFFSET(0x1A5ACFC0)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_NCEEGOJECII_OFFSET UNITYSDK_OFFSET(0x1A5ACD70)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_OHJGFKIOPKK_OFFSET UNITYSDK_OFFSET(0x1A5A67C0)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_OJMPIKDOBPC_OFFSET UNITYSDK_OFFSET(0x1A5ABBC0)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_OKOJOHPJAPP_OFFSET UNITYSDK_OFFSET(0x1A5AA140)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A5A4D80)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ONGAMEPADMODULETRYOVERRIDENEXTSELECTINDEX_OFFSET UNITYSDK_OFFSET(0x1A5A7AE0)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ONHIDE_OFFSET UNITYSDK_OFFSET(0x1A5A4AC0)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ONINPUTACTION_OFFSET UNITYSDK_OFFSET(0x1A5A4E70)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ONLAYOUTPLATFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x1A5A79C0)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1A5A4770)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1A5A4620)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A5A8670)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A5A3DE0)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A5A4430)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_OOCLAHHEFAK_OFFSET UNITYSDK_OFFSET(0x1A5AB9B0)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_PDPMEDHFFMG_OFFSET UNITYSDK_OFFSET(0x1A5AAB10)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_PEMKHBDLFLP_OFFSET UNITYSDK_OFFSET(0x1A5ABF30)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_PLAYMASKFADEIN_OFFSET UNITYSDK_OFFSET(0x1A5A7E20)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_PLDJMBCGLOE_OFFSET UNITYSDK_OFFSET(0x1A5AB130)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_PMGDOLEHPFH_OFFSET UNITYSDK_OFFSET(0x1A5AB660)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_SETCLOSEACTION_OFFSET UNITYSDK_OFFSET(0x1A5A4E10)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_UPDATELENTICULAR_OFFSET UNITYSDK_OFFSET(0x1A5A7000)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1A5A6880)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A5A8CD0)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A5A8A20)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A5A8D80)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___BASE_ONGAMEPADMODULETRYOVERRIDENEXTSELECTINDEX_OFFSET UNITYSDK_OFFSET(0x1A5A8E10)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___BASE_ONHIDE_OFFSET UNITYSDK_OFFSET(0x1A5A8F00)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___BASE_ONINPUTACTION_OFFSET UNITYSDK_OFFSET(0x1A5A8F90)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___BASE_ONLAYOUTPLATFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x1A5A8FC0)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1A5A9050)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___BASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1A5A90F0)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A5A9100)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A5A9190)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A5A9220)

namespace MoleMole
{
	inline static constexpr unsigned int UIMindscapeWidgetController_TypeDefinitionIndex = 73378;

	class UIMindscapeWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		static ::System::Boolean* StaticGet_IsStickUseDamp()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeWidgetController_TypeDefinitionIndex)->GetStaticField(0x11FC0);
		}
		static ::System::Boolean* StaticGet_UseOldGyroscope()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeWidgetController_TypeDefinitionIndex)->GetStaticField(0x11FC1);
		}
		static ::System::Boolean* StaticGet_IsPcResetWhenMouseUp()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeWidgetController_TypeDefinitionIndex)->GetStaticField(0x11FC2);
		}
		static ::System::Boolean* StaticGet_IsPcUseDrag()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeWidgetController_TypeDefinitionIndex)->GetStaticField(0x11FC3);
		}
		static ::UnityEngine::Vector2* StaticGet_PcDragSpeed()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeWidgetController_TypeDefinitionIndex)->GetStaticField(0x11FC4);
		}
		static ::MoleMole::UIMindscapeWidgetController_EStickState* StaticGet_StickState()
		{
			return (::MoleMole::UIMindscapeWidgetController_EStickState*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeWidgetController_TypeDefinitionIndex)->GetStaticField(0x11FCC);
		}
		static ::System::Single* StaticGet_DampRate()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeWidgetController_TypeDefinitionIndex)->GetStaticField(0x11FD0);
		}
		static ::System::Single* StaticGet_PcLerpSpeedMin()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeWidgetController_TypeDefinitionIndex)->GetStaticField(0x11FD4);
		}
		static ::MoleMole::UIMindscapeWidgetController_EGyroType* StaticGet_GyroType()
		{
			return (::MoleMole::UIMindscapeWidgetController_EGyroType*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeWidgetController_TypeDefinitionIndex)->GetStaticField(0x11FD8);
		}
		static ::System::Boolean* StaticGet_IsGyroscopeUseDamp()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeWidgetController_TypeDefinitionIndex)->GetStaticField(0x11FDC);
		}
		static ::System::Boolean* StaticGet_IsPcUseDamp()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeWidgetController_TypeDefinitionIndex)->GetStaticField(0x11FDD);
		}
		static ::System::Single* StaticGet_AccelIgnoreRate()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeWidgetController_TypeDefinitionIndex)->GetStaticField(0x11FE0);
		}
		static ::System::Single* StaticGet_GyroscopeRateX()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeWidgetController_TypeDefinitionIndex)->GetStaticField(0x11FE4);
		}
		static ::System::Single* StaticGet_GyroscopeSpeed()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeWidgetController_TypeDefinitionIndex)->GetStaticField(0x11FE8);
		}
		static ::System::Single* StaticGet_StickMoveRate()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeWidgetController_TypeDefinitionIndex)->GetStaticField(0x11FEC);
		}
		static ::System::Single* StaticGet_PCDampRate()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeWidgetController_TypeDefinitionIndex)->GetStaticField(0x11FF0);
		}
		static ::System::Single* StaticGet_GyroscopeRateY()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeWidgetController_TypeDefinitionIndex)->GetStaticField(0x11FF4);
		}
		static ::System::Single* StaticGet_PcLerpSpeedPower()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeWidgetController_TypeDefinitionIndex)->GetStaticField(0x11FF8);
		}
		static ::MoleMole::UIMindscapeWidgetController_EGyroStickMergeType* StaticGet_GyroStickMergeType()
		{
			return (::MoleMole::UIMindscapeWidgetController_EGyroStickMergeType*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeWidgetController_TypeDefinitionIndex)->GetStaticField(0x11FFC);
		}
		static ::MoleMole::UIMindscapeWidgetController_ECardClampType* StaticGet_CardClampType()
		{
			return (::MoleMole::UIMindscapeWidgetController_ECardClampType*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeWidgetController_TypeDefinitionIndex)->GetStaticField(0x12000);
		}
		static ::System::Single* StaticGet_PcLerpSpeedMax()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeWidgetController_TypeDefinitionIndex)->GetStaticField(0x12004);
		}
		static ::System::Single* StaticGet_StickToGyroTheshold()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeWidgetController_TypeDefinitionIndex)->GetStaticField(0x12008);
		}
		static ::MoleMole::UIMindscapeWidgetController_EStickType* StaticGet_StickType()
		{
			return (::MoleMole::UIMindscapeWidgetController_EStickType*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeWidgetController_TypeDefinitionIndex)->GetStaticField(0x1200C);
		}
		static ::System::Single* StaticGet_StickMoveTheshold()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeWidgetController_TypeDefinitionIndex)->GetStaticField(0x12010);
		}
		static ::System::Single* StaticGet_StickMoveThesholdSqr()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeWidgetController_TypeDefinitionIndex)->GetStaticField(0x12014);
		}
		// static const ::System::Int32 LBAKMKPKEBI = 0x5; // 0x0
		::PAKLEJFAFML* _view; // 0x2B8
		::System::Collections::Generic::List_1<::MoleMole::UIMindscapeCutBgController*>* EJHKCIFGBAF; // 0x2C0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetRequestHandle>* JAOFEAKJMGE; // 0x2C8
		::System::Collections::Generic::List_1<::MoleMole::UIMindscapeSwitchBtnRowWidgetController*>* JDFMLBJFAFF; // 0x2D0
		::MoleMole::UIGeneralToggleWidgetController* NENDCCIECBG; // 0x2D8
		::System::Boolean NPPMNAJONJH; // 0x2E0
		::System::Byte _padding0[0x7];
		::MoleMole::UIMindscapeCutBgController* JDIGOJAAHLJ; // 0x2E8
		::MoleMole::UIRoleChangeWidgetController* JMEGGDKFEGI; // 0x2F0
		::MoleMole::UIRoleInfoPageContext* DDKNLABDIHC; // 0x2F8
		::OMAEGAOCBAK* CAPKHEMJFDF; // 0x300
		::System::Boolean LACLKFPPAKE; // 0x308
		::System::Boolean AIGBFPAHAMA; // 0x309
		::System::Boolean KAJGFBCIOLG; // 0x30A
		::System::Byte _padding1[0x5];
		::Il2CppArray<::System::Boolean>* POAKNPCEFPO; // 0x310
		::System::Action* BHFCFMEJPJA; // 0x318
		::System::Action* OGBOHILHBKL; // 0x320
		::System::Boolean CCDAGCIAIDO; // 0x328
		::System::Byte _padding2[0x3];
		::System::Int32 KIMPKJOGLBI; // 0x32C
		::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* KBLFCDIGCEP; // 0x330
		::System::String* BGKIENKCBJG; // 0x338
		::System::Single CAGAAKINCOF; // 0x340
		::Foundation::Coroutine::CoroutineHandle PGJJOKNALHG; // 0x344
		::System::Single OPNOMGEPPLE; // 0x348
		::System::Single IAKAMIBLABH; // 0x34C
		::UnityEngine::Vector2 OEEHIJKJPIM; // 0x350
		::UnityEngine::Vector2 FJBECJMFEAE; // 0x358
		::System::Nullable_1<::UnityEngine::Quaternion> FMKDGEENNFM; // 0x360
		::System::Byte _padding3[0x10];
		::AAAGALCACMN* PDEAEENPBEL; // 0x378
		::System::Single INAAMLHALBM; // 0x380
		::System::Single BAIKBFPIFID; // 0x384
		::System::Boolean KMLIPGNLDLN; // 0x388
		::System::Boolean KNEPJAHKPLP; // 0x389
		::System::Byte _padding4[0x2];
		::System::Single KEHEGGLDGPN; // 0x38C
		::UnityEngine::Vector2 JJOGDBABLIN; // 0x390
		::UnityEngine::Vector2 CNFPDAOMPDK; // 0x398
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* CMFHNEGKFNO; // 0x3A0
		::System::Single MONBLFOJGIB; // 0x3A8
		::UnityEngine::Vector2 FCKGDPDFMOL; // 0x3AC
		::UnityEngine::Vector2 IMPNOFLJFEF; // 0x3B4
		::UnityEngine::Vector2 NBJLPMFNBKG; // 0x3BC
		::Foundation::Coroutine::CoroutineHandle HLPNCHFIGGJ; // 0x3C4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER__CCTOR_OFFSET))();
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ONUICLOSE_OFFSET))(this);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ONHIDE_OFFSET))(this);
		}

		::System::Boolean IsTrainingRoom()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ISTRAININGROOM_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void SetCloseAction(::System::Action* action, ::System::Action* overAction)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_SETCLOSEACTION_OFFSET))(this, action, overAction);
		}

		::System::Boolean OnInputAction(::MoleMole::InputActionEvent inputAction)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ONINPUTACTION_OFFSET))(this, inputAction);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void UpdateLenticular()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_UPDATELENTICULAR_OFFSET))(this);
		}

		::System::Void OnLayoutPlatformChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ONLAYOUTPLATFORMCHANGED_OFFSET))(this);
		}

		::System::Int32 OnGamepadModuleTryOverrideNextSelectIndex(::MoleMole::MonoGamepadModule* gamepadModule, ::System::Int32 curIndex, ::System::Int32 nextIndex, ::MoleMole::InputActionEvent actionEvent, ::UnityEngine::Vector2 moveDir)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::MonoGamepadModule*, ::System::Int32, ::System::Int32, ::MoleMole::InputActionEvent, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ONGAMEPADMODULETRYOVERRIDENEXTSELECTINDEX_OFFSET))(this, gamepadModule, curIndex, nextIndex, actionEvent, moveDir);
		}

		::System::Single PlayMaskFadeIn()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_PLAYMASKFADEIN_OFFSET))(this);
		}

		::System::Void CheckItemIsCallingCardRecursion()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_CHECKITEMISCALLINGCARDRECURSION_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Int32 __base_OnGamepadModuleTryOverrideNextSelectIndex(::MoleMole::MonoGamepadModule* P0, ::System::Int32 P1, ::System::Int32 P2, ::MoleMole::InputActionEvent P3, ::UnityEngine::Vector2 P4)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::MonoGamepadModule*, ::System::Int32, ::System::Int32, ::MoleMole::InputActionEvent, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___BASE_ONGAMEPADMODULETRYOVERRIDENEXTSELECTINDEX_OFFSET))(this, P0, P1, P2, P3, P4);
		}

		::System::Void __base_OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___BASE_ONHIDE_OFFSET))(this);
		}

		::System::Boolean __base_OnInputAction(::MoleMole::InputActionEvent P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___BASE_ONINPUTACTION_OFFSET))(this, P0);
		}

		::System::Void __base_OnLayoutPlatformChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___BASE_ONLAYOUTPLATFORMCHANGED_OFFSET))(this);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___BASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void FHFFKHMPONB(::System::Int32 CCPFNEJPEPE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_FHFFKHMPONB_OFFSET))(this, CCPFNEJPEPE);
		}

		::System::Void KNBDCKMIKCG(::System::Single CLNKAKKJGIA, ::System::Single NOIBMFMJHLC, ::System::Boolean BIEDOENGENG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_KNBDCKMIKCG_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC, BIEDOENGENG);
		}

		::System::Void JNEBEJMAPDE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_JNEBEJMAPDE_OFFSET))(this);
		}

		::System::Void HPHKOJLEMII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_HPHKOJLEMII_OFFSET))(this);
		}

		::UnityEngine::Vector2 FAJOGEOPNDJ()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_FAJOGEOPNDJ_OFFSET))(this);
		}

		::System::Void OKOJOHPJAPP(::System::Boolean BBPDDIAAEKH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_OKOJOHPJAPP_OFFSET))(this, BBPDDIAAEKH);
		}

		::System::Void PDPMEDHFFMG(::System::String* JLKODMCKOLL, ::System::Action* AKCJBLGLNPB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_PDPMEDHFFMG_OFFSET))(this, JLKODMCKOLL, AKCJBLGLNPB);
		}

		::System::Boolean AOAGNMILNCN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_AOAGNMILNCN_OFFSET))(this);
		}

		::System::Void CNOHHBCJKHI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_CNOHHBCJKHI_OFFSET))(this);
		}

		::System::Int32 GLNFKBLBMOK(::System::Boolean BBPDDIAAEKH)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_GLNFKBLBMOK_OFFSET))(this, BBPDDIAAEKH);
		}

		::System::Void FHPJMDICFNI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_FHPJMDICFNI_OFFSET))(this);
		}

		::System::Void PLDJMBCGLOE(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_PLDJMBCGLOE_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void GCPLDADNKNM(::MGJLEMJFECB* CCPFNEJPEPE)
		{
			return ((::System::Void(*)(::PVOID, ::MGJLEMJFECB*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_GCPLDADNKNM_OFFSET))(this, CCPFNEJPEPE);
		}

		::System::Void PMGDOLEHPFH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_PMGDOLEHPFH_OFFSET))(this);
		}

		::System::Void KIEMPAOPOEL(::System::Boolean BBPDDIAAEKH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_KIEMPAOPOEL_OFFSET))(this, BBPDDIAAEKH);
		}

		::System::Void BPKDPDKIECP(::System::Boolean PEAMMBJHFOP, ::System::Boolean NLFNBFBCMCC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_BPKDPDKIECP_OFFSET))(this, PEAMMBJHFOP, NLFNBFBCMCC);
		}

		::System::Void OOCLAHHEFAK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_OOCLAHHEFAK_OFFSET))(this);
		}

		::System::Void ENKGLCBJMLL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ENKGLCBJMLL_OFFSET))(this);
		}

		::System::String* ELJPIOJBNKI()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ELJPIOJBNKI_OFFSET))(this);
		}

		::System::Single IBHICHOEPDE(::System::Single LHCBBLIBCLL)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_IBHICHOEPDE_OFFSET))(this, LHCBBLIBCLL);
		}

		::System::Void GELHNJNGDEL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_GELHNJNGDEL_OFFSET))(this);
		}

		::System::Void OJMPIKDOBPC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_OJMPIKDOBPC_OFFSET))(this);
		}

		::System::Void BACEDMKGNGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_BACEDMKGNGO_OFFSET))(this);
		}

		::System::Void KBBMOCBBHDG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_KBBMOCBBHDG_OFFSET))(this);
		}

		::System::Void IIGMFMLNBGI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_IIGMFMLNBGI_OFFSET))(this);
		}

		::System::Void PEMKHBDLFLP(::System::Boolean IPHPHBNMFAM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_PEMKHBDLFLP_OFFSET))(this, IPHPHBNMFAM);
		}

		::System::Void ADGBNBFEFDL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_ADGBNBFEFDL_OFFSET))(this);
		}

		::System::Void IFPPOFBCCHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_IFPPOFBCCHB_OFFSET))(this);
		}

		::System::Void HNGMPAJDJJK(::System::Int32 CCPFNEJPEPE, ::System::Boolean NLFNBFBCMCC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_HNGMPAJDJJK_OFFSET))(this, CCPFNEJPEPE, NLFNBFBCMCC);
		}

		::System::Void JGBHAPDCDMB(::System::Int32 CCPFNEJPEPE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_JGBHAPDCDMB_OFFSET))(this, CCPFNEJPEPE);
		}

		::System::Boolean OHJGFKIOPKK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_OHJGFKIOPKK_OFFSET))(this);
		}

		::System::Void DDIIPJIKFKH(::System::Boolean BCBGIMFGGOM, ::System::Boolean JDHFBOKPLFA, ::System::Boolean DDHNDNCFCIF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_DDIIPJIKFKH_OFFSET))(this, BCBGIMFGGOM, JDHFBOKPLFA, DDHNDNCFCIF);
		}

		::System::Void AKPBKCPLEBD(::System::Int32 CCPFNEJPEPE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_AKPBKCPLEBD_OFFSET))(this, CCPFNEJPEPE);
		}

		::System::Void NCEEGOJECII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_NCEEGOJECII_OFFSET))(this);
		}

		::System::Void IAMECCILDLL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_IAMECCILDLL_OFFSET))(this);
		}

		::System::Void KHHIHGDCEKB(::UnityEngine::Vector2 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_KHHIHGDCEKB_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void LIMNAOAGMLG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_LIMNAOAGMLG_OFFSET))(this);
		}

		::System::Void JOLJFBACFEL(::System::Boolean BBPDDIAAEKH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_JOLJFBACFEL_OFFSET))(this, BBPDDIAAEKH);
		}

		::System::Void FDEBBCLHHDA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER_FDEBBCLHHDA_OFFSET))(this);
		}
	};
}
