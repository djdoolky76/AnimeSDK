#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/MoleMole/UIBase3DModelController.h"
#include "unitysdk/MoleMole/UIGachaPerformance3DModelController_CameraInfo.h"
#include "unitysdk/MoleMole/UIGachaPerformance3DModelController_GachaSkipAllType.h"
#include "unitysdk/MoleMole/UIGachaPerformance3DModelController_GachaStageType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AJDNFEJLAOG;
class BBGBBECMGGA;
class EMKOOGNPMFI;
class GKLPPJCNNKA;
class IJHACKFLHBM;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIGachaPerformance3DModelController_CharacterColorCorrectionParams; }
namespace MoleMole { class UIGachaStage3DModelControllerBase; }
namespace MoleMole::Config { class ConfigGachaPerformMisc; }
namespace MoleMole::Config { class ConfigHollowChessboardCamera; }
namespace MoleMole::EffectSimulate { class NapEffectSimulatorMgr; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Playables { class PlayableDirector; }
namespace UnityEngine::Rendering::Universal { class GaussianBlur; }

#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_ABPNLOOMHFH_OFFSET UNITYSDK_OFFSET(0x1B27D660)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_ADDEKMAKPKE_OFFSET UNITYSDK_OFFSET(0x1B27D610)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_AGKOAIALHGD_OFFSET UNITYSDK_OFFSET(0x1B273970)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_ALLOWTONEXTITEM_OFFSET UNITYSDK_OFFSET(0x1B271CE0)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_BJJIFDPHDGN_OFFSET UNITYSDK_OFFSET(0x1B26C8E0)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_BKACIHKNOBD_OFFSET UNITYSDK_OFFSET(0x1B27C770)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_BMADCHFKEEH_OFFSET UNITYSDK_OFFSET(0x1B2728C0)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_BNNMJFNPJNH_OFFSET UNITYSDK_OFFSET(0x1B26D620)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_CHFCEPPLDKN_OFFSET UNITYSDK_OFFSET(0x1B273FA0)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_CIMEALGNBJI_OFFSET UNITYSDK_OFFSET(0x1B26E580)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_CNCOEGOGGLD_OFFSET UNITYSDK_OFFSET(0x1B27C280)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_DAELADFHFBC_OFFSET UNITYSDK_OFFSET(0x1B26F1B0)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_EBANCNNPMOA_OFFSET UNITYSDK_OFFSET(0x1B27CC50)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_EMHOHFHNNKP_OFFSET UNITYSDK_OFFSET(0x1B273E70)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_EPMMDHDDFGE_OFFSET UNITYSDK_OFFSET(0x1B273720)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_FADEOUTEFFECT_OFFSET UNITYSDK_OFFSET(0x1B278AF0)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_FAFCIEBBIHC_OFFSET UNITYSDK_OFFSET(0x1B27D600)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_FIRECAMERAEFFECT_OFFSET UNITYSDK_OFFSET(0x1B278920)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_FIRESTAGEEFFECT_OFFSET UNITYSDK_OFFSET(0x1B277CD0)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_FIRETVEFFECT_OFFSET UNITYSDK_OFFSET(0x1B277B80)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_FNCIGGPFKMI_OFFSET UNITYSDK_OFFSET(0x1B278F30)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_FOLBLOPCHJE_OFFSET UNITYSDK_OFFSET(0x1B274E00)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_GCCMPPMLMBE_OFFSET UNITYSDK_OFFSET(0x1B26EF70)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_GET_CAMERATRANSFORM_OFFSET UNITYSDK_OFFSET(0x1B27B790)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_GET_CURITEMSTAGECTRLER_OFFSET UNITYSDK_OFFSET(0x1B27B510)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_GET_ISENDINGPERFORMING_OFFSET UNITYSDK_OFFSET(0x1B27B6F0)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_GET_ISFIRSTITEMPERFORMING_OFFSET UNITYSDK_OFFSET(0x1B27A400)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_GET_ISLASTITEMPERFORMING_OFFSET UNITYSDK_OFFSET(0x1B27B740)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_GET_ISMUTESPEEDUP_OFFSET UNITYSDK_OFFSET(0x1B27B530)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_GET_NEXTITEMPROTECTTIMER_OFFSET UNITYSDK_OFFSET(0x1B27B520)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_GET_PERFORMEDPHASECOUNT_OFFSET UNITYSDK_OFFSET(0x1B27B500)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_GIGPNLBAPBO_OFFSET UNITYSDK_OFFSET(0x1B277EA0)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_GILDIMNMHFG_OFFSET UNITYSDK_OFFSET(0x1B27C780)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_GJICENHCFKI_OFFSET UNITYSDK_OFFSET(0x1B273840)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_HANDLEITEMSTAGERARITYPERFORM_OFFSET UNITYSDK_OFFSET(0x1B279580)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_HANDLEITEMSTAGERARITYSPERFORM_OFFSET UNITYSDK_OFFSET(0x1B27A470)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_HANDLEPLAYTEXTSHOTTIMELINE_OFFSET UNITYSDK_OFFSET(0x1B27A9E0)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_HANDLERESETGAUSSIANBLURPARAMS_OFFSET UNITYSDK_OFFSET(0x1B27A4B0)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_HANDLETVRARITYSPERFORM_OFFSET UNITYSDK_OFFSET(0x1B2792C0)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_HGHELHFEJMJ_OFFSET UNITYSDK_OFFSET(0x1B26EA40)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_HJEPNFFNJOC_OFFSET UNITYSDK_OFFSET(0x1B27BC30)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_HJHLJFEJDKG_OFFSET UNITYSDK_OFFSET(0x1B2716A0)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_HNPAKHOFELH_OFFSET UNITYSDK_OFFSET(0x1B26F7F0)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_IFCOFNNLNAK_OFFSET UNITYSDK_OFFSET(0x1B27D420)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_IJGMPBNIMLP_OFFSET UNITYSDK_OFFSET(0x1B27D430)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_ILINKEIOODP_OFFSET UNITYSDK_OFFSET(0x1B27D500)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_KCDPDGOPEEI_OFFSET UNITYSDK_OFFSET(0x1B27BE80)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_KJDOACLKKHB_OFFSET UNITYSDK_OFFSET(0x1B27D440)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_KMFHCBONHPK_OFFSET UNITYSDK_OFFSET(0x1B26C950)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1B26F320)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_LEGCPMCAJJD_OFFSET UNITYSDK_OFFSET(0x1B27C520)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_MGHBFNPBFHE_OFFSET UNITYSDK_OFFSET(0x1B27BD50)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_MMAABGNJCCD_OFFSET UNITYSDK_OFFSET(0x1B27D710)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_NDHCOMIIGFK_OFFSET UNITYSDK_OFFSET(0x1B27C440)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_NFFIEHIOJEC_OFFSET UNITYSDK_OFFSET(0x1B26CE30)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_NIGIGNLJBFM_OFFSET UNITYSDK_OFFSET(0x1B27CC60)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1B26D010)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_ONSCREENEFFECTEND_OFFSET UNITYSDK_OFFSET(0x1B27A720)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1B26D0D0)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B26D660)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1B26AB20)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B26CA60)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_OPPOBOFEAFN_OFFSET UNITYSDK_OFFSET(0x1B274140)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PCKFLKCJKJL_OFFSET UNITYSDK_OFFSET(0x1B27C760)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PLAYCAMERASHAKE_OFFSET UNITYSDK_OFFSET(0x1B271860)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PLAYCHARACTERLIGHTSTL_OFFSET UNITYSDK_OFFSET(0x1B276120)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PLAYCLOSEUPTL_OFFSET UNITYSDK_OFFSET(0x1B2744E0)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PLAYITEMSHAKE_OFFSET UNITYSDK_OFFSET(0x1B27A7C0)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PLAYNONGACHACAMFOV_OFFSET UNITYSDK_OFFSET(0x1B274420)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PLAYSCENELIGHTSTL_OFFSET UNITYSDK_OFFSET(0x1B2766E0)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PLAYSHOWLIGHTSTL_OFFSET UNITYSDK_OFFSET(0x1B2761A0)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PLAYSTAGEROTATESCREENEFFECTS_OFFSET UNITYSDK_OFFSET(0x1B27A930)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PLAYSTAGETEXSHEETBYBLACKBOARD_OFFSET UNITYSDK_OFFSET(0x1B271080)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PLAYSTAGETEXSHEET_OFFSET UNITYSDK_OFFSET(0x1B271210)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PLAYTVEFFECTANIM_OFFSET UNITYSDK_OFFSET(0x1B279060)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PLAYTVSCENELIGHTSTL_OFFSET UNITYSDK_OFFSET(0x1B277610)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PMJOBKGPBJH_OFFSET UNITYSDK_OFFSET(0x1B27BD40)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_ROTATECAMERA_OFFSET UNITYSDK_OFFSET(0x1B2713A0)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_ROTATEWEAPON_OFFSET UNITYSDK_OFFSET(0x1B271B40)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_SETTVMATPROPERTY_OFFSET UNITYSDK_OFFSET(0x1B27A820)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_SKIPALL_OFFSET UNITYSDK_OFFSET(0x1B272010)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_STARTPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x1B26CF40)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_STOPCAMERATL_OFFSET UNITYSDK_OFFSET(0x1B273160)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_STOPEFFECT_OFFSET UNITYSDK_OFFSET(0x1B278E30)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_STOPTVEFFECTANIM_OFFSET UNITYSDK_OFFSET(0x1B279190)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1B26E0E0)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B27B7F0)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1B27BAB0)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER___BASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1B27BB40)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B27BC00)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1B27BC10)
#define MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B27BC20)

namespace MoleMole
{
	inline static constexpr unsigned int UIGachaPerformance3DModelController_TypeDefinitionIndex = 92397;

