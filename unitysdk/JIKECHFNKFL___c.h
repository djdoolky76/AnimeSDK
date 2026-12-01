#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGAKKDAJMOE.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/UI/Extension/TitleShowType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

class DAINBBCOOIN;
class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class JCLOKDEPJPI;
class PopText;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class ScaledContentSizeFitter; }
namespace MoleMole { class UIGeneralBtn03WidgetController; }
namespace MoleMole { class UIGeneralButtonController; }
namespace MoleMole { class UIInputFieldEx; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class Component; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MonoBehaviour; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Events { class UnityAction; }
namespace UnityEngine::UI { class AspectRatioFitter; }
namespace UnityEngine::UI { class LayoutElement; }
namespace UnityEngine::UI { class RectMask2D; }
namespace UnityEngine::UI { class Slider; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class ISetGrey; }
namespace UnityEngine::UI::Extension { class ISetInteractable; }
namespace UnityEngine::UI::Extension { class ISetKey; }
namespace UnityEngine::UI::Extension { class ISetText; }
namespace UnityEngine::UI::Extension { class PathGuide; }
namespace UnityEngine::UI::Extension { class UICircleProgress; }
namespace UnityEngine::UI::Extension { class UILinearProgressBar; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITextureOffsetModifier; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define JIKECHFNKFL___C_AAIEEBLMCEO_OFFSET UNITYSDK_OFFSET(0x1787E520)
#define JIKECHFNKFL___C_ACAMPJHJKMJ_OFFSET UNITYSDK_OFFSET(0x1787C440)
#define JIKECHFNKFL___C_AFGPJKIOGFO_OFFSET UNITYSDK_OFFSET(0x1787D140)
#define JIKECHFNKFL___C_AJNEMPAJIEP_OFFSET UNITYSDK_OFFSET(0x1787DE10)
#define JIKECHFNKFL___C_ALNFCIAAJHB_OFFSET UNITYSDK_OFFSET(0x1787F790)
#define JIKECHFNKFL___C_ALOFEAFNEPM_OFFSET UNITYSDK_OFFSET(0x1787E4B0)
#define JIKECHFNKFL___C_AMLIBEMOEDF_OFFSET UNITYSDK_OFFSET(0x1787F4E0)
#define JIKECHFNKFL___C_AOEHNHDLJML_OFFSET UNITYSDK_OFFSET(0x1787E6F0)
#define JIKECHFNKFL___C_APNGAAPPKAO_OFFSET UNITYSDK_OFFSET(0x1787EC60)
#define JIKECHFNKFL___C_BANLNMDIGPH_OFFSET UNITYSDK_OFFSET(0x1787FD40)
#define JIKECHFNKFL___C_BBEEIBNOADN_OFFSET UNITYSDK_OFFSET(0x1787D530)
#define JIKECHFNKFL___C_BBGNPHMACHA_OFFSET UNITYSDK_OFFSET(0x1787F450)
#define JIKECHFNKFL___C_BDECBMBBEKA_OFFSET UNITYSDK_OFFSET(0x1787E9D0)
#define JIKECHFNKFL___C_BENBGHCPOFP_OFFSET UNITYSDK_OFFSET(0x1787FB40)
#define JIKECHFNKFL___C_BENEPHEHAHA_OFFSET UNITYSDK_OFFSET(0x1787F0F0)
#define JIKECHFNKFL___C_BEPPEDOKLAA_OFFSET UNITYSDK_OFFSET(0x1787ECD0)
#define JIKECHFNKFL___C_BJBBJKGGJEC_OFFSET UNITYSDK_OFFSET(0x178803E0)
#define JIKECHFNKFL___C_BJGHAMLBNLB_OFFSET UNITYSDK_OFFSET(0x1787FF30)
#define JIKECHFNKFL___C_BKCMJJDDFIF_OFFSET UNITYSDK_OFFSET(0x1787DBC0)
#define JIKECHFNKFL___C_BKPIKCLMMBA_OFFSET UNITYSDK_OFFSET(0x1787F850)
#define JIKECHFNKFL___C_BMDLFFNJIPG_OFFSET UNITYSDK_OFFSET(0x17880520)
#define JIKECHFNKFL___C_BPOJHNJCMOP_OFFSET UNITYSDK_OFFSET(0x1787E540)
#define JIKECHFNKFL___C_CGCAAKGMHBF_OFFSET UNITYSDK_OFFSET(0x1787C470)
#define JIKECHFNKFL___C_CLKGNMIHDEH_OFFSET UNITYSDK_OFFSET(0x1787C060)
#define JIKECHFNKFL___C_DBDJGHALOBM_OFFSET UNITYSDK_OFFSET(0x1787D3B0)
#define JIKECHFNKFL___C_DDCAMCBKMGM_OFFSET UNITYSDK_OFFSET(0x1787E8C0)
#define JIKECHFNKFL___C_DFINDOINGMB_OFFSET UNITYSDK_OFFSET(0x1787C1E0)
#define JIKECHFNKFL___C_DHBGLMLNHAF_OFFSET UNITYSDK_OFFSET(0x1787D490)
#define JIKECHFNKFL___C_DIBPGAHEPJA_OFFSET UNITYSDK_OFFSET(0x178809D0)
#define JIKECHFNKFL___C_DJAEKHAINAD_OFFSET UNITYSDK_OFFSET(0x178808C0)
#define JIKECHFNKFL___C_DJDCNNHEDEB_OFFSET UNITYSDK_OFFSET(0x17880280)
#define JIKECHFNKFL___C_DLPFMLGDLIN_OFFSET UNITYSDK_OFFSET(0x1787DF80)
#define JIKECHFNKFL___C_DMEPNHLBIMO_OFFSET UNITYSDK_OFFSET(0x1787EBA0)
#define JIKECHFNKFL___C_EDIGNKFGPAD_OFFSET UNITYSDK_OFFSET(0x1787CF20)
#define JIKECHFNKFL___C_EGIBKMNECEI_OFFSET UNITYSDK_OFFSET(0x1787E2F0)
#define JIKECHFNKFL___C_EKIEEPPEKJL_OFFSET UNITYSDK_OFFSET(0x1787F280)
#define JIKECHFNKFL___C_EMDODFABJEK_OFFSET UNITYSDK_OFFSET(0x1787C9C0)
#define JIKECHFNKFL___C_FDJIKOGNGNN_OFFSET UNITYSDK_OFFSET(0x1787BF80)
#define JIKECHFNKFL___C_FJFAOLIFAGF_OFFSET UNITYSDK_OFFSET(0x1787D6E0)
#define JIKECHFNKFL___C_FJPOHHBCAKM_OFFSET UNITYSDK_OFFSET(0x1787CCD0)
#define JIKECHFNKFL___C_FKAOJINKGMK_OFFSET UNITYSDK_OFFSET(0x1787BF60)
#define JIKECHFNKFL___C_FLPNJEDNKFF_OFFSET UNITYSDK_OFFSET(0x1787CFE0)
#define JIKECHFNKFL___C_GCFPNFBIDFJ_OFFSET UNITYSDK_OFFSET(0x1787C4F0)
#define JIKECHFNKFL___C_GFBLBPBPDFA_OFFSET UNITYSDK_OFFSET(0x1787FE20)
#define JIKECHFNKFL___C_GFLLMNPJFBG_OFFSET UNITYSDK_OFFSET(0x1787E130)
#define JIKECHFNKFL___C_GHGAGCAEABP_OFFSET UNITYSDK_OFFSET(0x1787C650)
#define JIKECHFNKFL___C_GLPIPJEPINO_OFFSET UNITYSDK_OFFSET(0x1787CEA0)
#define JIKECHFNKFL___C_GMHNCLCDNAO_OFFSET UNITYSDK_OFFSET(0x1787D420)
#define JIKECHFNKFL___C_GMKKOKLMEGK_OFFSET UNITYSDK_OFFSET(0x1787ED40)
#define JIKECHFNKFL___C_HANHIIFNBBH_OFFSET UNITYSDK_OFFSET(0x17880310)
#define JIKECHFNKFL___C_HCGMKDAKDFD_OFFSET UNITYSDK_OFFSET(0x1787CC60)
#define JIKECHFNKFL___C_HCIADIDKIOD_OFFSET UNITYSDK_OFFSET(0x1787E810)
#define JIKECHFNKFL___C_HCNEBBFHDOO_OFFSET UNITYSDK_OFFSET(0x17880A30)
#define JIKECHFNKFL___C_HFLJJCFCCPH_OFFSET UNITYSDK_OFFSET(0x1787FC80)
#define JIKECHFNKFL___C_HHANPMDPBOC_OFFSET UNITYSDK_OFFSET(0x1787F730)
#define JIKECHFNKFL___C_HLGOCKNNJPJ_OFFSET UNITYSDK_OFFSET(0x1787C5C0)
#define JIKECHFNKFL___C_HNCPECGBNCP_OFFSET UNITYSDK_OFFSET(0x1787D920)
#define JIKECHFNKFL___C_HOADJCNOCAE_OFFSET UNITYSDK_OFFSET(0x1787DC00)
#define JIKECHFNKFL___C_IGMPFLJJPLB_OFFSET UNITYSDK_OFFSET(0x1787CFA0)
#define JIKECHFNKFL___C_IOEJHGJLHJF_OFFSET UNITYSDK_OFFSET(0x17880390)
#define JIKECHFNKFL___C_IPGKOPCMMJP_OFFSET UNITYSDK_OFFSET(0x1787C420)
#define JIKECHFNKFL___C_IPNADCOOPIC_OFFSET UNITYSDK_OFFSET(0x1787E310)
#define JIKECHFNKFL___C_JAIMAEONBDF_OFFSET UNITYSDK_OFFSET(0x1787CB00)
#define JIKECHFNKFL___C_JAJENJADNIK_OFFSET UNITYSDK_OFFSET(0x1787E7A0)
#define JIKECHFNKFL___C_JAOGBABKEDG_OFFSET UNITYSDK_OFFSET(0x178808F0)
#define JIKECHFNKFL___C_JDGDECHJBDK_OFFSET UNITYSDK_OFFSET(0x1787F8A0)
#define JIKECHFNKFL___C_JEJLLCMFOON_OFFSET UNITYSDK_OFFSET(0x1787E890)
#define JIKECHFNKFL___C_JENJEGCDFCB_OFFSET UNITYSDK_OFFSET(0x1787C870)
#define JIKECHFNKFL___C_JFKPBNGKPMM_OFFSET UNITYSDK_OFFSET(0x1787C6C0)
#define JIKECHFNKFL___C_JGLKANAPLIP_OFFSET UNITYSDK_OFFSET(0x1787CE70)
#define JIKECHFNKFL___C_JGPFDEOFEIK_OFFSET UNITYSDK_OFFSET(0x1787E610)
#define JIKECHFNKFL___C_JJAIGJLLIOI_OFFSET UNITYSDK_OFFSET(0x1787BDB0)
#define JIKECHFNKFL___C_JKLBBDGNAEP_OFFSET UNITYSDK_OFFSET(0x1787E230)
#define JIKECHFNKFL___C_KEAKANPPBLC_OFFSET UNITYSDK_OFFSET(0x1787EA50)
#define JIKECHFNKFL___C_KEMAMAOOECI_OFFSET UNITYSDK_OFFSET(0x1787FD10)
#define JIKECHFNKFL___C_KGGPDNLNMDJ_OFFSET UNITYSDK_OFFSET(0x1787D8A0)
#define JIKECHFNKFL___C_KKBIKIAIKKA_OFFSET UNITYSDK_OFFSET(0x1787DC90)
#define JIKECHFNKFL___C_KLOIPJCMGKB_OFFSET UNITYSDK_OFFSET(0x17880010)
#define JIKECHFNKFL___C_LBHCMIKBFFL_OFFSET UNITYSDK_OFFSET(0x1787CC90)
#define JIKECHFNKFL___C_LDBHGEJNGCC_OFFSET UNITYSDK_OFFSET(0x1787F880)
#define JIKECHFNKFL___C_LDFIHFFOMCA_OFFSET UNITYSDK_OFFSET(0x1787BDF0)
#define JIKECHFNKFL___C_LEDABCNLCLL_OFFSET UNITYSDK_OFFSET(0x1787C730)
#define JIKECHFNKFL___C_LIFBMEMDPHA_OFFSET UNITYSDK_OFFSET(0x1787DCA0)
#define JIKECHFNKFL___C_LIJDNADJJBO_OFFSET UNITYSDK_OFFSET(0x17880200)
#define JIKECHFNKFL___C_LJOENJBEEJF_OFFSET UNITYSDK_OFFSET(0x1787D710)
#define JIKECHFNKFL___C_LPPDDBBNNPF_OFFSET UNITYSDK_OFFSET(0x17880860)
#define JIKECHFNKFL___C_MAOFAMCINBP_OFFSET UNITYSDK_OFFSET(0x1787C680)
#define JIKECHFNKFL___C_MBMHOEJOKCG_OFFSET UNITYSDK_OFFSET(0x1787E160)
#define JIKECHFNKFL___C_MGMOCFOHNOJ_OFFSET UNITYSDK_OFFSET(0x1787D2F0)
#define JIKECHFNKFL___C_MILJNLKAECK_OFFSET UNITYSDK_OFFSET(0x1787F2A0)
#define JIKECHFNKFL___C_MNHMKHCDGCK_OFFSET UNITYSDK_OFFSET(0x1787F710)
#define JIKECHFNKFL___C_MPGIADPEOOD_OFFSET UNITYSDK_OFFSET(0x1787DD10)
#define JIKECHFNKFL___C_NAGDBJKHFIA_OFFSET UNITYSDK_OFFSET(0x17880060)
#define JIKECHFNKFL___C_NCLOMKFAOOL_OFFSET UNITYSDK_OFFSET(0x1787EAE0)
#define JIKECHFNKFL___C_NEILJFKOLPP_OFFSET UNITYSDK_OFFSET(0x178805A0)
#define JIKECHFNKFL___C_NGPFMOCFKIG_OFFSET UNITYSDK_OFFSET(0x1787FEA0)
#define JIKECHFNKFL___C_NILAOLBAKCK_OFFSET UNITYSDK_OFFSET(0x1787E410)
#define JIKECHFNKFL___C_NJBMLAJJJMK_OFFSET UNITYSDK_OFFSET(0x1787D9F0)
#define JIKECHFNKFL___C_NONNOLGJFHP_OFFSET UNITYSDK_OFFSET(0x1787CF50)
#define JIKECHFNKFL___C_ODIOGAILAML_OFFSET UNITYSDK_OFFSET(0x1787ECA0)
#define JIKECHFNKFL___C_OEACHIEANID_OFFSET UNITYSDK_OFFSET(0x17880170)
#define JIKECHFNKFL___C_OGGHOFKDIDA_OFFSET UNITYSDK_OFFSET(0x1787E580)
#define JIKECHFNKFL___C_OJMAHPNBFBC_OFFSET UNITYSDK_OFFSET(0x1787CB70)
#define JIKECHFNKFL___C_PDKKNLJCAGA_OFFSET UNITYSDK_OFFSET(0x1787E560)
#define JIKECHFNKFL___C_PHDMADEAACG_OFFSET UNITYSDK_OFFSET(0x1787F810)
#define JIKECHFNKFL___C_PIEKFJDNCLF_OFFSET UNITYSDK_OFFSET(0x17880190)
#define JIKECHFNKFL___C_PMLAAJFIHKP_OFFSET UNITYSDK_OFFSET(0x1787CE40)
#define JIKECHFNKFL___C_PPFMKMGGLEE_OFFSET UNITYSDK_OFFSET(0x1787F320)
#define JIKECHFNKFL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1787BD60)
#define JIKECHFNKFL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1787BDA0)

inline static constexpr unsigned int JIKECHFNKFL___c_TypeDefinitionIndex = 57405;

class JIKECHFNKFL___c : public ::System::Object
{
public:
	static ::System::Action_2<::FBHGBBPGIDE*, ::Foundation::AssetPath>** StaticGet___9__20_0()
	{
		return (::System::Action_2<::FBHGBBPGIDE*, ::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x345B0);
	}
	static ::System::Action_2<::UnityEngine::RectTransform*, ::System::Nullable_1<::UnityEngine::Vector2>>** StaticGet___9__79_0()
	{
		return (::System::Action_2<::UnityEngine::RectTransform*, ::System::Nullable_1<::UnityEngine::Vector2>>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x345B8);
	}
	static ::System::Action_2<::UnityEngine::CanvasGroup*, ::System::Single>** StaticGet___9__45_0()
	{
		return (::System::Action_2<::UnityEngine::CanvasGroup*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x345C0);
	}
	static ::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Vector3>** StaticGet___9__86_0()
	{
		return (::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x345C8);
	}
	static ::System::Action_2<::FBHGBBPGIDE*, ::System::Single>** StaticGet___9__68_0()
	{
		return (::System::Action_2<::FBHGBBPGIDE*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x345D0);
	}
	static ::System::Action_2<::UnityEngine::UI::Extension::UICircleProgress*, ::System::Single>** StaticGet___9__104_0()
	{
		return (::System::Action_2<::UnityEngine::UI::Extension::UICircleProgress*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x345D8);
	}
	static ::System::Action_2<::UnityEngine::UI::Slider*, ::System::Single>** StaticGet___9__66_0()
	{
		return (::System::Action_2<::UnityEngine::UI::Slider*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x345E0);
	}
	static ::System::Action_2<::UnityEngine::UI::Extension::ISetText*, ::System::String*>** StaticGet___9__9_0()
	{
		return (::System::Action_2<::UnityEngine::UI::Extension::ISetText*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x345E8);
	}
	static ::System::Action_2<::UnityEngine::UI::Extension::PathGuide*, ::UnityEngine::Color>** StaticGet___9__83_0()
	{
		return (::System::Action_2<::UnityEngine::UI::Extension::PathGuide*, ::UnityEngine::Color>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x345F0);
	}
	static ::System::Action_2<::UnityEngine::UI::Extension::UITimeWidget*, ::System::Boolean>** StaticGet___9__141_0()
	{
		return (::System::Action_2<::UnityEngine::UI::Extension::UITimeWidget*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x345F8);
	}
	static ::System::Action_2<::MoleMole::MonoGamepadSelectable*, ::System::Boolean>** StaticGet___9__99_0()
	{
		return (::System::Action_2<::MoleMole::MonoGamepadSelectable*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34600);
	}
	static ::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Vector3>** StaticGet___9__70_0()
	{
		return (::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34608);
	}
	static ::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Vector2>** StaticGet___9__71_1()
	{
		return (::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34610);
	}
	static ::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Vector3>** StaticGet___9__88_1()
	{
		return (::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34618);
	}
	static ::System::Action_2<::UnityEngine::MonoBehaviour*, ::System::Boolean>** StaticGet___9__38_1()
	{
		return (::System::Action_2<::UnityEngine::MonoBehaviour*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34620);
	}
	static ::System::Action_2<::JCDKDPFBJEG*, ::System::String*>** StaticGet___9__108_0()
	{
		return (::System::Action_2<::JCDKDPFBJEG*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34628);
	}
	static ::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Vector2>** StaticGet___9__78_0()
	{
		return (::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34630);
	}
	static ::System::Action_2<::UnityEngine::UI::Extension::UITextureOffsetModifier*, ::UnityEngine::Rect>** StaticGet___9__84_0()
	{
		return (::System::Action_2<::UnityEngine::UI::Extension::UITextureOffsetModifier*, ::UnityEngine::Rect>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34638);
	}
	static ::System::Action_2<::UnityEngine::UI::Extension::UITimeWidget*, ::UnityEngine::UI::Extension::TitleShowType>** StaticGet___9__140_0()
	{
		return (::System::Action_2<::UnityEngine::UI::Extension::UITimeWidget*, ::UnityEngine::UI::Extension::TitleShowType>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34640);
	}
	static ::System::Action_2<::UnityEngine::UI::Extension::ISetKey*, ::System::ValueTuple_3<::System::String*, ::System::Object*, ::System::Object*>>** StaticGet___9__14_0()
	{
		return (::System::Action_2<::UnityEngine::UI::Extension::ISetKey*, ::System::ValueTuple_3<::System::String*, ::System::Object*, ::System::Object*>>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34648);
	}
	static ::System::Action_2<::UnityEngine::UI::Extension::ISetText*, ::System::String*>** StaticGet___9__7_0()
	{
		return (::System::Action_2<::UnityEngine::UI::Extension::ISetText*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34650);
	}
	static ::System::Action_2<::UnityEngine::UI::Extension::ISetGrey*, ::System::Boolean>** StaticGet___9__17_0()
	{
		return (::System::Action_2<::UnityEngine::UI::Extension::ISetGrey*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34658);
	}
	static ::System::Action_2<::MoleMole::ScaledContentSizeFitter*, ::System::Single>** StaticGet___9__72_0()
	{
		return (::System::Action_2<::MoleMole::ScaledContentSizeFitter*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34660);
	}
	static ::System::Action_2<::DAINBBCOOIN*, ::System::Boolean>** StaticGet___9__38_0()
	{
		return (::System::Action_2<::DAINBBCOOIN*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34668);
	}
	static ::System::Action_2<::UnityEngine::Camera*, ::UnityEngine::RenderTexture*>** StaticGet___9__106_0()
	{
		return (::System::Action_2<::UnityEngine::Camera*, ::UnityEngine::RenderTexture*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34670);
	}
	static ::System::Action_2<::UnityEngine::UI::RectMask2D*, ::System::Nullable_1<::UnityEngine::Vector4>>** StaticGet___9__47_0()
	{
		return (::System::Action_2<::UnityEngine::UI::RectMask2D*, ::System::Nullable_1<::UnityEngine::Vector4>>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34678);
	}
	static ::System::Action_2<::EFDJPODAPIJ*, ::UnityEngine::Texture*>** StaticGet___9__26_0()
	{
		return (::System::Action_2<::EFDJPODAPIJ*, ::UnityEngine::Texture*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34680);
	}
	static ::System::Action_2<::DAINBBCOOIN*, ::System::String*>** StaticGet___9__48_0()
	{
		return (::System::Action_2<::DAINBBCOOIN*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34688);
	}
	static ::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Vector3>** StaticGet___9__85_0()
	{
		return (::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34690);
	}
	static ::System::Action_2<::UnityEngine::UI::Extension::UITimeWidget*, ::System::String*>** StaticGet___9__62_0()
	{
		return (::System::Action_2<::UnityEngine::UI::Extension::UITimeWidget*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34698);
	}
	static ::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Vector3>** StaticGet___9__86_1()
	{
		return (::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x346A0);
	}
	static ::System::Action_2<::EFDJPODAPIJ*, ::UnityEngine::RenderTexture*>** StaticGet___9__30_0()
	{
		return (::System::Action_2<::EFDJPODAPIJ*, ::UnityEngine::RenderTexture*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x346A8);
	}
	static ::System::Action_2<::PopText*, ::System::String*>** StaticGet___9__10_0()
	{
		return (::System::Action_2<::PopText*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x346B0);
	}
	static ::System::Action_2<::UnityEngine::UI::Extension::UITimeWidget*, ::System::String*>** StaticGet___9__60_0()
	{
		return (::System::Action_2<::UnityEngine::UI::Extension::UITimeWidget*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x346B8);
	}
	static ::System::Action_2<::MoleMole::UIGeneralButtonController*, ::UnityEngine::Events::UnityAction*>** StaticGet___9__32_1()
	{
		return (::System::Action_2<::MoleMole::UIGeneralButtonController*, ::UnityEngine::Events::UnityAction*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x346C0);
	}
	static ::System::Action_2<::MoleMole::MonoInputKey*, ::System::Boolean>** StaticGet___9__103_0()
	{
		return (::System::Action_2<::MoleMole::MonoInputKey*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x346C8);
	}
	static ::System::Action_2<::MoleMole::NotificationBadgeEx*, ::JCLOKDEPJPI*>** StaticGet___9__97_0()
	{
		return (::System::Action_2<::MoleMole::NotificationBadgeEx*, ::JCLOKDEPJPI*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x346D0);
	}
	static ::System::Action_2<::FBHGBBPGIDE*, ::Foundation::AssetPath>** StaticGet___9__25_0()
	{
		return (::System::Action_2<::FBHGBBPGIDE*, ::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x346D8);
	}
	static ::System::Action_2<::UnityEngine::UI::Extension::ISetKey*, ::System::ValueTuple_2<::System::String*, ::Il2CppArray<::System::Object*>*>>** StaticGet___9__12_0()
	{
		return (::System::Action_2<::UnityEngine::UI::Extension::ISetKey*, ::System::ValueTuple_2<::System::String*, ::Il2CppArray<::System::Object*>*>>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x346E0);
	}
	static ::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Vector2>** StaticGet___9__78_1()
	{
		return (::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x346E8);
	}
	static ::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Vector2>** StaticGet___9__74_0()
	{
		return (::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x346F0);
	}
	static ::System::Action_2<::EFDJPODAPIJ*, ::UnityEngine::Color>** StaticGet___9__4_1()
	{
		return (::System::Action_2<::EFDJPODAPIJ*, ::UnityEngine::Color>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x346F8);
	}
	static ::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Vector3>** StaticGet___9__85_1()
	{
		return (::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34700);
	}
	static ::System::Action_2<::UnityEngine::UI::Extension::UILocalizationText*, ::UnityEngine::Color>** StaticGet___9__4_0()
	{
		return (::System::Action_2<::UnityEngine::UI::Extension::UILocalizationText*, ::UnityEngine::Color>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34708);
	}
	static ::System::Action_2<::EFDJPODAPIJ*, ::UnityEngine::Rect>** StaticGet___9__84_1()
	{
		return (::System::Action_2<::EFDJPODAPIJ*, ::UnityEngine::Rect>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34710);
	}
	static ::System::Action_2<::FBHGBBPGIDE*, ::System::String*>** StaticGet___9__27_0()
	{
		return (::System::Action_2<::FBHGBBPGIDE*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34718);
	}
	static ::System::Action_2<::UnityEngine::Component*, ::System::String*>** StaticGet___9__102_2()
	{
		return (::System::Action_2<::UnityEngine::Component*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34720);
	}
	static ::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Vector2>** StaticGet___9__73_0()
	{
		return (::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34728);
	}
	static ::System::Action_2<::FBHGBBPGIDE*, ::UnityEngine::Color>** StaticGet___9__4_2()
	{
		return (::System::Action_2<::FBHGBBPGIDE*, ::UnityEngine::Color>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34730);
	}
	static ::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Vector2>** StaticGet___9__71_0()
	{
		return (::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34738);
	}
	static ::System::Action_2<::MoleMole::UIInputFieldEx*, ::System::String*>** StaticGet___9__15_0()
	{
		return (::System::Action_2<::MoleMole::UIInputFieldEx*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34740);
	}
	static ::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Vector2>** StaticGet___9__75_1()
	{
		return (::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34748);
	}
	static ::System::Action_2<::UnityEngine::UI::AspectRatioFitter*, ::System::Single>** StaticGet___9__92_0()
	{
		return (::System::Action_2<::UnityEngine::UI::AspectRatioFitter*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34750);
	}
	static ::System::Action_2<::MoleMole::UIGeneralButtonController*, ::FGAKKDAJMOE>** StaticGet___9__34_0()
	{
		return (::System::Action_2<::MoleMole::UIGeneralButtonController*, ::FGAKKDAJMOE>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34758);
	}
	static ::System::Action_2<::UnityEngine::UI::Extension::ISetKey*, ::System::ValueTuple_2<::System::String*, ::System::Object*>>** StaticGet___9__13_0()
	{
		return (::System::Action_2<::UnityEngine::UI::Extension::ISetKey*, ::System::ValueTuple_2<::System::String*, ::System::Object*>>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34760);
	}
	static ::System::Action_2<::DAINBBCOOIN*, ::System::String*>** StaticGet___9__102_1()
	{
		return (::System::Action_2<::DAINBBCOOIN*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34768);
	}
	static ::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Quaternion>** StaticGet___9__89_0()
	{
		return (::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Quaternion>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34770);
	}
	static ::System::Action_2<::MoleMole::UIGeneralBtn03WidgetController*, ::UnityEngine::Color>** StaticGet___9__4_3()
	{
		return (::System::Action_2<::MoleMole::UIGeneralBtn03WidgetController*, ::UnityEngine::Color>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34778);
	}
	static ::System::Action_2<::UnityEngine::UI::Extension::PathGuide*, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2>*>** StaticGet___9__83_1()
	{
		return (::System::Action_2<::UnityEngine::UI::Extension::PathGuide*, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2>*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34780);
	}
	static ::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Vector3>** StaticGet___9__70_1()
	{
		return (::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34788);
	}
	static ::System::Action_2<::UnityEngine::UI::LayoutElement*, ::UnityEngine::Vector2>** StaticGet___9__90_0()
	{
		return (::System::Action_2<::UnityEngine::UI::LayoutElement*, ::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34790);
	}
	static ::System::Action_2<::UnityEngine::Component*, ::System::ValueTuple_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>>** StaticGet___9__80_0()
	{
		return (::System::Action_2<::UnityEngine::Component*, ::System::ValueTuple_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34798);
	}
	static ::System::Action_2<::FBHGBBPGIDE*, ::System::String*>** StaticGet___9__24_0()
	{
		return (::System::Action_2<::FBHGBBPGIDE*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x347A0);
	}
	static ::System::Action_2<::DAINBBCOOIN*, ::System::Boolean>** StaticGet___9__36_0()
	{
		return (::System::Action_2<::DAINBBCOOIN*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x347A8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x347B0);
	}
	static ::System::Action_2<::FBHGBBPGIDE*, ::System::String*>** StaticGet___9__21_0()
	{
		return (::System::Action_2<::FBHGBBPGIDE*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x347B8);
	}
	static ::System::Action_2<::MoleMole::MonoInputKey*, ::MoleMole::InputLogicEventType>** StaticGet___9__135_0()
	{
		return (::System::Action_2<::MoleMole::MonoInputKey*, ::MoleMole::InputLogicEventType>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x347C0);
	}
	static ::System::Action_2<::UnityEngine::GameObject*, ::System::Boolean>** StaticGet___9__37_0()
	{
		return (::System::Action_2<::UnityEngine::GameObject*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x347C8);
	}
	static ::System::Action_2<::MoleMole::MonoInputKey*, ::System::ValueTuple_2<::MoleMole::InputLogicEventType, ::System::String*>>** StaticGet___9__101_0()
	{
		return (::System::Action_2<::MoleMole::MonoInputKey*, ::System::ValueTuple_2<::MoleMole::InputLogicEventType, ::System::String*>>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x347D0);
	}
	static ::System::Action_2<::UnityEngine::UI::Extension::UILinearProgressBar*, ::System::Single>** StaticGet___9__76_0()
	{
		return (::System::Action_2<::UnityEngine::UI::Extension::UILinearProgressBar*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x347D8);
	}
	static ::System::Action_2<::DAINBBCOOIN*, ::System::ValueTuple_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>>** StaticGet___9__80_1()
	{
		return (::System::Action_2<::DAINBBCOOIN*, ::System::ValueTuple_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x347E0);
	}
	static ::System::Action_2<::FBHGBBPGIDE*, ::System::Int32>** StaticGet___9__28_0()
	{
		return (::System::Action_2<::FBHGBBPGIDE*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x347E8);
	}
	static ::System::Action_2<::UnityEngine::GameObject*, ::System::Boolean>** StaticGet___9__36_2()
	{
		return (::System::Action_2<::UnityEngine::GameObject*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x347F0);
	}
	static ::System::Action_2<::UnityEngine::Component*, ::System::Int32>** StaticGet___9__39_1()
	{
		return (::System::Action_2<::UnityEngine::Component*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x347F8);
	}
	static ::System::Action_2<::UnityEngine::UI::Extension::UILinearProgressBar*, ::System::Single>** StaticGet___9__69_0()
	{
		return (::System::Action_2<::UnityEngine::UI::Extension::UILinearProgressBar*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34800);
	}
	static ::System::Action_2<::UnityEngine::UI::Text*, ::System::String*>** StaticGet___9__8_0()
	{
		return (::System::Action_2<::UnityEngine::UI::Text*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34808);
	}
	static ::System::Action_2<::MoleMole::NotificationBadge*, ::JCLOKDEPJPI*>** StaticGet___9__97_1()
	{
		return (::System::Action_2<::MoleMole::NotificationBadge*, ::JCLOKDEPJPI*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34810);
	}
	static ::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Vector2>** StaticGet___9__82_0()
	{
		return (::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34818);
	}
	static ::System::Action_2<::UnityEngine::Component*, ::System::Boolean>** StaticGet___9__36_1()
	{
		return (::System::Action_2<::UnityEngine::Component*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34820);
	}
	static ::System::Action_2<::UnityEngine::GameObject*, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2>*>** StaticGet___9__83_2()
	{
		return (::System::Action_2<::UnityEngine::GameObject*, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2>*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34828);
	}
	static ::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Quaternion>** StaticGet___9__89_1()
	{
		return (::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Quaternion>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34830);
	}
	static ::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Vector2>** StaticGet___9__81_0()
	{
		return (::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34838);
	}
	static ::System::Action_2<::DAINBBCOOIN*, ::System::Int32>** StaticGet___9__39_0()
	{
		return (::System::Action_2<::DAINBBCOOIN*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34840);
	}
	static ::System::Action_2<::FBHGBBPGIDE*, ::UnityEngine::Material*>** StaticGet___9__31_0()
	{
		return (::System::Action_2<::FBHGBBPGIDE*, ::UnityEngine::Material*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34848);
	}
	static ::System::Action_2<::MoleMole::UIGeneralBtn03WidgetController*, ::System::Boolean>** StaticGet___9__43_1()
	{
		return (::System::Action_2<::MoleMole::UIGeneralBtn03WidgetController*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34850);
	}
	static ::System::Action_2<::JCDKDPFBJEG*, ::System::Boolean>** StaticGet___9__107_0()
	{
		return (::System::Action_2<::JCDKDPFBJEG*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34858);
	}
	static ::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Quaternion>** StaticGet___9__87_0()
	{
		return (::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Quaternion>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34860);
	}
	static ::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Vector3>** StaticGet___9__77_1()
	{
		return (::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34868);
	}
	static ::System::Action_2<::UnityEngine::UI::Extension::UITimeWidget*, ::System::Int64>** StaticGet___9__59_0()
	{
		return (::System::Action_2<::UnityEngine::UI::Extension::UITimeWidget*, ::System::Int64>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34870);
	}
	static ::System::Action_2<::UnityEngine::CanvasGroup*, ::System::Boolean>** StaticGet___9__46_0()
	{
		return (::System::Action_2<::UnityEngine::CanvasGroup*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34878);
	}
	static ::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Vector2>** StaticGet___9__74_1()
	{
		return (::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34880);
	}
	static ::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Vector3>** StaticGet___9__88_0()
	{
		return (::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34888);
	}
	static ::System::Action_2<::EBCLJGKEICM*, ::UnityEngine::Events::UnityAction*>** StaticGet___9__32_0()
	{
		return (::System::Action_2<::EBCLJGKEICM*, ::UnityEngine::Events::UnityAction*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34890);
	}
	static ::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Vector2>** StaticGet___9__81_1()
	{
		return (::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34898);
	}
	static ::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Vector2>** StaticGet___9__75_0()
	{
		return (::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x348A0);
	}
	static ::System::Action_2<::UnityEngine::UI::Extension::ISetInteractable*, ::System::Boolean>** StaticGet___9__43_0()
	{
		return (::System::Action_2<::UnityEngine::UI::Extension::ISetInteractable*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x348A8);
	}
	static ::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Vector2>** StaticGet___9__73_1()
	{
		return (::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x348B0);
	}
	static ::System::Action_2<::UnityEngine::Component*, ::System::String*>** StaticGet___9__48_1()
	{
		return (::System::Action_2<::UnityEngine::Component*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x348B8);
	}
	static ::System::Action_2<::UnityEngine::UI::LayoutElement*, ::System::Boolean>** StaticGet___9__91_0()
	{
		return (::System::Action_2<::UnityEngine::UI::LayoutElement*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x348C0);
	}
	static ::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Vector3>** StaticGet___9__77_0()
	{
		return (::System::Action_2<::UnityEngine::Component*, ::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x348C8);
	}
	static ::System::Action_2<::UnityEngine::UI::Slider*, ::System::Single>** StaticGet___9__67_0()
	{
		return (::System::Action_2<::UnityEngine::UI::Slider*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x348D0);
	}
	static ::System::Action_2<::UnityEngine::UI::Extension::ISetKey*, ::System::String*>** StaticGet___9__11_0()
	{
		return (::System::Action_2<::UnityEngine::UI::Extension::ISetKey*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x348D8);
	}
	static ::System::Action_2<::UnityEngine::GameObject*, ::System::String*>** StaticGet___9__48_2()
	{
		return (::System::Action_2<::UnityEngine::GameObject*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x348E0);
	}
	static ::System::Action_2<::UnityEngine::UI::Extension::UITimeWidget*, ::System::TimeSpan>** StaticGet___9__63_0()
	{
		return (::System::Action_2<::UnityEngine::UI::Extension::UITimeWidget*, ::System::TimeSpan>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x348E8);
	}
	static ::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Quaternion>** StaticGet___9__87_1()
	{
		return (::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Quaternion>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x348F0);
	}
	static ::System::Action_2<::EBCLJGKEICM*, ::System::Boolean>** StaticGet___9__44_0()
	{
		return (::System::Action_2<::EBCLJGKEICM*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x348F8);
	}
	static ::System::Action_2<::FBHGBBPGIDE*, ::System::Boolean>** StaticGet___9__42_0()
	{
		return (::System::Action_2<::FBHGBBPGIDE*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34900);
	}
	static ::System::Action_2<::MoleMole::MonoInputKey*, ::MoleMole::InputLogicEventType>** StaticGet___9__100_0()
	{
		return (::System::Action_2<::MoleMole::MonoInputKey*, ::MoleMole::InputLogicEventType>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34908);
	}
	static ::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Vector2>** StaticGet___9__82_1()
	{
		return (::System::Action_2<::DAINBBCOOIN*, ::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(JIKECHFNKFL___c_TypeDefinitionIndex)->GetStaticField(0x34910);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JIKECHFNKFL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C__CTOR_OFFSET))(this);
	}

