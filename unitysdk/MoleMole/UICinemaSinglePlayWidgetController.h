#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNOENIFEMDD.h"
#include "unitysdk/Cysharp/Threading/Tasks/PlayerLoopTiming.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/IEIFDNGEDMJ.h"
#include "unitysdk/MoleMole/UICinemaSinglePlayWidgetController_ComboShowState.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/Foundation/Tuple_2.h"
#include "unitysdk/MoleMole/CinemaSingleBeatMapConfig_BeatMap_BeatItem.h"
#include "unitysdk/MoleMole/InputActionEvent.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class AMJGEKJLGHM;
class ECPILLNPDJO;
class FCLJPONJKEO;
class HLPCCDDEIGJ;
class JJEDBGIGFJL;
class LFHHOKCEKDO;
class LGAGBAIGOLH;
class LHHPBODMCLP;
class OOFLOEKGHGD;
class PNGCJBEJHMN;
class PNGCJBEJHMN_HOGLEBIDGAP;
class PNGCJBEJHMN_LOININHBMGH;
class PNGCJBEJHMN_NPNFCLAIIBI;
class PNGCJBEJHMN_OAEELEILCOC;
namespace MoleMole { class UICinemaBubbleBaseContext; }
namespace MoleMole { class UICinemaFeverTipsWidgetController; }
namespace MoleMole { class UICinemaPlayBubble01RightWidgetController; }
namespace MoleMole { class UICinemaPlayBubble01WidgetController; }
namespace MoleMole { class UICinemaSingleBadBubbleWidgetController; }
namespace MoleMole { class UICinemaSingleClearAllBubbleWidgetController; }
namespace MoleMole { class UICinemaSingleMultiClickBubbleRightWidgetController; }
namespace MoleMole { class UICinemaSingleMultiClickBubbleWidgetController; }
namespace MoleMole { class UICinemaSingleSuperBubbleWidgetController; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ABIICFBBMFK_OFFSET UNITYSDK_OFFSET(0x1BF54CC0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ADJGMCGFNNJ_OFFSET UNITYSDK_OFFSET(0x1BF4AFC0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ADMOEIBNAHL_OFFSET UNITYSDK_OFFSET(0x1BF4E190)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_AHPMEOBEGLC_OFFSET UNITYSDK_OFFSET(0x1BF4D650)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_AJOGLOCBIKL_OFFSET UNITYSDK_OFFSET(0x1BF4E500)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_AMLCMJDGOEO_OFFSET UNITYSDK_OFFSET(0x1BF54630)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_BAMPJDGEOPO_OFFSET UNITYSDK_OFFSET(0x1BF524D0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_BGKKLHHPGFA_OFFSET UNITYSDK_OFFSET(0x1BF4BF30)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_BHMKMFBLMLN_OFFSET UNITYSDK_OFFSET(0x1BF4EA50)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_BOMFKBOEOJC_OFFSET UNITYSDK_OFFSET(0x1BF542F0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_BPIHOCFNOCF_OFFSET UNITYSDK_OFFSET(0x1BF4DA90)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_CCJHCHGOAAJ_OFFSET UNITYSDK_OFFSET(0x1BF52C70)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_CFNOKHEBKAE_OFFSET UNITYSDK_OFFSET(0x1BF526E0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_CKGPPECDJCL_OFFSET UNITYSDK_OFFSET(0x1BF51330)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_CLLDDLEMHDM_OFFSET UNITYSDK_OFFSET(0x1BF53600)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_COCFKMIMDCH_OFFSET UNITYSDK_OFFSET(0x1BF4D6F0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_DESTORYEFFECTENTITY_OFFSET UNITYSDK_OFFSET(0x1BF4B400)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_DGFFCKKFAOC_OFFSET UNITYSDK_OFFSET(0x1BF4E4B0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_DHGDDCDAMEC_OFFSET UNITYSDK_OFFSET(0x1BF50E00)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_DMBGJKPKPEF_OFFSET UNITYSDK_OFFSET(0x1BF544A0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_DMGACDEPEOA_OFFSET UNITYSDK_OFFSET(0x1BF519F0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_DOKNAGNPGHM_OFFSET UNITYSDK_OFFSET(0x1BF4D230)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_DPGDGEFBKGP_OFFSET UNITYSDK_OFFSET(0x1BF52420)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_EFFKFKLJKIP_OFFSET UNITYSDK_OFFSET(0x1BF53FE0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_EIOFBNBJMGI_OFFSET UNITYSDK_OFFSET(0x1BF4DFC0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ENDFEVEREFFECT_OFFSET UNITYSDK_OFFSET(0x1BF4AED0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ENDSUPERBUBBLEEFFECT_OFFSET UNITYSDK_OFFSET(0x1BF4B310)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_FDNOHHFGMPH_OFFSET UNITYSDK_OFFSET(0x1BF53590)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_GETVIEW_OFFSET UNITYSDK_OFFSET(0x1BF4DCD0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_GET_ISTICKING_OFFSET UNITYSDK_OFFSET(0x1BF4B590)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_GFMAGMKBGOK_OFFSET UNITYSDK_OFFSET(0x1BF4C900)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_GHIJPNDBDLC_OFFSET UNITYSDK_OFFSET(0x1BF4D040)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_HHMELKHILPP_OFFSET UNITYSDK_OFFSET(0x1BF54300)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_HIPEGOPGHIO_OFFSET UNITYSDK_OFFSET(0x1BF4C7D0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_HKNLGEMJLCH_OFFSET UNITYSDK_OFFSET(0x1BF527A0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_HNFDMMKJCGI_OFFSET UNITYSDK_OFFSET(0x1BF4DB80)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_IAJHCJFMNBB_OFFSET UNITYSDK_OFFSET(0x1BF540C0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_IHLLPPALPAH_OFFSET UNITYSDK_OFFSET(0x1BF4DB10)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_INITSCREENEFFECTPARAMS_OFFSET UNITYSDK_OFFSET(0x1BF4AC00)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_IPHPEDLFDOB_OFFSET UNITYSDK_OFFSET(0x1BF545A0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_IPIKGELMFOD_OFFSET UNITYSDK_OFFSET(0x1BF54D10)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_JFMDKKKICFI_OFFSET UNITYSDK_OFFSET(0x1BF52DC0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_JHJEFHEKFNP_OFFSET UNITYSDK_OFFSET(0x1BF4DF30)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_KAOOFIPFGPG_OFFSET UNITYSDK_OFFSET(0x1BF4DBF0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_KBGJKNAKFBA_OFFSET UNITYSDK_OFFSET(0x1BF52430)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_KBNDEJFCMML_OFFSET UNITYSDK_OFFSET(0x1BF53430)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_KFLPAKHKIAF_OFFSET UNITYSDK_OFFSET(0x1BF51B40)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_LJNHFPGHGDN_OFFSET UNITYSDK_OFFSET(0x1BF54CB0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_LKDHBAJHBKD_OFFSET UNITYSDK_OFFSET(0x1BF4F0D0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_MCACMFDPIEJ_OFFSET UNITYSDK_OFFSET(0x1BF528D0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_MHOPJDKLNKC_OFFSET UNITYSDK_OFFSET(0x1BF4F670)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_MIJFKNBMGNH_OFFSET UNITYSDK_OFFSET(0x1BF50B80)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_MOBOIMEAPCO_OFFSET UNITYSDK_OFFSET(0x1BF4EC50)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_OAGDAABBNLH_OFFSET UNITYSDK_OFFSET(0x1BF4CB90)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_OBDEFPHLFIJ_OFFSET UNITYSDK_OFFSET(0x1BF4DEB0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ODKPOEEPKKB_OFFSET UNITYSDK_OFFSET(0x1BF4FDC0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_OGKJBMAIDNC_OFFSET UNITYSDK_OFFSET(0x1BF52960)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1BF4CA60)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ONDJMDEHMCC_OFFSET UNITYSDK_OFFSET(0x1BF53870)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ONINPUTACTION_OFFSET UNITYSDK_OFFSET(0x1BF4CE60)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ONJNFEPAKJN_OFFSET UNITYSDK_OFFSET(0x1BF53670)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ONNJDBNBAMA_OFFSET UNITYSDK_OFFSET(0x1BF52810)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1BF4CAF0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1BF4BC80)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1BF4BE20)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_PFIOAAKAJKG_OFFSET UNITYSDK_OFFSET(0x1BF4B1D0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_PHOAJIODCKB_OFFSET UNITYSDK_OFFSET(0x1BF52620)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_PLAYFEVERSTARTEFFECT_OFFSET UNITYSDK_OFFSET(0x1BF4AE40)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_PLAYSUPERBUBBLESTARTEFFECT_OFFSET UNITYSDK_OFFSET(0x1BF4B100)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_PPGPMAJPHEG_OFFSET UNITYSDK_OFFSET(0x1BF54AA0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_PPKMBAODNGJ_OFFSET UNITYSDK_OFFSET(0x1BF4EE00)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_PPMHNCMPJEN_OFFSET UNITYSDK_OFFSET(0x1BF4D8C0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_REFRESHCOMBO_OFFSET UNITYSDK_OFFSET(0x1BF51210)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_RESETDATAWHENRESTART_OFFSET UNITYSDK_OFFSET(0x1BF4DD20)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_RESETSOSETTING_OFFSET UNITYSDK_OFFSET(0x1BF4E040)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWBADBUBBLE_1_OFFSET UNITYSDK_OFFSET(0x1BF4F940)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWBADBUBBLE_OFFSET UNITYSDK_OFFSET(0x1BF4F8A0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWCLEARALLBUBBLE_1_OFFSET UNITYSDK_OFFSET(0x1BF506C0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWCLEARALLBUBBLE_OFFSET UNITYSDK_OFFSET(0x1BF50620)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWENTEREFFECT_OFFSET UNITYSDK_OFFSET(0x1BF4B620)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWFEVERTIPSDIALOG_OFFSET UNITYSDK_OFFSET(0x1BF4AD80)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWMULTICLICKBUBBLE_1_OFFSET UNITYSDK_OFFSET(0x1BF4F390)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWMULTICLICKBUBBLE_OFFSET UNITYSDK_OFFSET(0x1BF4F2E0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWNORMALBUBBLE_1_OFFSET UNITYSDK_OFFSET(0x1BF4E790)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWNORMALBUBBLE_OFFSET UNITYSDK_OFFSET(0x1BF4E6F0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWPLAYEREFFECT_OFFSET UNITYSDK_OFFSET(0x1BF4B5A0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWSUPERBUBBLE_1_OFFSET UNITYSDK_OFFSET(0x1BF50000)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWSUPERBUBBLE_OFFSET UNITYSDK_OFFSET(0x1BF4FF60)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_STARTFEVERAPPEAR_OFFSET UNITYSDK_OFFSET(0x1BF518B0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_STARTFEVERUPDATE_OFFSET UNITYSDK_OFFSET(0x1BF50AE0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SWITCHUISHOW_OFFSET UNITYSDK_OFFSET(0x1BF4E320)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_TRYTRIGGERAVATARANIMCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1BF51C70)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_UPDATECOMBOCOUNT_OFFSET UNITYSDK_OFFSET(0x1BF512C0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_UPDATECOMBOMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x1BF51410)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_UPDATESCORE_OFFSET UNITYSDK_OFFSET(0x1BF50C40)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1BF4D3E0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_WAITUNTILTIMECURSOR_OFFSET UNITYSDK_OFFSET(0x1BF4B4B0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BF52150)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1BF51D00)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1BF521B0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER___BASE_ONINPUTACTION_OFFSET UNITYSDK_OFFSET(0x1BF52240)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1BF52270)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1BF52300)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1BF52390)

namespace MoleMole
{
	inline static constexpr unsigned int UICinemaSinglePlayWidgetController_TypeDefinitionIndex = 94252;

	class UICinemaSinglePlayWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_NBBNHHEFDIM()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(UICinemaSinglePlayWidgetController_TypeDefinitionIndex)->GetStaticField(0x10920);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_OPKHPGAMCGG()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(UICinemaSinglePlayWidgetController_TypeDefinitionIndex)->GetStaticField(0x10928);
		}
		::System::Threading::CancellationTokenSource* NCDAJJIIECI; // 0x2B8
		::UnityEngine::Material* DEMCLBDIGHI; // 0x2C0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Material*>* NIPKNBBHGJI; // 0x2C8
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::UnityEngine::Material*>* MJGLLIFEJOB; // 0x2D0
		::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>* AGBBPFJDFJA; // 0x2D8
		::MoleMole::UICinemaFeverTipsWidgetController* HEFKOGHHHCM; // 0x2E0
		::System::Single MGCBFKJDBPD; // 0x2E8
		::System::Boolean KFPFJCKFNFB; // 0x2EC
		::System::Byte _padding0[0x3];
		::MoleMole::Battle::Entity* OPBFNBDAFLL; // 0x2F0
		::MoleMole::Battle::Entity* NKALMBCJLKA; // 0x2F8
		::PNGCJBEJHMN* _view; // 0x300
		::JJEDBGIGFJL* ACGBODKPHCM; // 0x308
		::PNGCJBEJHMN_HOGLEBIDGAP* PKENJOPONHL; // 0x310
		::PNGCJBEJHMN_LOININHBMGH* POJHLNIBELG; // 0x318
		::PNGCJBEJHMN_OAEELEILCOC* NANOANIMDJO; // 0x320
		::MoleMole::UICinemaSingleSuperBubbleWidgetController* HPKAHEBGCOG; // 0x328
		::MoleMole::UICinemaSinglePlayWidgetController_ComboShowState DFPIKLDGICG; // 0x330
		::System::Byte _padding1[0x4];
		::System::String* GAPEJBJFKGP; // 0x338
		::System::String* INAPEHHAHAL; // 0x340
		::System::String* FHNFDPPLDLH; // 0x348
		::System::String* MGHDAEIKHDH; // 0x350
		::System::String* KGAFEEPPOIB; // 0x358
		::System::Int32 OIGMEMLPDJL; // 0x360
		::CNOENIFEMDD NCBNAEJFOLM; // 0x364
		::System::Int32 HLGBOCNLFFM; // 0x368
		::System::Single GJBHNMKBLEC; // 0x36C
		::UnityEngine::Material* KJNFLEJHMIB; // 0x370
		::System::Boolean KMKJPMMFPAP; // 0x378
		::System::Byte _padding2[0x7];
		::UnityEngine::RectTransform* GMIBPJLNCJA; // 0x380
		::System::Single CKALHGGHPCH; // 0x388
		::System::Single NNPBKCKCGGL; // 0x38C
		::System::Single HKGPKOEKADE; // 0x390
		::System::Boolean GJCGHEKPECF; // 0x394
		::System::Byte _padding3[0x3];
		::System::Single DBFJDOMPFHO; // 0x398
		::System::Single PNPFGLAFLGH; // 0x39C
		::System::Single IEBDKKDDKNC; // 0x3A0
		::System::Byte _padding4[0x4];
		::System::Action* AHEJILEEBJA; // 0x3A8
		::System::Action* HNHMELMDKCI; // 0x3B0
		::System::Single CDIMDGHNKBM; // 0x3B8
		::System::Single ILPIIPDJNHL; // 0x3BC
		::System::String* HOFHMNJEIBP; // 0x3C0
		::System::String* DJIEMEPHLLM; // 0x3C8
		::System::Action* BIGLDEEHPDC; // 0x3D0
		::System::Boolean LPGKOJIJENL; // 0x3D8
		::System::Byte _padding5[0x3];
		::System::Single CAHONJPJKDP; // 0x3DC
		::System::Single AKEOMJMDOLB; // 0x3E0
		::System::Byte _padding6[0x4];
		::System::Action* JDAKPLKGDKN; // 0x3E8
		::System::Collections::Generic::List_1<::MoleMole::UICinemaPlayBubble01WidgetController*>* LCEAFMFOGBL; // 0x3F0
		::System::Collections::Generic::List_1<::MoleMole::UICinemaPlayBubble01RightWidgetController*>* AICPFPKNNAP; // 0x3F8
		::System::Collections::Generic::List_1<::MoleMole::UICinemaSingleMultiClickBubbleWidgetController*>* BCKDKBBEHCK; // 0x400
		::System::Collections::Generic::List_1<::MoleMole::UICinemaSingleMultiClickBubbleRightWidgetController*>* ANCNOEGILIN; // 0x408
		::System::Collections::Generic::List_1<::MoleMole::UICinemaSingleBadBubbleWidgetController*>* DKMACCONJBK; // 0x410
		::System::Collections::Generic::List_1<::MoleMole::UICinemaSingleClearAllBubbleWidgetController*>* PDKDCBPLMDD; // 0x418
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::OOFLOEKGHGD*>* AOOKJDONHEM; // 0x420
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* AGNDOAOFOHM; // 0x428
		::System::Collections::Generic::List_1<::OOFLOEKGHGD*>* CGBCNHAJBHH; // 0x430
		::System::Single JBBEENEFALL; // 0x438
		::System::Single MJPMOOPPDFM; // 0x43C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER__CCTOR_OFFSET))();
		}

		::System::Void InitScreenEffectParams()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_INITSCREENEFFECTPARAMS_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask PlayFeverStartEffect()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_PLAYFEVERSTARTEFFECT_OFFSET))(this);
		}

		::System::Void EndFeverEffect(::System::Boolean isDestroyImmediate)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ENDFEVEREFFECT_OFFSET))(this, isDestroyImmediate);
		}

		::System::Void PlaySuperBubbleStartEffect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_PLAYSUPERBUBBLESTARTEFFECT_OFFSET))(this);
		}

		::System::Void EndSuperBubbleEffect(::System::Boolean isDestroyImmediate)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ENDSUPERBUBBLEEFFECT_OFFSET))(this, isDestroyImmediate);
		}

		::System::Void DestoryEffectEntity(::MoleMole::Battle::Entity* effectEntity, ::System::Boolean isDestroyImmediate)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_DESTORYEFFECTENTITY_OFFSET))(this, effectEntity, isDestroyImmediate);
		}

		::Cysharp::Threading::Tasks::UniTask ShowFeverTipsDialog(::System::Boolean show, ::System::Single delayTime)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWFEVERTIPSDIALOG_OFFSET))(this, show, delayTime);
		}

		::Cysharp::Threading::Tasks::UniTask WaitUntilTimeCursor(::System::Single resumeTime, ::System::Threading::CancellationToken token, ::Cysharp::Threading::Tasks::PlayerLoopTiming timing)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Single, ::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::PlayerLoopTiming))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_WAITUNTILTIMECURSOR_OFFSET))(this, resumeTime, token, timing);
		}

		::System::Boolean get_IsTicking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_GET_ISTICKING_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid ShowPlayerEffect(::IEIFDNGEDMJ effectTypeEnum, ::System::Boolean isShow)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::IEIFDNGEDMJ, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWPLAYEREFFECT_OFFSET))(this, effectTypeEnum, isShow);
		}

		::System::Void ShowEnterEffect(::System::Boolean isShow)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWENTEREFFECT_OFFSET))(this, isShow);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Boolean OnInputAction(::MoleMole::InputActionEvent inputAction)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ONINPUTACTION_OFFSET))(this, inputAction);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_UPDATE_OFFSET))(this);
		}

		::PNGCJBEJHMN* GetView()
		{
			return ((::PNGCJBEJHMN*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_GETVIEW_OFFSET))(this);
		}

		::System::Void ResetDataWhenRestart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_RESETDATAWHENRESTART_OFFSET))(this);
		}

		::System::Void ResetSOSetting()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_RESETSOSETTING_OFFSET))(this);
		}

		::System::Void SwitchUIShow(::System::Boolean isShow)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SWITCHUISHOW_OFFSET))(this, isShow);
		}

		::System::Void ShowNormalBubble(::ECPILLNPDJO* bubbleEvent, ::System::String* textmapText, ::System::Func_1<::Foundation::Tuple_2<::System::Int32, ::System::Single>>* onClick)
		{
			return ((::System::Void(*)(::PVOID, ::ECPILLNPDJO*, ::System::String*, ::System::Func_1<::Foundation::Tuple_2<::System::Int32, ::System::Single>>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWNORMALBUBBLE_OFFSET))(this, bubbleEvent, textmapText, onClick);
		}

		::System::Void ShowNormalBubble_1(::ECPILLNPDJO* bubbleEvent, ::System::String* textmapText, ::System::Int32 bubbleLocation, ::System::Single timeDuration, ::MoleMole::CinemaSingleBeatMapConfig_BeatMap_BeatItem item, ::System::Func_1<::Foundation::Tuple_2<::System::Int32, ::System::Single>>* onClick)
		{
			return ((::System::Void(*)(::PVOID, ::ECPILLNPDJO*, ::System::String*, ::System::Int32, ::System::Single, ::MoleMole::CinemaSingleBeatMapConfig_BeatMap_BeatItem, ::System::Func_1<::Foundation::Tuple_2<::System::Int32, ::System::Single>>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWNORMALBUBBLE_1_OFFSET))(this, bubbleEvent, textmapText, bubbleLocation, timeDuration, item, onClick);
		}

		::System::Void ShowMultiClickBubble(::AMJGEKJLGHM* bubbleEvent, ::System::String* textmapText, ::System::Int32 hitNum, ::System::Func_1<::Foundation::Tuple_2<::System::Int32, ::System::Single>>* onClick)
		{
			return ((::System::Void(*)(::PVOID, ::AMJGEKJLGHM*, ::System::String*, ::System::Int32, ::System::Func_1<::Foundation::Tuple_2<::System::Int32, ::System::Single>>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWMULTICLICKBUBBLE_OFFSET))(this, bubbleEvent, textmapText, hitNum, onClick);
		}

		::System::Void ShowMultiClickBubble_1(::AMJGEKJLGHM* bubbleEvent, ::System::String* textmapText, ::System::Int32 hitNum, ::System::Int32 bubbleLocation, ::System::Single timeDuration, ::MoleMole::CinemaSingleBeatMapConfig_BeatMap_BeatItem item, ::System::Func_1<::Foundation::Tuple_2<::System::Int32, ::System::Single>>* onClick)
		{
			return ((::System::Void(*)(::PVOID, ::AMJGEKJLGHM*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Single, ::MoleMole::CinemaSingleBeatMapConfig_BeatMap_BeatItem, ::System::Func_1<::Foundation::Tuple_2<::System::Int32, ::System::Single>>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWMULTICLICKBUBBLE_1_OFFSET))(this, bubbleEvent, textmapText, hitNum, bubbleLocation, timeDuration, item, onClick);
		}

		::System::Void ShowBadBubble(::LHHPBODMCLP* bubbleEvent, ::System::String* textmapText, ::System::Func_1<::System::Int32>* onClick)
		{
			return ((::System::Void(*)(::PVOID, ::LHHPBODMCLP*, ::System::String*, ::System::Func_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWBADBUBBLE_OFFSET))(this, bubbleEvent, textmapText, onClick);
		}

		::System::Void ShowBadBubble_1(::LHHPBODMCLP* bubbleEvent, ::System::String* textmapText, ::System::Int32 bubbleLocation, ::System::Single timeDuration, ::MoleMole::CinemaSingleBeatMapConfig_BeatMap_BeatItem item, ::System::Func_1<::System::Int32>* onClick)
		{
			return ((::System::Void(*)(::PVOID, ::LHHPBODMCLP*, ::System::String*, ::System::Int32, ::System::Single, ::MoleMole::CinemaSingleBeatMapConfig_BeatMap_BeatItem, ::System::Func_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWBADBUBBLE_1_OFFSET))(this, bubbleEvent, textmapText, bubbleLocation, timeDuration, item, onClick);
		}

		::System::Void ShowSuperBubble(::LFHHOKCEKDO* bubbleEvent, ::System::String* textmapText, ::System::Int32 hitNum, ::System::Func_1<::Foundation::Tuple_2<::System::Int32, ::System::Single>>* onClick)
		{
			return ((::System::Void(*)(::PVOID, ::LFHHOKCEKDO*, ::System::String*, ::System::Int32, ::System::Func_1<::Foundation::Tuple_2<::System::Int32, ::System::Single>>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWSUPERBUBBLE_OFFSET))(this, bubbleEvent, textmapText, hitNum, onClick);
		}

		::System::Void ShowSuperBubble_1(::LFHHOKCEKDO* bubbleEvent, ::System::String* textmapText, ::System::Int32 hitNum, ::System::Single timeDuration, ::System::Func_1<::Foundation::Tuple_2<::System::Int32, ::System::Single>>* onClick)
		{
			return ((::System::Void(*)(::PVOID, ::LFHHOKCEKDO*, ::System::String*, ::System::Int32, ::System::Single, ::System::Func_1<::Foundation::Tuple_2<::System::Int32, ::System::Single>>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWSUPERBUBBLE_1_OFFSET))(this, bubbleEvent, textmapText, hitNum, timeDuration, onClick);
		}

		::System::Void ShowClearAllBubble(::FCLJPONJKEO* bubbleEvent, ::System::String* textmapText, ::System::Func_1<::Foundation::Tuple_2<::System::Int32, ::System::Single>>* onClick)
		{
			return ((::System::Void(*)(::PVOID, ::FCLJPONJKEO*, ::System::String*, ::System::Func_1<::Foundation::Tuple_2<::System::Int32, ::System::Single>>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWCLEARALLBUBBLE_OFFSET))(this, bubbleEvent, textmapText, onClick);
		}

		::System::Void ShowClearAllBubble_1(::FCLJPONJKEO* bubbleEvent, ::System::String* textmapText, ::System::Int32 bubbleLocation, ::System::Single timeDuration, ::MoleMole::CinemaSingleBeatMapConfig_BeatMap_BeatItem item, ::System::Func_1<::Foundation::Tuple_2<::System::Int32, ::System::Single>>* onClick)
		{
			return ((::System::Void(*)(::PVOID, ::FCLJPONJKEO*, ::System::String*, ::System::Int32, ::System::Single, ::MoleMole::CinemaSingleBeatMapConfig_BeatMap_BeatItem, ::System::Func_1<::Foundation::Tuple_2<::System::Int32, ::System::Single>>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_SHOWCLEARALLBUBBLE_1_OFFSET))(this, bubbleEvent, textmapText, bubbleLocation, timeDuration, item, onClick);
		}

		::System::Void StartFeverUpdate(::HLPCCDDEIGJ* feverEvent, ::System::Action* onFeverEnd)
		{
			return ((::System::Void(*)(::PVOID, ::HLPCCDDEIGJ*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_STARTFEVERUPDATE_OFFSET))(this, feverEvent, onFeverEnd);
		}

		::System::Void UpdateScore(::System::Int32 score, ::CNOENIFEMDD level)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::CNOENIFEMDD))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_UPDATESCORE_OFFSET))(this, score, level);
		}

		::System::Void RefreshCombo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_REFRESHCOMBO_OFFSET))(this);
		}

		::System::Void UpdateComboCount(::System::Int32 newCount)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_UPDATECOMBOCOUNT_OFFSET))(this, newCount);
		}

		::System::Void UpdateComboMultiplier(::System::Single newMulti)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_UPDATECOMBOMULTIPLIER_OFFSET))(this, newMulti);
		}

		::System::Void StartFeverAppear(::LGAGBAIGOLH* feverAppearEvent)
		{
			return ((::System::Void(*)(::PVOID, ::LGAGBAIGOLH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_STARTFEVERAPPEAR_OFFSET))(this, feverAppearEvent);
		}

		::System::Boolean TryTriggerAvatarAnimCountdown(::System::Single totalAnimTime, ::System::Action* onFinish)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_TRYTRIGGERAVATARANIMCOUNTDOWN_OFFSET))(this, totalAnimTime, onFinish);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Boolean __base_OnInputAction(::MoleMole::InputActionEvent P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER___BASE_ONINPUTACTION_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void DPGDGEFBKGP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_DPGDGEFBKGP_OFFSET))(this);
		}

		::System::Void COCFKMIMDCH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_COCFKMIMDCH_OFFSET))(this);
		}

		::System::Boolean DOKNAGNPGHM(::MoleMole::InputActionEvent APKNHGCKHGJ)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_DOKNAGNPGHM_OFFSET))(this, APKNHGCKHGJ);
		}

		::System::Void EIOFBNBJMGI(::System::Boolean BPMFPJDELJM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_EIOFBNBJMGI_OFFSET))(this, BPMFPJDELJM);
		}

		::System::Void BAMPJDGEOPO(::System::Boolean IPHPHBNMFAM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_BAMPJDGEOPO_OFFSET))(this, IPHPHBNMFAM);
		}

		::System::Void HIPEGOPGHIO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_HIPEGOPGHIO_OFFSET))(this);
		}

		::System::Void HKNLGEMJLCH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_HKNLGEMJLCH_OFFSET))(this);
		}

		::MoleMole::UICinemaBubbleBaseContext* ODKPOEEPKKB(::System::String* PDHDOKJHDDF, ::System::Int32 JFKOAJDOJNE, ::System::Int32 IHAEBDELAHG, ::System::Single KGJPNGEAOGN, ::System::Action* OENLGEEJNFF, ::System::Func_1<::System::Int32>* DNOHMBPMGJI)
		{
			return ((::MoleMole::UICinemaBubbleBaseContext*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Action*, ::System::Func_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ODKPOEEPKKB_OFFSET))(this, PDHDOKJHDDF, JFKOAJDOJNE, IHAEBDELAHG, KGJPNGEAOGN, OENLGEEJNFF, DNOHMBPMGJI);
		}

		::System::Void ONNJDBNBAMA(::System::Boolean NKDPDIAJEJM, ::System::Action* MFJDDAMMHLM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ONNJDBNBAMA_OFFSET))(this, NKDPDIAJEJM, MFJDDAMMHLM);
		}

		::System::Void CFNOKHEBKAE(::System::Boolean LHCICNNIDGJ, ::System::Action* MFJDDAMMHLM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_CFNOKHEBKAE_OFFSET))(this, LHCICNNIDGJ, MFJDDAMMHLM);
		}

		::System::Void AJOGLOCBIKL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_AJOGLOCBIKL_OFFSET))(this);
		}

		::System::Void DMGACDEPEOA(::System::Single BIIKIGEJLND, ::System::Single JNNKCFMELBE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_DMGACDEPEOA_OFFSET))(this, BIIKIGEJLND, JNNKCFMELBE);
		}

		::System::Void DHGDDCDAMEC(::System::Int32 GJLCGNMEKKC, ::Il2CppArray<::System::Boolean>*& MHEEEKKKIAM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Boolean>*&))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_DHGDDCDAMEC_OFFSET))(this, GJLCGNMEKKC, MHEEEKKKIAM);
		}

		::System::Boolean GHIJPNDBDLC(::MoleMole::InputActionEvent APKNHGCKHGJ, ::System::Int32 JFKOAJDOJNE)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_GHIJPNDBDLC_OFFSET))(this, APKNHGCKHGJ, JFKOAJDOJNE);
		}

		::System::Boolean CCJHCHGOAAJ(::System::Int32 ALMCKCHJPOP)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_CCJHCHGOAAJ_OFFSET))(this, ALMCKCHJPOP);
		}

		::System::Void HNFDMMKJCGI(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_HNFDMMKJCGI_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void PPMHNCMPJEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_PPMHNCMPJEN_OFFSET))(this);
		}

		::System::Void OBDEFPHLFIJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_OBDEFPHLFIJ_OFFSET))(this);
		}

		::System::Void JFMDKKKICFI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_JFMDKKKICFI_OFFSET))(this);
		}

		::System::Void KBNDEJFCMML(::System::Int32 DDCDAACPFMH, ::System::Single KNBIGKCEGJH, ::UnityEngine::Transform* LACOJHEDFBC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_KBNDEJFCMML_OFFSET))(this, DDCDAACPFMH, KNBIGKCEGJH, LACOJHEDFBC);
		}

		::UnityEngine::Camera* FDNOHHFGMPH()
		{
			return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_FDNOHHFGMPH_OFFSET))(this);
		}

		::System::Void KBGJKNAKFBA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_KBGJKNAKFBA_OFFSET))(this);
		}

		::System::Void CLLDDLEMHDM(::PNGCJBEJHMN_NPNFCLAIIBI* AAEBCIMDPNK)
		{
			return ((::System::Void(*)(::PVOID, ::PNGCJBEJHMN_NPNFCLAIIBI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_CLLDDLEMHDM_OFFSET))(this, AAEBCIMDPNK);
		}

		::PNGCJBEJHMN_NPNFCLAIIBI* BHMKMFBLMLN(::System::Int32 PPIIKKAALKJ)
		{
			return ((::PNGCJBEJHMN_NPNFCLAIIBI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_BHMKMFBLMLN_OFFSET))(this, PPIIKKAALKJ);
		}

		::System::Void LKDHBAJHBKD(::MoleMole::CinemaSingleBeatMapConfig_BeatMap_BeatItem NLIGAOIEMNM, ::System::Int32 ALMCKCHJPOP, ::System::Boolean NKDPDIAJEJM, ::OOFLOEKGHGD* PMMEIGKPMIM)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::CinemaSingleBeatMapConfig_BeatMap_BeatItem, ::System::Int32, ::System::Boolean, ::OOFLOEKGHGD*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_LKDHBAJHBKD_OFFSET))(this, NLIGAOIEMNM, ALMCKCHJPOP, NKDPDIAJEJM, PMMEIGKPMIM);
		}

		::System::Void JHJEFHEKFNP(::System::Boolean MJGKKFOJGKP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_JHJEFHEKFNP_OFFSET))(this, MJGKKFOJGKP);
		}

		::System::Void OAGDAABBNLH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_OAGDAABBNLH_OFFSET))(this);
		}

		::System::Void ONDJMDEHMCC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ONDJMDEHMCC_OFFSET))(this);
		}

		::System::Void MIJFKNBMGNH(::System::String* OBNIEHHJDBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_MIJFKNBMGNH_OFFSET))(this, OBNIEHHJDBI);
		}

		::MoleMole::UICinemaBubbleBaseContext* MOBOIMEAPCO(::System::String* PDHDOKJHDDF, ::System::Int32 JFKOAJDOJNE, ::System::Int32 IHAEBDELAHG, ::System::Single KGJPNGEAOGN, ::System::Action* OENLGEEJNFF, ::System::Func_1<::System::Int32>* DNOHMBPMGJI, ::System::Action* PLNGLJDMKHK)
		{
			return ((::MoleMole::UICinemaBubbleBaseContext*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Action*, ::System::Func_1<::System::Int32>*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_MOBOIMEAPCO_OFFSET))(this, PDHDOKJHDDF, JFKOAJDOJNE, IHAEBDELAHG, KGJPNGEAOGN, OENLGEEJNFF, DNOHMBPMGJI, PLNGLJDMKHK);
		}

		::System::Void EFFKFKLJKIP(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_EFFKFKLJKIP_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void PHOAJIODCKB(::System::Boolean LHCICNNIDGJ, ::System::Action* MFJDDAMMHLM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_PHOAJIODCKB_OFFSET))(this, LHCICNNIDGJ, MFJDDAMMHLM);
		}

		::System::Void IAJHCJFMNBB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_IAJHCJFMNBB_OFFSET))(this);
		}

		::System::Void BOMFKBOEOJC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_BOMFKBOEOJC_OFFSET))(this);
		}

		::System::Void ADJGMCGFNNJ(::System::Boolean BAOFJNDGGCL, ::System::Boolean GDOIJEMBLIO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ADJGMCGFNNJ_OFFSET))(this, BAOFJNDGGCL, GDOIJEMBLIO);
		}

		::System::Void HHMELKHILPP(::System::Int32 ALMCKCHJPOP, ::System::Boolean OECLKLAOAPA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_HHMELKHILPP_OFFSET))(this, ALMCKCHJPOP, OECLKLAOAPA);
		}

		::System::Void DMBGJKPKPEF(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_DMBGJKPKPEF_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void BGKKLHHPGFA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_BGKKLHHPGFA_OFFSET))(this);
		}

		::System::Void GFMAGMKBGOK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_GFMAGMKBGOK_OFFSET))(this);
		}

		::System::Void PFIOAAKAJKG(::System::Boolean BAOFJNDGGCL, ::System::Boolean GDOIJEMBLIO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_PFIOAAKAJKG_OFFSET))(this, BAOFJNDGGCL, GDOIJEMBLIO);
		}

		::System::Void ONJNFEPAKJN(::UnityEngine::Transform* GCPKEFFDNMP, ::UnityEngine::UI::Extension::UILocalizationText* EAPIOCPOBAL, ::UnityEngine::UI::Extension::UILocalizationText* GLKOOLIGJBF, ::UnityEngine::UI::Extension::UILocalizationText* JLAOIMKMFLH)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::UI::Extension::UILocalizationText*, ::UnityEngine::UI::Extension::UILocalizationText*, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ONJNFEPAKJN_OFFSET))(this, GCPKEFFDNMP, EAPIOCPOBAL, GLKOOLIGJBF, JLAOIMKMFLH);
		}

		::System::Void OGKJBMAIDNC(::System::Single AEOFCKCNHFE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_OGKJBMAIDNC_OFFSET))(this, AEOFCKCNHFE);
		}

		::System::String* IPHPEDLFDOB(::IEIFDNGEDMJ HMNKEGGLKAD)
		{
			return ((::System::String*(*)(::PVOID, ::IEIFDNGEDMJ))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_IPHPEDLFDOB_OFFSET))(this, HMNKEGGLKAD);
		}

		::System::Void DGFFCKKFAOC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_DGFFCKKFAOC_OFFSET))(this);
		}

		::System::Void KFLPAKHKIAF(::System::Single GIGDNIBCPBI, ::System::Single NHOLGJKEHLE, ::System::Action* OJOGGEBCDBB, ::System::Action* LJLGEDDLIIK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_KFLPAKHKIAF_OFFSET))(this, GIGDNIBCPBI, NHOLGJKEHLE, OJOGGEBCDBB, LJLGEDDLIIK);
		}

		::System::Void CKGPPECDJCL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_CKGPPECDJCL_OFFSET))(this);
		}

		::System::Boolean AHPMEOBEGLC(::System::Single JIFKLPMPILA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_AHPMEOBEGLC_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void AMLCMJDGOEO(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_AMLCMJDGOEO_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Collections::Generic::List_1<::System::String*>* PPGPMAJPHEG(::System::Int32 GPBBLLJJGAN)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_PPGPMAJPHEG_OFFSET))(this, GPBBLLJJGAN);
		}

		::System::Void ADMOEIBNAHL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ADMOEIBNAHL_OFFSET))(this);
		}

		::OOFLOEKGHGD* MHOPJDKLNKC(::System::Boolean MMNFJHJMCOG, ::UnityEngine::Transform* EDNOOFNDLIO, ::MoleMole::UICinemaBubbleBaseContext* JFOCNGJBBPF)
		{
			return ((::OOFLOEKGHGD*(*)(::PVOID, ::System::Boolean, ::UnityEngine::Transform*, ::MoleMole::UICinemaBubbleBaseContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_MHOPJDKLNKC_OFFSET))(this, MMNFJHJMCOG, EDNOOFNDLIO, JFOCNGJBBPF);
		}

		::System::Void LJNHFPGHGDN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_LJNHFPGHGDN_OFFSET))(this);
		}

		::System::Void BPIHOCFNOCF(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_BPIHOCFNOCF_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void KAOOFIPFGPG(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_KAOOFIPFGPG_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Boolean ABIICFBBMFK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_ABIICFBBMFK_OFFSET))(this);
		}

		::System::Void MCACMFDPIEJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_MCACMFDPIEJ_OFFSET))(this);
		}

		::OOFLOEKGHGD* PPKMBAODNGJ(::System::Boolean MMNFJHJMCOG, ::UnityEngine::Transform* EDNOOFNDLIO, ::MoleMole::UICinemaBubbleBaseContext* JFOCNGJBBPF)
		{
			return ((::OOFLOEKGHGD*(*)(::PVOID, ::System::Boolean, ::UnityEngine::Transform*, ::MoleMole::UICinemaBubbleBaseContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_PPKMBAODNGJ_OFFSET))(this, MMNFJHJMCOG, EDNOOFNDLIO, JFOCNGJBBPF);
		}

		::System::Void IPIKGELMFOD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_IPIKGELMFOD_OFFSET))(this);
		}

		::System::Void IHLLPPALPAH(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER_IHLLPPALPAH_OFFSET))(this, JIFKLPMPILA);
		}
	};
}