	class UIGachaPerformance3DModelController : public ::MoleMole::UIBase3DModelController
	{
	public:
		static ::System::Single* StaticGet_StartRotateCamTime()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(UIGachaPerformance3DModelController_TypeDefinitionIndex)->GetStaticField(0xF230);
		}
		// static const ::System::Int32 JIDCMAJPBBM = 0xC; // 0x0
		// static const ::System::Int32 JFKHODIFNBM = 0x8; // 0x0
		// static const ::System::String* BNAMJFKAIDO; // 0x0
		// static const ::System::String* HPCPKDANPEL; // 0x0
		// static const ::System::String* JKFABHMCAIM; // 0x0
		::IJHACKFLHBM* _view; // 0x360
		::System::String* JCCEMBOMGHC; // 0x368
		::System::String* EDFKEIBOJHI; // 0x370
		::System::String* JEPHBGAMCOC; // 0x378
		::System::String* BGOKBJKHAIO; // 0x380
		::System::String* DHNKNKMOMEH; // 0x388
		::AJDNFEJLAOG* _player; // 0x390
		::System::Action* AHEIHDCEAKO; // 0x398
		::System::Collections::Generic::List_1<::System::Int32>* JMPAMJPECOL; // 0x3A0
		::System::Boolean LAEBGKPKPNB; // 0x3A8
		::System::Byte _padding0[0x3];
		::System::Int32 IGMPKLDHGKP; // 0x3AC
		::System::Int32 DBPMKHLMFMD; // 0x3B0
		::System::Int32 AKMPCKNFFDB; // 0x3B4
		::MoleMole::Config::ConfigGachaPerformMisc* IFLDMJPEFOO; // 0x3B8
		::GKLPPJCNNKA* PJFHHHOLPHF; // 0x3C0
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::MoleMole::UIGachaStage3DModelControllerBase*>* GPEALIFEIOK; // 0x3C8
		::MoleMole::UIGachaStage3DModelControllerBase* IBECHACNONF; // 0x3D0
		::MoleMole::UIGachaStage3DModelControllerBase* HKOHCDMCCKD; // 0x3D8
		::MoleMole::UIGachaStage3DModelControllerBase* BPDMKPMNILI; // 0x3E0
		::System::Boolean CALHNEKDEDF; // 0x3E8
		::System::Byte _padding1[0x3];
		::System::Single POGLAIIAFCK; // 0x3EC
		::System::Single FBBMFKJCALA; // 0x3F0
		::System::Single MPNEIFEGNOI; // 0x3F4
		::System::Single GOAPKNBAECK; // 0x3F8
		::System::Byte _padding2[0x4];
		::UnityEngine::AnimationCurve* DECMCMKHOJF; // 0x400
		::System::Single OBPKAOEPGGK; // 0x408
		::System::Single MEOHNDBICEP; // 0x40C
		::System::Single EAFNPGHEGPI; // 0x410
		::System::Boolean LJIHGJECHBL; // 0x414
		::System::Byte _padding3[0x3];
		::UnityEngine::Vector3 PAHFGGNNGHC; // 0x418
		::System::Byte _padding4[0x4];
		::MoleMole::Config::ConfigHollowChessboardCamera* JMMBNIAFBBN; // 0x428
		::EMKOOGNPMFI* OFDPCFGFLGA; // 0x430
		::UnityEngine::Camera* BLJCPOJAOCD; // 0x438
		::System::Single _KEAGNMIPJJO_k__BackingField; // 0x440
		::System::Boolean HFBLIFDPOKD; // 0x444
		::System::Byte _padding5[0x3];
		::MoleMole::UIGachaPerformance3DModelController_GachaSkipAllType EHAGKJEMAPD; // 0x448
		::System::Int32 NFGOMGDAPHC; // 0x44C
		::System::Boolean GPPNNDKAMMK; // 0x450
		::System::Boolean EHEKMFONJHN; // 0x451
		::System::Byte _padding6[0x2];
		::System::Single HGLADOOINDP; // 0x454
		::UnityEngine::AnimationCurve* EEHLKOFGPHN; // 0x458
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::GameObject*>* IHDCPIAMBDB; // 0x460
		::UnityEngine::Playables::PlayableDirector* HFJBLPFIBAJ; // 0x468
		::MoleMole::UIGachaPerformance3DModelController_CameraInfo KKFLMAMDFEP; // 0x470
		::System::Boolean KOFCFCIIGMF; // 0x498
		::System::Byte _padding7[0x7];
		::Il2CppArray<::UnityEngine::GameObject*>* KKPADDFMCFA; // 0x4A0
		::Il2CppArray<::UnityEngine::GameObject*>* CNMGBJBHNFA; // 0x4A8
		::Il2CppArray<::UnityEngine::Color>* CCPCFGJICAC; // 0x4B0
		::UnityEngine::Playables::PlayableDirector* NHJGMANKLOF; // 0x4B8
		::UnityEngine::Playables::PlayableDirector* DMLBIJBDPIB; // 0x4C0
		::System::Int32 NGEAEOFOFJA; // 0x4C8
		::Foundation::Coroutine::CoroutineHandle MHCJPOGDCHA; // 0x4CC
		::UnityEngine::Rendering::Universal::GaussianBlur* NECKIBFGPEL; // 0x4D0
		::MoleMole::UIGachaPerformance3DModelController_CharacterColorCorrectionParams* GEPOCDJDCDB; // 0x4D8
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::GameObject*>* PBILCEMKAHL; // 0x4E0
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::UnityEngine::GameObject*>* ALGIFHGBKEC; // 0x4E8
		::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::EffectSimulate::NapEffectSimulatorMgr*>* EDLNJFNOJHK; // 0x4F0
		::MoleMole::UIGachaPerformance3DModelController_GachaStageType PCBFKDENGMH; // 0x4F8
		::System::Byte _padding8[0x4];
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Light*, ::System::Boolean>* ECKPHFGJLGG; // 0x500
		::BBGBBECMGGA* DHKLKBJEHHH; // 0x508
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::String*>* OHEKEEAFDDA; // 0x510
		::UnityEngine::Playables::PlayableDirector* KALMICIDPMA; // 0x518
		::UnityEngine::Playables::PlayableDirector* DLPHMHLENBI; // 0x520
		::UnityEngine::Playables::PlayableDirector* NLIFKIEJEFP; // 0x528
		::System::Collections::Generic::HashSet_1<::System::String*>* BFIIEPOKDBP; // 0x530
		::System::Collections::Generic::HashSet_1<::System::String*>* DDJBPPCEJFM; // 0x538

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_ONUICLOSE_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void StartPerformance()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_STARTPERFORMANCE_OFFSET))(this);
		}

		::System::Void PlayStageTexSheetByBlackboard(::MoleMole::UIGachaPerformance3DModelController_GachaStageType stageType, ::System::Int32 tvIndex, ::System::String* startTexSheetBlackboard, ::System::Boolean isStartTexSheetVideo, ::System::String* loopTexSheetBlackboard, ::System::Boolean isLoopTexSheetVideo, ::System::String* endTexSheetBlackboard, ::System::Boolean isEndTexSheetVideo)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGachaPerformance3DModelController_GachaStageType, ::System::Int32, ::System::String*, ::System::Boolean, ::System::String*, ::System::Boolean, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PLAYSTAGETEXSHEETBYBLACKBOARD_OFFSET))(this, stageType, tvIndex, startTexSheetBlackboard, isStartTexSheetVideo, loopTexSheetBlackboard, isLoopTexSheetVideo, endTexSheetBlackboard, isEndTexSheetVideo);
		}

		::System::Void PlayStageTexSheet(::MoleMole::UIGachaPerformance3DModelController_GachaStageType stageType, ::System::Int32 tvIndex, ::System::String* startTexSheet, ::System::Boolean isStartTexSheetVideo, ::System::String* loopTexSheet, ::System::Boolean isLoopTexSheetVideo, ::System::String* endTexSheet, ::System::Boolean isEndTexSheetVideo)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGachaPerformance3DModelController_GachaStageType, ::System::Int32, ::System::String*, ::System::Boolean, ::System::String*, ::System::Boolean, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PLAYSTAGETEXSHEET_OFFSET))(this, stageType, tvIndex, startTexSheet, isStartTexSheetVideo, loopTexSheet, isLoopTexSheetVideo, endTexSheet, isEndTexSheetVideo);
		}

		::System::Void RotateCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_ROTATECAMERA_OFFSET))(this);
		}

		::System::Void PlayCameraShake(::System::String* camShakeKey)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PLAYCAMERASHAKE_OFFSET))(this, camShakeKey);
		}

		::System::Void RotateWeapon()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_ROTATEWEAPON_OFFSET))(this);
		}

		::System::Void AllowToNextItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_ALLOWTONEXTITEM_OFFSET))(this);
		}

		::System::Void SkipAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_SKIPALL_OFFSET))(this);
		}

		::System::Void PlayNonGachaCamFov()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PLAYNONGACHACAMFOV_OFFSET))(this);
		}

		::System::Void PlayCloseupTL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PLAYCLOSEUPTL_OFFSET))(this);
		}

		::System::Void StopCameraTL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_STOPCAMERATL_OFFSET))(this);
		}

		::System::Void PlayCharacterLightsTL(::System::Boolean isOpen, ::System::Single startOffset)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PLAYCHARACTERLIGHTSTL_OFFSET))(this, isOpen, startOffset);
		}

		::System::Void PlayShowLightsTL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PLAYSHOWLIGHTSTL_OFFSET))(this);
		}

		::System::Void PlaySceneLightsTL(::System::Boolean isOpen, ::System::Single startOffset)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PLAYSCENELIGHTSTL_OFFSET))(this, isOpen, startOffset);
		}

		::System::Void PlayTvSceneLightsTL(::System::Boolean isOpen)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PLAYTVSCENELIGHTSTL_OFFSET))(this, isOpen);
		}

		::System::Void FireTvEffect(::MoleMole::UIGachaPerformance3DModelController_GachaStageType stageType, ::System::Int32 tvIndex, ::System::String* effectPattern)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGachaPerformance3DModelController_GachaStageType, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_FIRETVEFFECT_OFFSET))(this, stageType, tvIndex, effectPattern);
		}

		::System::Void FireStageEffect(::System::String* effectPattern)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_FIRESTAGEEFFECT_OFFSET))(this, effectPattern);
		}

		::System::Void FireCameraEffect(::System::String* effectPattern)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_FIRECAMERAEFFECT_OFFSET))(this, effectPattern);
		}

		::System::Void FadeoutEffect(::System::String* effectPattern)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_FADEOUTEFFECT_OFFSET))(this, effectPattern);
		}

		::System::Void StopEffect(::System::String* effectPattern)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_STOPEFFECT_OFFSET))(this, effectPattern);
		}

		::System::Void PlayTvEffectAnim(::MoleMole::UIGachaPerformance3DModelController_GachaStageType stageType, ::System::Int32 tvIndex, ::System::String* animClipName)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGachaPerformance3DModelController_GachaStageType, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PLAYTVEFFECTANIM_OFFSET))(this, stageType, tvIndex, animClipName);
		}

		::System::Void StopTvEffectAnim(::MoleMole::UIGachaPerformance3DModelController_GachaStageType stageType, ::System::Int32 tvIndex, ::System::String* animClipName)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGachaPerformance3DModelController_GachaStageType, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_STOPTVEFFECTANIM_OFFSET))(this, stageType, tvIndex, animClipName);
		}

		::System::Void HandleTvRaritySPerform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_HANDLETVRARITYSPERFORM_OFFSET))(this);
		}

		::System::Void HandleItemStageRarityPerform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_HANDLEITEMSTAGERARITYPERFORM_OFFSET))(this);
		}

		::System::Void HandleItemStageRaritySPerform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_HANDLEITEMSTAGERARITYSPERFORM_OFFSET))(this);
		}

		::System::Void HandleResetGaussianBlurParams()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_HANDLERESETGAUSSIANBLURPARAMS_OFFSET))(this);
		}

		::System::Void OnScreenEffectEnd(::MoleMole::Config::ScreenEffectType screenEffType)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ScreenEffectType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_ONSCREENEFFECTEND_OFFSET))(this, screenEffType);
		}

		::System::Void PlayItemShake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PLAYITEMSHAKE_OFFSET))(this);
		}

		::System::Void SetTvMatProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_SETTVMATPROPERTY_OFFSET))(this);
		}

		::System::Void PlayStageRotateScreenEffects()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PLAYSTAGEROTATESCREENEFFECTS_OFFSET))(this);
		}

		::System::Void HandlePlayTextShotTimeline()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_HANDLEPLAYTEXTSHOTTIMELINE_OFFSET))(this);
		}

		::System::Int32 get_PerformedPhaseCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_GET_PERFORMEDPHASECOUNT_OFFSET))(this);
		}

		::MoleMole::UIGachaStage3DModelControllerBase* get_CurItemStageCtrler()
		{
			return ((::MoleMole::UIGachaStage3DModelControllerBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_GET_CURITEMSTAGECTRLER_OFFSET))(this);
		}

		::System::Single get_NextItemProtectTimer()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_GET_NEXTITEMPROTECTTIMER_OFFSET))(this);
		}

		::System::Boolean get_IsMuteSpeedUp()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_GET_ISMUTESPEEDUP_OFFSET))(this);
		}

		::System::Boolean get_IsEndingPerforming()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_GET_ISENDINGPERFORMING_OFFSET))(this);
		}

		::System::Boolean get_IsFirstItemPerforming()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_GET_ISFIRSTITEMPERFORMING_OFFSET))(this);
		}

		::System::Boolean get_IsLastItemPerforming()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_GET_ISLASTITEMPERFORMING_OFFSET))(this);
		}

		::UnityEngine::Transform* get_CameraTransform()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_GET_CAMERATRANSFORM_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER___BASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void HJEPNFFNJOC(::UnityEngine::GameObject* LDIDILGBCIE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_HJEPNFFNJOC_OFFSET))(this, LDIDILGBCIE);
		}

		::System::Boolean KMFHCBONHPK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_KMFHCBONHPK_OFFSET))(this);
		}

		::System::Void PMJOBKGPBJH(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PMJOBKGPBJH_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void GIGPNLBAPBO(::System::String* DLDIJMHBMAB, ::UnityEngine::Transform* IHLDAGIKMKN, ::System::Boolean NDHHNBBEOAJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_GIGPNLBAPBO_OFFSET))(this, DLDIJMHBMAB, IHLDAGIKMKN, NDHHNBBEOAJ);
		}

		::System::Boolean NFFIEHIOJEC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_NFFIEHIOJEC_OFFSET))(this);
		}

		::System::Void OPPOBOFEAFN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_OPPOBOFEAFN_OFFSET))(this);
		}

		::System::Void BMADCHFKEEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_BMADCHFKEEH_OFFSET))(this);
		}

		::System::Void DAELADFHFBC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_DAELADFHFBC_OFFSET))(this);
		}

		::System::Void HNPAKHOFELH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_HNPAKHOFELH_OFFSET))(this);
		}

		::System::Void NDHCOMIIGFK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_NDHCOMIIGFK_OFFSET))(this);
		}

		::System::Void HGHELHFEJMJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_HGHELHFEJMJ_OFFSET))(this);
		}

		::System::Int32 EPMMDHDDFGE()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_EPMMDHDDFGE_OFFSET))(this);
		}

		::System::Void CNCOEGOGGLD(::System::Int32 CPHJOACCOKO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_CNCOEGOGGLD_OFFSET))(this, CPHJOACCOKO);
		}

		::System::Void LEGCPMCAJJD(::System::Single GKLKFKFMECH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_LEGCPMCAJJD_OFFSET))(this, GKLKFKFMECH);
		}

		::System::Void FNCIGGPFKMI(::UnityEngine::GameObject* LDIDILGBCIE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_FNCIGGPFKMI_OFFSET))(this, LDIDILGBCIE);
		}

		::System::Void PCKFLKCJKJL(::UnityEngine::Playables::PlayableDirector* HDOJKFHBFPM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableDirector*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_PCKFLKCJKJL_OFFSET))(this, HDOJKFHBFPM);
		}

		::System::Void BKACIHKNOBD(::UnityEngine::Playables::PlayableDirector* NJLCFADBBIK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableDirector*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_BKACIHKNOBD_OFFSET))(this, NJLCFADBBIK);
		}

		::System::Void GILDIMNMHFG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_GILDIMNMHFG_OFFSET))(this);
		}

		::System::Void GJICENHCFKI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_GJICENHCFKI_OFFSET))(this);
		}

		::System::Void EBANCNNPMOA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_EBANCNNPMOA_OFFSET))(this);
		}

		::System::Void NIGIGNLJBFM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_NIGIGNLJBFM_OFFSET))(this);
		}

		::MoleMole::Config::ConfigGachaPerformMisc* BJJIFDPHDGN()
		{
			return ((::MoleMole::Config::ConfigGachaPerformMisc*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_BJJIFDPHDGN_OFFSET))(this);
		}

		::System::Void IFCOFNNLNAK(::MoleMole::Config::ConfigGachaPerformMisc* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigGachaPerformMisc*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_IFCOFNNLNAK_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void IJGMPBNIMLP(::UnityEngine::Playables::PlayableDirector* HDOJKFHBFPM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableDirector*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_IJGMPBNIMLP_OFFSET))(this, HDOJKFHBFPM);
		}

		::System::Void KCDPDGOPEEI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_KCDPDGOPEEI_OFFSET))(this);
		}

		::System::Void EMHOHFHNNKP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_EMHOHFHNNKP_OFFSET))(this);
		}

		::System::String* BNNMJFNPJNH()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_BNNMJFNPJNH_OFFSET))(this);
		}

		::System::Void AGKOAIALHGD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_AGKOAIALHGD_OFFSET))(this);
		}

		::System::Void CHFCEPPLDKN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_CHFCEPPLDKN_OFFSET))(this);
		}

		::System::Void MGHBFNPBFHE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_MGHBFNPBFHE_OFFSET))(this);
		}

		::System::Single KJDOACLKKHB()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_KJDOACLKKHB_OFFSET))(this);
		}

		::System::Void FOLBLOPCHJE(::System::String* NAAMFFAOGGB, ::System::Action_1<::UnityEngine::Playables::PlayableDirector*>* BOCOJDGHDHD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::UnityEngine::Playables::PlayableDirector*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_FOLBLOPCHJE_OFFSET))(this, NAAMFFAOGGB, BOCOJDGHDHD);
		}

		::System::Void ILINKEIOODP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_ILINKEIOODP_OFFSET))(this);
		}

		::System::Boolean FAFCIEBBIHC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_FAFCIEBBIHC_OFFSET))(this);
		}

		::System::Boolean ADDEKMAKPKE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_ADDEKMAKPKE_OFFSET))(this);
		}

		::System::Single GCCMPPMLMBE()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_GCCMPPMLMBE_OFFSET))(this);
		}

		::System::Void CIMEALGNBJI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_CIMEALGNBJI_OFFSET))(this);
		}

		::System::Void ABPNLOOMHFH(::UnityEngine::Playables::PlayableDirector* HDOJKFHBFPM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableDirector*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_ABPNLOOMHFH_OFFSET))(this, HDOJKFHBFPM);
		}

		::System::Void HJHLJFEJDKG(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_HJHLJFEJDKG_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void MMAABGNJCCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPERFORMANCE3DMODELCONTROLLER_MMAABGNJCCD_OFFSET))(this);
		}
	};
}