	::System::Void JJAIGJLLIOI(::MoleMole::UIGeneralButtonController* MDGNKOIMIDJ, ::FGAKKDAJMOE HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralButtonController*, ::FGAKKDAJMOE))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_JJAIGJLLIOI_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void LDFIHFFOMCA(::UnityEngine::UI::Extension::ISetKey* MDGNKOIMIDJ, ::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::ISetKey*, ::System::String*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_LDFIHFFOMCA_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void FKAOJINKGMK(::UnityEngine::UI::Extension::UITimeWidget* MDGNKOIMIDJ, ::System::TimeSpan HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UITimeWidget*, ::System::TimeSpan))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_FKAOJINKGMK_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void FDJIKOGNGNN(::UnityEngine::UI::Extension::ISetGrey* MDGNKOIMIDJ, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::ISetGrey*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_FDJIKOGNGNN_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void CLKGNMIHDEH(::FBHGBBPGIDE* MDGNKOIMIDJ, ::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*, ::System::String*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_CLKGNMIHDEH_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void DFINDOINGMB(::UnityEngine::Component* MDGNKOIMIDJ, ::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_DFINDOINGMB_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void IPGKOPCMMJP(::UnityEngine::UI::Extension::UITimeWidget* MDGNKOIMIDJ, ::UnityEngine::UI::Extension::TitleShowType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UITimeWidget*, ::UnityEngine::UI::Extension::TitleShowType))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_IPGKOPCMMJP_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void ACAMPJHJKMJ(::MoleMole::MonoInputKey* MDGNKOIMIDJ, ::System::ValueTuple_2<::MoleMole::InputLogicEventType, ::System::String*> HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoInputKey*, ::System::ValueTuple_2<::MoleMole::InputLogicEventType, ::System::String*>))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_ACAMPJHJKMJ_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void CGCAAKGMHBF(::DAINBBCOOIN* MDGNKOIMIDJ, ::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DAINBBCOOIN*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_CGCAAKGMHBF_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void GCFPNFBIDFJ(::UnityEngine::Component* MDGNKOIMIDJ, ::System::ValueTuple_2<::UnityEngine::Vector2, ::UnityEngine::Vector2> HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*, ::System::ValueTuple_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_GCFPNFBIDFJ_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void HLGOCKNNJPJ(::UnityEngine::Component* MDGNKOIMIDJ, ::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_HLGOCKNNJPJ_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void GHGAGCAEABP(::UnityEngine::CanvasGroup* MDGNKOIMIDJ, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::CanvasGroup*, ::System::Single))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_GHGAGCAEABP_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void MAOFAMCINBP(::DAINBBCOOIN* MDGNKOIMIDJ, ::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DAINBBCOOIN*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_MAOFAMCINBP_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void JFKPBNGKPMM(::FBHGBBPGIDE* MDGNKOIMIDJ, ::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*, ::System::String*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_JFKPBNGKPMM_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void LEDABCNLCLL(::UnityEngine::MonoBehaviour* MDGNKOIMIDJ, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MonoBehaviour*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_LEDABCNLCLL_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void JENJEGCDFCB(::UnityEngine::UI::Text* MDGNKOIMIDJ, ::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Text*, ::System::String*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_JENJEGCDFCB_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void EMDODFABJEK(::UnityEngine::GameObject* MDGNKOIMIDJ, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_EMDODFABJEK_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void JAIMAEONBDF(::DAINBBCOOIN* MDGNKOIMIDJ, ::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DAINBBCOOIN*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_JAIMAEONBDF_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void OJMAHPNBFBC(::EBCLJGKEICM* MDGNKOIMIDJ, ::UnityEngine::Events::UnityAction* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_OJMAHPNBFBC_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void HCGMKDAKDFD(::DAINBBCOOIN* MDGNKOIMIDJ, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DAINBBCOOIN*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_HCGMKDAKDFD_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void LBHCMIKBFFL(::MoleMole::NotificationBadgeEx* MDGNKOIMIDJ, ::JCLOKDEPJPI* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NotificationBadgeEx*, ::JCLOKDEPJPI*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_LBHCMIKBFFL_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void FJPOHHBCAKM(::EFDJPODAPIJ* MDGNKOIMIDJ, ::UnityEngine::Texture* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EFDJPODAPIJ*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_FJPOHHBCAKM_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void PMLAAJFIHKP(::MoleMole::UIGeneralBtn03WidgetController* FMEJGAHPNPM, ::UnityEngine::Color HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralBtn03WidgetController*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_PMLAAJFIHKP_OFFSET))(this, FMEJGAHPNPM, HNKPIJBBEMN);
	}

	::System::Void JGLKANAPLIP(::EFDJPODAPIJ* MDGNKOIMIDJ, ::UnityEngine::RenderTexture* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EFDJPODAPIJ*, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_JGLKANAPLIP_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void GLPIPJEPINO(::MoleMole::UIGeneralBtn03WidgetController* FMEJGAHPNPM, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralBtn03WidgetController*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_GLPIPJEPINO_OFFSET))(this, FMEJGAHPNPM, HNKPIJBBEMN);
	}

	::System::Void EDIGNKFGPAD(::UnityEngine::UI::Extension::UITextureOffsetModifier* MDGNKOIMIDJ, ::UnityEngine::Rect HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UITextureOffsetModifier*, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_EDIGNKFGPAD_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void NONNOLGJFHP(::UnityEngine::Component* MDGNKOIMIDJ, ::UnityEngine::Quaternion HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_NONNOLGJFHP_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void IGMPFLJJPLB(::DAINBBCOOIN* MDGNKOIMIDJ, ::UnityEngine::Quaternion HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DAINBBCOOIN*, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_IGMPFLJJPLB_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void FLPNJEDNKFF(::UnityEngine::Component* MDGNKOIMIDJ, ::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*, ::System::Int32))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_FLPNJEDNKFF_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void AFGPJKIOGFO(::EBCLJGKEICM* MDGNKOIMIDJ, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_AFGPJKIOGFO_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void MGMOCFOHNOJ(::UnityEngine::UI::Extension::UILinearProgressBar* MDGNKOIMIDJ, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILinearProgressBar*, ::System::Single))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_MGMOCFOHNOJ_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void DBDJGHALOBM(::MoleMole::ScaledContentSizeFitter* MDGNKOIMIDJ, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ScaledContentSizeFitter*, ::System::Single))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_DBDJGHALOBM_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void GMHNCLCDNAO(::DAINBBCOOIN* MDGNKOIMIDJ, ::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DAINBBCOOIN*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_GMHNCLCDNAO_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void DHBGLMLNHAF(::EFDJPODAPIJ* MDGNKOIMIDJ, ::UnityEngine::Rect HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EFDJPODAPIJ*, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_DHBGLMLNHAF_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void BBEEIBNOADN(::DAINBBCOOIN* MDGNKOIMIDJ, ::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DAINBBCOOIN*, ::System::String*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_BBEEIBNOADN_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void FJFAOLIFAGF(::UnityEngine::UI::Extension::PathGuide* MDGNKOIMIDJ, ::UnityEngine::Color HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::PathGuide*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_FJFAOLIFAGF_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void LJOENJBEEJF(::UnityEngine::UI::Extension::ISetKey* MDGNKOIMIDJ, ::System::ValueTuple_2<::System::String*, ::Il2CppArray<::System::Object*>*> HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::ISetKey*, ::System::ValueTuple_2<::System::String*, ::Il2CppArray<::System::Object*>*>))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_LJOENJBEEJF_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void KGGPDNLNMDJ(::UnityEngine::Component* MDGNKOIMIDJ, ::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_KGGPDNLNMDJ_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void HNCPECGBNCP(::UnityEngine::UI::RectMask2D* MDGNKOIMIDJ, ::System::Nullable_1<::UnityEngine::Vector4> HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::RectMask2D*, ::System::Nullable_1<::UnityEngine::Vector4>))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_HNCPECGBNCP_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void NJBMLAJJJMK(::FBHGBBPGIDE* MDGNKOIMIDJ, ::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*, ::System::String*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_NJBMLAJJJMK_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void BKCMJJDDFIF(::DAINBBCOOIN* MDGNKOIMIDJ, ::UnityEngine::Quaternion HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DAINBBCOOIN*, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_BKCMJJDDFIF_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void HOADJCNOCAE(::UnityEngine::UI::Slider* MDGNKOIMIDJ, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Slider*, ::System::Single))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_HOADJCNOCAE_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void KKBIKIAIKKA(::UnityEngine::GameObject* NNMAMNEJJAL, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_KKBIKIAIKKA_OFFSET))(this, NNMAMNEJJAL, HNKPIJBBEMN);
	}

	::System::Void LIFBMEMDPHA(::UnityEngine::UI::Extension::UILocalizationText* MDGNKOIMIDJ, ::UnityEngine::Color HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_LIFBMEMDPHA_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void MPGIADPEOOD(::DAINBBCOOIN* MDGNKOIMIDJ, ::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DAINBBCOOIN*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_MPGIADPEOOD_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void AJNEMPAJIEP(::FBHGBBPGIDE* MDGNKOIMIDJ, ::Foundation::AssetPath HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_AJNEMPAJIEP_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void DLPFMLGDLIN(::UnityEngine::Component* MDGNKOIMIDJ, ::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*, ::System::String*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_DLPFMLGDLIN_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void GFLLMNPJFBG(::DAINBBCOOIN* MDGNKOIMIDJ, ::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DAINBBCOOIN*, ::System::Int32))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_GFLLMNPJFBG_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void MBMHOEJOKCG(::UnityEngine::UI::Extension::UICircleProgress* MDGNKOIMIDJ, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UICircleProgress*, ::System::Single))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_MBMHOEJOKCG_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void JKLBBDGNAEP(::DAINBBCOOIN* MDGNKOIMIDJ, ::System::ValueTuple_2<::UnityEngine::Vector2, ::UnityEngine::Vector2> HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DAINBBCOOIN*, ::System::ValueTuple_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_JKLBBDGNAEP_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void EGIBKMNECEI(::UnityEngine::UI::Extension::UITimeWidget* MDGNKOIMIDJ, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UITimeWidget*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_EGIBKMNECEI_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void IPNADCOOPIC(::DAINBBCOOIN* MDGNKOIMIDJ, ::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DAINBBCOOIN*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_IPNADCOOPIC_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void NILAOLBAKCK(::UnityEngine::UI::Extension::UITimeWidget* MDGNKOIMIDJ, ::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UITimeWidget*, ::System::String*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_NILAOLBAKCK_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void ALOFEAFNEPM(::DAINBBCOOIN* MDGNKOIMIDJ, ::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DAINBBCOOIN*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_ALOFEAFNEPM_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void AAIEEBLMCEO(::MoleMole::MonoGamepadSelectable* MDGNKOIMIDJ, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadSelectable*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_AAIEEBLMCEO_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void BPOJHNJCMOP(::UnityEngine::UI::Extension::UITimeWidget* MDGNKOIMIDJ, ::System::Int64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UITimeWidget*, ::System::Int64))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_BPOJHNJCMOP_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void PDKKNLJCAGA(::MoleMole::MonoInputKey* MDGNKOIMIDJ, ::MoleMole::InputLogicEventType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoInputKey*, ::MoleMole::InputLogicEventType))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_PDKKNLJCAGA_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void OGGHOFKDIDA(::FBHGBBPGIDE* MDGNKOIMIDJ, ::UnityEngine::Color HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_OGGHOFKDIDA_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void JGPFDEOFEIK(::UnityEngine::UI::Extension::ISetText* MDGNKOIMIDJ, ::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::ISetText*, ::System::String*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_JGPFDEOFEIK_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void AOEHNHDLJML(::MoleMole::UIInputFieldEx* MDGNKOIMIDJ, ::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIInputFieldEx*, ::System::String*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_AOEHNHDLJML_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void JAJENJADNIK(::DAINBBCOOIN* MDGNKOIMIDJ, ::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DAINBBCOOIN*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_JAJENJADNIK_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void HCIADIDKIOD(::DAINBBCOOIN* MDGNKOIMIDJ, ::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DAINBBCOOIN*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_HCIADIDKIOD_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void JEJLLCMFOON(::UnityEngine::UI::LayoutElement* MDGNKOIMIDJ, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::LayoutElement*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_JEJLLCMFOON_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void DDCAMCBKMGM(::UnityEngine::Component* MDGNKOIMIDJ, ::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_DDCAMCBKMGM_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void BDECBMBBEKA(::UnityEngine::Component* MDGNKOIMIDJ, ::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_BDECBMBBEKA_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void KEAKANPPBLC(::UnityEngine::Component* MDGNKOIMIDJ, ::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_KEAKANPPBLC_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void NCLOMKFAOOL(::UnityEngine::UI::Extension::UILinearProgressBar* MDGNKOIMIDJ, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILinearProgressBar*, ::System::Single))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_NCLOMKFAOOL_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void DMEPNHLBIMO(::UnityEngine::Component* MDGNKOIMIDJ, ::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*, ::System::String*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_DMEPNHLBIMO_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void APNGAAPPKAO(::JCDKDPFBJEG* MDGNKOIMIDJ, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_APNGAAPPKAO_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void ODIOGAILAML(::UnityEngine::CanvasGroup* MDGNKOIMIDJ, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::CanvasGroup*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_ODIOGAILAML_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void BEPPEDOKLAA(::FBHGBBPGIDE* MDGNKOIMIDJ, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*, ::System::Single))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_BEPPEDOKLAA_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void GMKKOKLMEGK(::UnityEngine::UI::Extension::ISetKey* MDGNKOIMIDJ, ::System::ValueTuple_3<::System::String*, ::System::Object*, ::System::Object*> HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::ISetKey*, ::System::ValueTuple_3<::System::String*, ::System::Object*, ::System::Object*>))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_GMKKOKLMEGK_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void BENEPHEHAHA(::UnityEngine::GameObject* MDGNKOIMIDJ, ::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::String*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_BENEPHEHAHA_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void EKIEEPPEKJL(::FBHGBBPGIDE* MDGNKOIMIDJ, ::UnityEngine::Material* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_EKIEEPPEKJL_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void MILJNLKAECK(::MoleMole::NotificationBadge* MDGNKOIMIDJ, ::JCLOKDEPJPI* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NotificationBadge*, ::JCLOKDEPJPI*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_MILJNLKAECK_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void PPFMKMGGLEE(::MoleMole::MonoInputKey* MDGNKOIMIDJ, ::MoleMole::InputLogicEventType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoInputKey*, ::MoleMole::InputLogicEventType))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_PPFMKMGGLEE_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void BBGNPHMACHA(::UnityEngine::Component* MDGNKOIMIDJ, ::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_BBGNPHMACHA_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void AMLIBEMOEDF(::DAINBBCOOIN* MDGNKOIMIDJ, ::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DAINBBCOOIN*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_AMLIBEMOEDF_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void MNHMKHCDGCK(::FBHGBBPGIDE* MDGNKOIMIDJ, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_MNHMKHCDGCK_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void HHANPMDPBOC(::MoleMole::MonoInputKey* MDGNKOIMIDJ, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoInputKey*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_HHANPMDPBOC_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void ALNFCIAAJHB(::DAINBBCOOIN* MDGNKOIMIDJ, ::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DAINBBCOOIN*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_ALNFCIAAJHB_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void PHDMADEAACG(::UnityEngine::UI::Extension::PathGuide* MDGNKOIMIDJ, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::PathGuide*, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_PHDMADEAACG_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void BKPIKCLMMBA(::UnityEngine::UI::Slider* MDGNKOIMIDJ, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Slider*, ::System::Single))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_BKPIKCLMMBA_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void LDBHGEJNGCC(::UnityEngine::UI::Extension::UITimeWidget* MDGNKOIMIDJ, ::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UITimeWidget*, ::System::String*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_LDBHGEJNGCC_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void JDGDECHJBDK(::UnityEngine::RectTransform* MDGNKOIMIDJ, ::System::Nullable_1<::UnityEngine::Vector2> FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Nullable_1<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_JDGDECHJBDK_OFFSET))(this, MDGNKOIMIDJ, FAMHCMKDHNF);
	}

	::System::Void BENBGHCPOFP(::UnityEngine::Component* MDGNKOIMIDJ, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_BENBGHCPOFP_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void HFLJJCFCCPH(::JCDKDPFBJEG* MDGNKOIMIDJ, ::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*, ::System::String*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_HFLJJCFCCPH_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void KEMAMAOOECI(::DAINBBCOOIN* MDGNKOIMIDJ, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DAINBBCOOIN*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_KEMAMAOOECI_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void BANLNMDIGPH(::UnityEngine::UI::Extension::ISetText* MDGNKOIMIDJ, ::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::ISetText*, ::System::String*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_BANLNMDIGPH_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void GFBLBPBPDFA(::UnityEngine::Component* MDGNKOIMIDJ, ::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_GFBLBPBPDFA_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void NGPFMOCFKIG(::EFDJPODAPIJ* MDGNKOIMIDJ, ::UnityEngine::Color HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EFDJPODAPIJ*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_NGPFMOCFKIG_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void BJGHAMLBNLB(::UnityEngine::UI::Extension::ISetInteractable* MDGNKOIMIDJ, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::ISetInteractable*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_BJGHAMLBNLB_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void KLOIPJCMGKB(::UnityEngine::Component* MDGNKOIMIDJ, ::UnityEngine::Quaternion HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_KLOIPJCMGKB_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void NAGDBJKHFIA(::UnityEngine::Component* MDGNKOIMIDJ, ::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_NAGDBJKHFIA_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void OEACHIEANID(::UnityEngine::UI::AspectRatioFitter* MDGNKOIMIDJ, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::AspectRatioFitter*, ::System::Single))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_OEACHIEANID_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void PIEKFJDNCLF(::DAINBBCOOIN* MDGNKOIMIDJ, ::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DAINBBCOOIN*, ::System::String*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_PIEKFJDNCLF_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void LIJDNADJJBO(::UnityEngine::Component* MDGNKOIMIDJ, ::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_LIJDNADJJBO_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void DJDCNNHEDEB(::UnityEngine::Component* MDGNKOIMIDJ, ::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_DJDCNNHEDEB_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void HANHIIFNBBH(::DAINBBCOOIN* MDGNKOIMIDJ, ::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DAINBBCOOIN*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_HANHIIFNBBH_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void IOEJHGJLHJF(::UnityEngine::Component* MDGNKOIMIDJ, ::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_IOEJHGJLHJF_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void BJBBJKGGJEC(::UnityEngine::GameObject* MDGNKOIMIDJ, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_BJBBJKGGJEC_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void BMDLFFNJIPG(::PopText* MDGNKOIMIDJ, ::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PopText*, ::System::String*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_BMDLFFNJIPG_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void NEILJFKOLPP(::UnityEngine::UI::Extension::ISetKey* MDGNKOIMIDJ, ::System::ValueTuple_2<::System::String*, ::System::Object*> HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::ISetKey*, ::System::ValueTuple_2<::System::String*, ::System::Object*>))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_NEILJFKOLPP_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void LPPDDBBNNPF(::UnityEngine::UI::LayoutElement* MDGNKOIMIDJ, ::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::LayoutElement*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_LPPDDBBNNPF_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void DJAEKHAINAD(::UnityEngine::Camera* MDGNKOIMIDJ, ::UnityEngine::RenderTexture* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_DJAEKHAINAD_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void JAOGBABKEDG(::FBHGBBPGIDE* MDGNKOIMIDJ, ::Foundation::AssetPath HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_JAOGBABKEDG_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void DIBPGAHEPJA(::MoleMole::UIGeneralButtonController* MDGNKOIMIDJ, ::UnityEngine::Events::UnityAction* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralButtonController*, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_DIBPGAHEPJA_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}

	::System::Void HCNEBBFHDOO(::FBHGBBPGIDE* MDGNKOIMIDJ, ::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*, ::System::Int32))((::PBYTE)hIl2Cpp + JIKECHFNKFL___C_HCNEBBFHDOO_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}
};
