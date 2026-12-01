#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFNMGFKNMCC.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/KOABCMEHBAH.h"
#include "unitysdk/MoleMole/Config/SceneConfigRuntimeDataArea.h"
#include "unitysdk/ONAIHJKBKLF.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Jobs/LowLevel/Unsafe/JobThreadDelegate.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/PhysicsScene.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/DKBHIPOBIJC.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/GFFJFFCMDGN.h"
#include "unitysdk/KGLAJHLFENG.h"
#include "unitysdk/LPFBGFHMKPO_FIILLFKLCDL.h"
#include "unitysdk/MoleMole/MonoGamepadVirtualCursor_AKKKDFGFONN.h"
#include "unitysdk/MoleMole/UIUrbanMapPageContext_SDefaultFocusInfo.h"
#include "unitysdk/POHFHEDEPIP.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_4.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Rect.h"

class AMNGOFDFJPM;
class CDLECDDFGOF;
class DFNDKEAMJPK;
class GIBKGAGONEI;
class GJEDIMCICIB;
class GLCHIIAHCJL;
class HMFKLNIKKFM;
class LPFBGFHMKPO_MCOJNHENOBH;
class MDAJDFGFHEJ;
class Map3DFogItem;
class MonoSceneMap3DConfig;
class NHHCHANPOIG;
namespace DG::Tweening { class Tween; }
namespace DG::Tweening { class Tweener; }
namespace MoleMole { class ConfigUIUrbanMap; }
namespace MoleMole { class MapGroupMemberStateConfig; }
namespace MoleMole { class SphereCameraConfig; }
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIUrbanMap3DModelContext; }
namespace MoleMole { class UIUrbanMapPointWidgetContext; }
namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace System { class Action; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::EventSystems { class BaseEventData; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::NAPRenderPipeline0 { class RTHandle; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal::Internal { class Nap3DMapDecalEffect; }
namespace UnityEngine::Rendering::Universal::Internal { class Nap3DMapDecalEffect_DecalAreaData; }
template <typename T> class GANPOKIFOBM_1;
template <typename T> class KNKGFOKEBLI_1;
template <typename T> class PGMHFOFPNIN_1;

#define LPFBGFHMKPO_AAOMPHFNAFN_OFFSET UNITYSDK_OFFSET(0x15D1E8F0)
#define LPFBGFHMKPO_ABBGMJBDPLL_OFFSET UNITYSDK_OFFSET(0x15D1D850)
#define LPFBGFHMKPO_ABOBOILMIJH_OFFSET UNITYSDK_OFFSET(0x15D235F0)
#define LPFBGFHMKPO_ADLPKGMDLPA_OFFSET UNITYSDK_OFFSET(0x15D400A0)
#define LPFBGFHMKPO_AHCGIIPKAMH_OFFSET UNITYSDK_OFFSET(0x15D27AF0)
#define LPFBGFHMKPO_AHKGEIDOGBI_OFFSET UNITYSDK_OFFSET(0x15D1DFA0)
#define LPFBGFHMKPO_AHPKBKEKNMF_OFFSET UNITYSDK_OFFSET(0x15D1CD20)
#define LPFBGFHMKPO_AJEDIHJJHNC_OFFSET UNITYSDK_OFFSET(0x15D2EA70)
#define LPFBGFHMKPO_AOMLJBPPGEG_OFFSET UNITYSDK_OFFSET(0x15D1EEA0)
#define LPFBGFHMKPO_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x15D3F780)
#define LPFBGFHMKPO_BNHEMEOBHIN_OFFSET UNITYSDK_OFFSET(0x15D40E20)
#define LPFBGFHMKPO_CABOCMGCBEJ_OFFSET UNITYSDK_OFFSET(0x15D298A0)
#define LPFBGFHMKPO_CBHKBHPOFDJ_OFFSET UNITYSDK_OFFSET(0x15D28BE0)
#define LPFBGFHMKPO_CBLAKDDPDFA_OFFSET UNITYSDK_OFFSET(0x15D23A70)
#define LPFBGFHMKPO_CBNDOEHAPNK_OFFSET UNITYSDK_OFFSET(0x15D24A90)
#define LPFBGFHMKPO_CDOMCONFFJC_OFFSET UNITYSDK_OFFSET(0x15D226E0)
#define LPFBGFHMKPO_CEAPIDHFFIC_OFFSET UNITYSDK_OFFSET(0x15D20AE0)
#define LPFBGFHMKPO_CKFLIDMFKLA_OFFSET UNITYSDK_OFFSET(0x15D37110)
#define LPFBGFHMKPO_CMALDJGGMPG_OFFSET UNITYSDK_OFFSET(0x15D17C80)
#define LPFBGFHMKPO_COMFDCAAFEF_OFFSET UNITYSDK_OFFSET(0x15D23B10)
#define LPFBGFHMKPO_COOECPBHJKG_OFFSET UNITYSDK_OFFSET(0x15D23D50)
#define LPFBGFHMKPO_DAHMMIPLLPO_OFFSET UNITYSDK_OFFSET(0x15D228D0)
#define LPFBGFHMKPO_DBEEKABLCGN_OFFSET UNITYSDK_OFFSET(0x15D1C4B0)
#define LPFBGFHMKPO_DBPFNAEGNCG_OFFSET UNITYSDK_OFFSET(0x15D1ED90)
#define LPFBGFHMKPO_DEBNALFFKJK_OFFSET UNITYSDK_OFFSET(0x15D1B4F0)
#define LPFBGFHMKPO_DEMMDDLEEOM_OFFSET UNITYSDK_OFFSET(0x15D279B0)
#define LPFBGFHMKPO_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x15D3A880)
#define LPFBGFHMKPO_DJBINMJPPKD_OFFSET UNITYSDK_OFFSET(0x15D1E670)
#define LPFBGFHMKPO_DLOJNJOAODB_OFFSET UNITYSDK_OFFSET(0x15D2E700)
#define LPFBGFHMKPO_DPCCGOILEKM_OFFSET UNITYSDK_OFFSET(0x15D2FD50)
#define LPFBGFHMKPO_DPMDAPEALAI_OFFSET UNITYSDK_OFFSET(0x15D3BF10)
#define LPFBGFHMKPO_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x183E73E0)
#define LPFBGFHMKPO_ECAAMIPNBAF_OFFSET UNITYSDK_OFFSET(0x15D2C420)
#define LPFBGFHMKPO_ECHKKDJNKFI_OFFSET UNITYSDK_OFFSET(0x15D22080)
#define LPFBGFHMKPO_EEHFPGLLNLK_OFFSET UNITYSDK_OFFSET(0x15D20E30)
#define LPFBGFHMKPO_EFHLLJGBCNJ_OFFSET UNITYSDK_OFFSET(0x15D39A80)
#define LPFBGFHMKPO_EGJGBHLDKAD_OFFSET UNITYSDK_OFFSET(0x15D20900)
#define LPFBGFHMKPO_EJFNKCKGBLG_OFFSET UNITYSDK_OFFSET(0x15D2D700)
#define LPFBGFHMKPO_EJKANGPGALH_OFFSET UNITYSDK_OFFSET(0x15D276C0)
#define LPFBGFHMKPO_FABCLKNOKKA_OFFSET UNITYSDK_OFFSET(0x183E8DC0)
#define LPFBGFHMKPO_FAPJGACILJH_OFFSET UNITYSDK_OFFSET(0x15D392E0)
#define LPFBGFHMKPO_FDNCJKCDLMF_OFFSET UNITYSDK_OFFSET(0x15D30100)
#define LPFBGFHMKPO_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x15D354D0)
#define LPFBGFHMKPO_GBPMICCEMAN_OFFSET UNITYSDK_OFFSET(0x15D17C90)
#define LPFBGFHMKPO_GEAKPGHELIJ_OFFSET UNITYSDK_OFFSET(0x183E8EA0)
#define LPFBGFHMKPO_GFCAMPKGEPJ_OFFSET UNITYSDK_OFFSET(0x15D39DD0)
#define LPFBGFHMKPO_GMAIFKLEJPA_OFFSET UNITYSDK_OFFSET(0x15D3E200)
#define LPFBGFHMKPO_GNNDCCEHPMN_OFFSET UNITYSDK_OFFSET(0x15D38BB0)
#define LPFBGFHMKPO_GPCOKFHFAOK_OFFSET UNITYSDK_OFFSET(0x15D2D500)
#define LPFBGFHMKPO_HBFFFOONJJK_OFFSET UNITYSDK_OFFSET(0x183E8A80)
#define LPFBGFHMKPO_HCKOFPMJMDO_OFFSET UNITYSDK_OFFSET(0x15D2BAE0)
#define LPFBGFHMKPO_HFLFAMAGKLC_OFFSET UNITYSDK_OFFSET(0x15D39C70)
#define LPFBGFHMKPO_HHGHEONACBA_OFFSET UNITYSDK_OFFSET(0x15D271E0)
#define LPFBGFHMKPO_HHMOMMCJGBF_OFFSET UNITYSDK_OFFSET(0x15D1C670)
#define LPFBGFHMKPO_HICIJGNGEDL_OFFSET UNITYSDK_OFFSET(0x15D27490)
#define LPFBGFHMKPO_HLCDAHDKCFJ_OFFSET UNITYSDK_OFFSET(0x15D30410)
#define LPFBGFHMKPO_HMDCNLPNGAM_OFFSET UNITYSDK_OFFSET(0x15D21340)
#define LPFBGFHMKPO_HOHIDOIEJDE_OFFSET UNITYSDK_OFFSET(0x15D22370)
#define LPFBGFHMKPO_HPJCDCGMHKG_OFFSET UNITYSDK_OFFSET(0x15D1DD00)
#define LPFBGFHMKPO_IBFNEMIPMKD_OFFSET UNITYSDK_OFFSET(0x15D30290)
#define LPFBGFHMKPO_IBONBMHMMPE_OFFSET UNITYSDK_OFFSET(0x15D232B0)
#define LPFBGFHMKPO_IGBMAFMADIB_OFFSET UNITYSDK_OFFSET(0x15D34600)
#define LPFBGFHMKPO_IIGJEJECOPN_OFFSET UNITYSDK_OFFSET(0x15D3A910)
#define LPFBGFHMKPO_INHBKNNDAGL_OFFSET UNITYSDK_OFFSET(0x15D27130)
#define LPFBGFHMKPO_INPGJFGHIMC_OFFSET UNITYSDK_OFFSET(0x15D38280)
#define LPFBGFHMKPO_JAINHHLCIHL_OFFSET UNITYSDK_OFFSET(0x183E8F40)
#define LPFBGFHMKPO_JDHEAJBOEPB_OFFSET UNITYSDK_OFFSET(0x15D3A9E0)
#define LPFBGFHMKPO_JFFALPDHMND_OFFSET UNITYSDK_OFFSET(0x183E7D10)
#define LPFBGFHMKPO_JGPLNEIHPBF_OFFSET UNITYSDK_OFFSET(0x15D391E0)
#define LPFBGFHMKPO_JIJDOHFMPGA_OFFSET UNITYSDK_OFFSET(0x15D36690)
#define LPFBGFHMKPO_JINBNJGBPME_1_OFFSET UNITYSDK_OFFSET(0x15D2BCB0)
#define LPFBGFHMKPO_JINBNJGBPME_OFFSET UNITYSDK_OFFSET(0x15D2BC50)
#define LPFBGFHMKPO_JLCDEOLIFPA_OFFSET UNITYSDK_OFFSET(0x15D358F0)
#define LPFBGFHMKPO_JMLIOHFKCBA_OFFSET UNITYSDK_OFFSET(0x15D414D0)
#define LPFBGFHMKPO_JOIPKFLBLCJ_OFFSET UNITYSDK_OFFSET(0x15D2CAE0)
#define LPFBGFHMKPO_JPJIDALPDKD_OFFSET UNITYSDK_OFFSET(0x15D27960)
#define LPFBGFHMKPO_KFMPGCKMNEF_OFFSET UNITYSDK_OFFSET(0x15D36D90)
#define LPFBGFHMKPO_KHODMLKNPOC_OFFSET UNITYSDK_OFFSET(0x15D24AF0)
#define LPFBGFHMKPO_LDGHMDMGPGG_OFFSET UNITYSDK_OFFSET(0x15D362B0)
#define LPFBGFHMKPO_LECMHEOHCML_OFFSET UNITYSDK_OFFSET(0x15D2B880)
#define LPFBGFHMKPO_LEHBPAIPAGC_OFFSET UNITYSDK_OFFSET(0x15D307E0)
#define LPFBGFHMKPO_LENPKFFEOIG_OFFSET UNITYSDK_OFFSET(0x15D21220)
#define LPFBGFHMKPO_LHFIKCONMBN_OFFSET UNITYSDK_OFFSET(0x183E8FD0)
#define LPFBGFHMKPO_MDICBABELAH_OFFSET UNITYSDK_OFFSET(0x15D1B470)
#define LPFBGFHMKPO_MDMBFBLHJEI_OFFSET UNITYSDK_OFFSET(0x15D200E0)
#define LPFBGFHMKPO_MEHKMCNFJAK_OFFSET UNITYSDK_OFFSET(0x15D2EF10)
#define LPFBGFHMKPO_MHFCNDDINAL_OFFSET UNITYSDK_OFFSET(0x15D399E0)
#define LPFBGFHMKPO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x15D26540)
#define LPFBGFHMKPO_MMDJJAKJOCE_OFFSET UNITYSDK_OFFSET(0x15D33BB0)
#define LPFBGFHMKPO_MNAPKJNPIIG_OFFSET UNITYSDK_OFFSET(0x15D1B3B0)
#define LPFBGFHMKPO_NCBMCAABHBJ_OFFSET UNITYSDK_OFFSET(0x183E8B10)
#define LPFBGFHMKPO_NCNPKNIPADD_OFFSET UNITYSDK_OFFSET(0x15D24430)
#define LPFBGFHMKPO_NDEIELMFKJN_OFFSET UNITYSDK_OFFSET(0x15D41B30)
#define LPFBGFHMKPO_NGADKLFFAKD_OFFSET UNITYSDK_OFFSET(0x15D38060)
#define LPFBGFHMKPO_NKBDLFFDNLO_OFFSET UNITYSDK_OFFSET(0x15D24750)
#define LPFBGFHMKPO_NLODHNLHMCO_OFFSET UNITYSDK_OFFSET(0x15D29AC0)
#define LPFBGFHMKPO_NMBCLOPCOFL_OFFSET UNITYSDK_OFFSET(0x15D27D20)
#define LPFBGFHMKPO_ODLBJNGIPKG_OFFSET UNITYSDK_OFFSET(0x15D20090)
#define LPFBGFHMKPO_OEEAMNIFOML_OFFSET UNITYSDK_OFFSET(0x15D2F9F0)
#define LPFBGFHMKPO_OEIDAKMNIBJ_OFFSET UNITYSDK_OFFSET(0x15D373C0)
#define LPFBGFHMKPO_OFICHOIKNJL_OFFSET UNITYSDK_OFFSET(0x15D24BD0)
#define LPFBGFHMKPO_OHFCAHIIPNI_OFFSET UNITYSDK_OFFSET(0x15D27D10)
#define LPFBGFHMKPO_OIGJAMBLEOF_OFFSET UNITYSDK_OFFSET(0x15D34F60)
#define LPFBGFHMKPO_OLIONAGODKH_OFFSET UNITYSDK_OFFSET(0x15D41A20)
#define LPFBGFHMKPO_OMCHGGBBDDD_OFFSET UNITYSDK_OFFSET(0x15D33C90)
#define LPFBGFHMKPO_ONCLICK_OFFSET UNITYSDK_OFFSET(0x183E7430)
#define LPFBGFHMKPO_ONDRAG_OFFSET UNITYSDK_OFFSET(0x183E76D0)
#define LPFBGFHMKPO_ONHBIAFBNKN_OFFSET UNITYSDK_OFFSET(0x15D24BC0)
#define LPFBGFHMKPO_ONSCROLL_OFFSET UNITYSDK_OFFSET(0x183E7620)
#define LPFBGFHMKPO_OOGBCHNEIHH_OFFSET UNITYSDK_OFFSET(0x15D20B90)
#define LPFBGFHMKPO_PAABMBMLEEA_OFFSET UNITYSDK_OFFSET(0x15D3FE10)
#define LPFBGFHMKPO_PEEJAFGOMLL_1_OFFSET UNITYSDK_OFFSET(0x15D404B0)
#define LPFBGFHMKPO_PEEJAFGOMLL_OFFSET UNITYSDK_OFFSET(0x15D37210)
#define LPFBGFHMKPO_PEGOIAKPBPN_OFFSET UNITYSDK_OFFSET(0x15D203B0)
#define LPFBGFHMKPO_PHLGALEEFCE_OFFSET UNITYSDK_OFFSET(0x15D2BBC0)
#define LPFBGFHMKPO_PHOHBHKOKLK_OFFSET UNITYSDK_OFFSET(0x15D3FA00)
#define LPFBGFHMKPO_PJMKPMFLKEE_OFFSET UNITYSDK_OFFSET(0x15D375A0)
#define LPFBGFHMKPO_PKAKBKNGPKM_OFFSET UNITYSDK_OFFSET(0x15D20C40)
#define LPFBGFHMKPO_PMCDCCALFED_OFFSET UNITYSDK_OFFSET(0x15D29060)
#define LPFBGFHMKPO_PMJDDMNHPMM_OFFSET UNITYSDK_OFFSET(0x15D2E020)
#define LPFBGFHMKPO_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x183E6CD0)
#define LPFBGFHMKPO_POPGJPAGKGC_OFFSET UNITYSDK_OFFSET(0x15D37280)
#define LPFBGFHMKPO__CCTOR_OFFSET UNITYSDK_OFFSET(0x183E7CA0)
#define LPFBGFHMKPO__CTOR_OFFSET UNITYSDK_OFFSET(0x183E7780)

inline static constexpr unsigned int LPFBGFHMKPO_TypeDefinitionIndex = 53501;

class LPFBGFHMKPO : public ::DPIOKDHLOJJ
{
public:
	static ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3>* StaticGet_LAFKHKOMHIK()
	{
		return (::Unity::Collections::NativeArray_1<::UnityEngine::Vector3>*)Il2CppClass::FromTypeDefinitionIndex(LPFBGFHMKPO_TypeDefinitionIndex)->GetStaticField(0x14630);
	}
	static ::Unity::Jobs::LowLevel::Unsafe::JobThreadDelegate* StaticGet_JILAGICBOMO()
	{
		return (::Unity::Jobs::LowLevel::Unsafe::JobThreadDelegate*)Il2CppClass::FromTypeDefinitionIndex(LPFBGFHMKPO_TypeDefinitionIndex)->GetStaticField(0x14640);
	}
	static ::Unity::Collections::NativeArray_1<::System::IntPtr>* StaticGet_LIECBJGPPJE()
	{
		return (::Unity::Collections::NativeArray_1<::System::IntPtr>*)Il2CppClass::FromTypeDefinitionIndex(LPFBGFHMKPO_TypeDefinitionIndex)->GetStaticField(0x14660);
	}
	static ::System::Single* StaticGet_MCBNGJHIGCP()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(LPFBGFHMKPO_TypeDefinitionIndex)->GetStaticField(0x14670);
	}
	static ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3>* StaticGet_AFGGCEJACGD()
	{
		return (::Unity::Collections::NativeArray_1<::UnityEngine::Vector3>*)Il2CppClass::FromTypeDefinitionIndex(LPFBGFHMKPO_TypeDefinitionIndex)->GetStaticField(0x14678);
	}
	static ::Unity::Collections::NativeArray_1<::System::Int32>* StaticGet_OKKKNFDIJEA()
	{
		return (::Unity::Collections::NativeArray_1<::System::Int32>*)Il2CppClass::FromTypeDefinitionIndex(LPFBGFHMKPO_TypeDefinitionIndex)->GetStaticField(0x14688);
	}
	static ::Unity::Collections::NativeArray_1<::System::Int32>* StaticGet_KFFNCOMKNKN()
	{
		return (::Unity::Collections::NativeArray_1<::System::Int32>*)Il2CppClass::FromTypeDefinitionIndex(LPFBGFHMKPO_TypeDefinitionIndex)->GetStaticField(0x14698);
	}
	static ::Unity::Collections::NativeArray_1<::UnityEngine::RaycastHit>* StaticGet_FNOOKEGJGHF()
	{
		return (::Unity::Collections::NativeArray_1<::UnityEngine::RaycastHit>*)Il2CppClass::FromTypeDefinitionIndex(LPFBGFHMKPO_TypeDefinitionIndex)->GetStaticField(0x146A8);
	}
	static ::System::Single* StaticGet_DEAHKINGKIO()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(LPFBGFHMKPO_TypeDefinitionIndex)->GetStaticField(0x146B8);
	}
	static ::System::Boolean* StaticGet_FKKEHOCPOGA()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(LPFBGFHMKPO_TypeDefinitionIndex)->GetStaticField(0x146BC);
	}
	static ::System::Boolean* StaticGet_GIMFJBEDIPA()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(LPFBGFHMKPO_TypeDefinitionIndex)->GetStaticField(0x146BD);
	}
	static ::System::Boolean* StaticGet_FIFNFBCILOB()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(LPFBGFHMKPO_TypeDefinitionIndex)->GetStaticField(0x146BE);
	}
	static ::System::Boolean* StaticGet_NEMANFOLDLB()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(LPFBGFHMKPO_TypeDefinitionIndex)->GetStaticField(0x146BF);
	}
	static ::System::Int32* StaticGet_CPGCGEBFNPO()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LPFBGFHMKPO_TypeDefinitionIndex)->GetStaticField(0x146C0);
	}
	static ::System::Int32* StaticGet_CMJOBIFJAJM()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LPFBGFHMKPO_TypeDefinitionIndex)->GetStaticField(0x146C4);
	}
	static ::UnityEngine::PhysicsScene* StaticGet_FJDLFDJAIAE()
	{
		return (::UnityEngine::PhysicsScene*)Il2CppClass::FromTypeDefinitionIndex(LPFBGFHMKPO_TypeDefinitionIndex)->GetStaticField(0x146C8);
	}
	static ::System::Single* StaticGet_DNJFFACCNNH()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(LPFBGFHMKPO_TypeDefinitionIndex)->GetStaticField(0x146CC);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_HPKIGCJDANJ()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(LPFBGFHMKPO_TypeDefinitionIndex)->GetStaticField(0x146D0);
	}
	static ::Unity::Collections::NativeArray_1<::System::Single>* StaticGet_LBAOKMGJDGK()
	{
		return (::Unity::Collections::NativeArray_1<::System::Single>*)Il2CppClass::FromTypeDefinitionIndex(LPFBGFHMKPO_TypeDefinitionIndex)->GetStaticField(0x146D8);
	}
	static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_FEJGHFHOHOJ()
	{
		return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(LPFBGFHMKPO_TypeDefinitionIndex)->GetStaticField(0x0);
	}
	// static const ::System::Int32 CNJIMKDELKF = 0x8; // 0x0
	::UnityEngine::RectTransform* MBBJDPLFMMG; // 0x50
	::MoleMole::ConfigUIUrbanMap* FPBOHGCLKGK; // 0x58
	::GLCHIIAHCJL* ACFHOHJJIJJ; // 0x60
	::KNKGFOKEBLI_1<::KNKGFOKEBLI_1<::System::Object*>*>* KNKGKFGKHKL; // 0x68
	::DG::Tweening::Tweener* BLPCIAKLBFH; // 0x70
	::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::Queue_1<::AMNGOFDFJPM*>*>* MHGOPLMDKMN; // 0x78
	::System::Collections::Generic::Dictionary_2<::System::Object*, ::DG::Tweening::Tween*>* PKEJHDBBJLN; // 0x80
	::DG::Tweening::Tweener* PJHKFELOFGJ; // 0x88
	::GIBKGAGONEI* HMKLFOAFAFP; // 0x90
	::UnityEngine::RectTransform* GGGLIDEJJLA; // 0x98
	::PGMHFOFPNIN_1<::UnityEngine::NAPRenderPipeline0::RTHandle*>* JEMLCDGKLCJ; // 0xA0
	::MoleMole::UIBaseController* LJOAAJEBIMO; // 0xA8
	::PGMHFOFPNIN_1<::MoleMole::UIUrbanMap3DModelContext*>* CKBOMHMGDEE; // 0xB0
	::MonoSceneMap3DConfig* ACFHPAABJCK; // 0xB8
	::Il2CppArray<::MoleMole::MapGroupMemberStateConfig*>* AMGCEAKAAED; // 0xC0
	::System::Collections::Generic::List_1<::System::Object*>* FOLNPDHCPAH; // 0xC8
	::UnityEngine::RectTransform* HGNJLKFAGHC; // 0xD0
	::KOABCMEHBAH OBFCBHCJOLO; // 0xD8
	::UnityEngine::RectTransform* FNFIGHODFCG; // 0x100
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::SceneConfigRuntimeDataArea>*>* HLKKPNPKBEO; // 0x108
	::PGMHFOFPNIN_1<::System::Single>* PPEGHDPLPFN; // 0x110
	::UnityEngine::Transform* CHNALBPAIAM; // 0x118
	::System::Collections::Generic::List_1<::AMNGOFDFJPM*>* MJKHFHKHPGP; // 0x120
	::System::Collections::Generic::List_1<::AMNGOFDFJPM*>* AEJCMCAAOJP; // 0x128
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* AKLHIAILGII; // 0x130
	::PGMHFOFPNIN_1<::System::Boolean>* JGJEIJLFBIO; // 0x138
	::System::Collections::Generic::List_1<::MoleMole::SphereCameraConfig*>* BLJPMLLBGAG; // 0x140
	::CDLECDDFGOF* FPKGMHIPIEB; // 0x148
	::Il2CppArray<::UnityEngine::Vector3>* DIDMHIKPPMJ; // 0x150
	::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Type*>* CDLIEJEIFCI; // 0x158
	::UnityEngine::Rendering::Universal::Internal::Nap3DMapDecalEffect* OADEOAHIOKG; // 0x160
	::UnityEngine::RectTransform* JGECJEHCGAI; // 0x168
	::MoleMole::Cameras::CameraTrackBlending* KDMNNJJMAGO; // 0x170
	::LPFBGFHMKPO_MCOJNHENOBH* HFGDEECNHEE; // 0x178
	::Il2CppArray<::UnityEngine::Vector3>* BPIDNHOGIPI; // 0x180
	::UnityEngine::Rendering::Volume* JFFKJBKDNPG; // 0x188
	::System::Collections::Generic::HashSet_1<::AMNGOFDFJPM*>* EAOMEDLJCLA; // 0x190
	::PGMHFOFPNIN_1<::System::Object*>* MPJEONIHIOM; // 0x198
	::UnityEngine::Vector2 DMOJFOELNPM; // 0x1A0
	::UnityEngine::Vector2 ENEHMAFCMCJ; // 0x1A8
	::System::Single MDFDADLLCEG; // 0x1B0
	::System::Boolean OAAGLLMCMEA; // 0x1B4
	::System::Boolean GPEOHKDOPIJ; // 0x1B5
	::System::Boolean AHJCCJAGBFJ; // 0x1B6
	::System::Boolean MFHOHADJCGG; // 0x1B7
	::UnityEngine::Vector2 LBJGAFMFFHH; // 0x1B8
	::System::Boolean FIMPLJHIDGJ; // 0x1C0
	::System::Boolean IDAGHKKFHKK; // 0x1C1
	::System::Boolean IHFJAJAKFEN; // 0x1C2
	::System::Byte _padding0[0x1];
	::System::Single GFPKLJMCLGM; // 0x1C4
	::System::Single OLKOKPDEBPA; // 0x1C8
	::System::Nullable_1<::System::Single> OKECFDFOMOB; // 0x1CC
	::System::Single GNHGFCPCIAG; // 0x1D4
	::System::Nullable_1<::UnityEngine::Vector3> AEDMKOFFMBO; // 0x1D8
	::System::Byte _padding1[0x8];
	::System::Boolean KKKGJPEIGFC; // 0x1E8
	::System::Boolean LHFJDILIOAO; // 0x1E9
	::System::Boolean ELOENNHDDKC; // 0x1EA
	::System::Boolean NLKPPLFEAIH; // 0x1EB
	::System::Boolean GHANKMDCDAA; // 0x1EC
	::System::Boolean CIINNPFLAJA; // 0x1ED
	::System::Byte _padding2[0x2];
	::System::Single KIAAEGABMMH; // 0x1F0
	::System::Byte _padding3[0x4];
	::System::UInt64 FFGIGFFJEIG; // 0x1F8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LPFBGFHMKPO__CCTOR_OFFSET))();
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void OnClick(::UnityEngine::EventSystems::BaseEventData* ALOJNMGCDDN, ::UnityEngine::Vector2 JNEBCFKKGFO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_ONCLICK_OFFSET))(this, ALOJNMGCDDN, JNEBCFKKGFO);
	}

	::System::Void OnScroll(::UnityEngine::EventSystems::PointerEventData* NOFMKMEPHPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_ONSCROLL_OFFSET))(this, NOFMKMEPHPK);
	}

	::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_ONDRAG_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void JFFALPDHMND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_JFFALPDHMND_OFFSET))(this);
	}

	::System::Void HBFFFOONJJK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_HBFFFOONJJK_OFFSET))(this);
	}

	::System::ValueTuple_2<::System::Single, ::System::Single> NCBMCAABHBJ(::UnityEngine::Bounds PANFLFDGJOD)
	{
		return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_NCBMCAABHBJ_OFFSET))(this, PANFLFDGJOD);
	}

	::Cysharp::Threading::Tasks::UniTask FABCLKNOKKA(::System::Int32 PONDLLIGEGA, ::System::Threading::CancellationToken HPLJDHIECCI)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_FABCLKNOKKA_OFFSET))(this, PONDLLIGEGA, HPLJDHIECCI);
	}

	::System::Single GEAKPGHELIJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_GEAKPGHELIJ_OFFSET))(this);
	}

	::System::Void JAINHHLCIHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_JAINHHLCIHL_OFFSET))(this);
	}

	::System::Void LHFIKCONMBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_LHFIKCONMBN_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::AMNGOFDFJPM*>* CMALDJGGMPG()
	{
		return ((::System::Collections::Generic::List_1<::AMNGOFDFJPM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_CMALDJGGMPG_OFFSET))(this);
	}

	::System::Boolean GBPMICCEMAN(::AMNGOFDFJPM* LJLCPMHDGCI, ::System::Collections::Generic::List_1<::MoleMole::UIUrbanMapPointWidgetContext*>* KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::AMNGOFDFJPM*, ::System::Collections::Generic::List_1<::MoleMole::UIUrbanMapPointWidgetContext*>*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_GBPMICCEMAN_OFFSET))(this, LJLCPMHDGCI, KDGLIEKCDJB);
	}

	::MoleMole::UIUrbanMapPageContext_SDefaultFocusInfo MNAPKJNPIIG()
	{
		return ((::MoleMole::UIUrbanMapPageContext_SDefaultFocusInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_MNAPKJNPIIG_OFFSET))(this);
	}

	::System::Boolean MDICBABELAH(::DFNDKEAMJPK* IOKKBJHBNGO, ::System::Boolean PDDOMMAHGCG, ::System::Single NEGOBDMLLJP, ::System::Single& PCOODLLBCLI)
	{
		return ((::System::Boolean(*)(::PVOID, ::DFNDKEAMJPK*, ::System::Boolean, ::System::Single, ::System::Single&))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_MDICBABELAH_OFFSET))(this, IOKKBJHBNGO, PDDOMMAHGCG, NEGOBDMLLJP, PCOODLLBCLI);
	}

	::System::Void DEBNALFFKJK(::AMNGOFDFJPM* LJLCPMHDGCI, ::POHFHEDEPIP KCEHKBMCACM)
	{
		return ((::System::Void(*)(::PVOID, ::AMNGOFDFJPM*, ::POHFHEDEPIP))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_DEBNALFFKJK_OFFSET))(this, LJLCPMHDGCI, KCEHKBMCACM);
	}

	::System::Void DBEEKABLCGN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_DBEEKABLCGN_OFFSET))(this);
	}

	::UnityEngine::Vector2 HHMOMMCJGBF()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_HHMOMMCJGBF_OFFSET))(this);
	}

	::System::Boolean AHPKBKEKNMF(::AMNGOFDFJPM* LJLCPMHDGCI, ::System::Collections::Generic::List_1<::MoleMole::UIUrbanMapPointWidgetContext*>* KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::AMNGOFDFJPM*, ::System::Collections::Generic::List_1<::MoleMole::UIUrbanMapPointWidgetContext*>*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_AHPKBKEKNMF_OFFSET))(this, LJLCPMHDGCI, KDGLIEKCDJB);
	}

	static ::System::Void ABBGMJBDPLL()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LPFBGFHMKPO_ABBGMJBDPLL_OFFSET))();
	}

	::MDAJDFGFHEJ* HPJCDCGMHKG(::System::Int32 IMABEPIIOFM)
	{
		return ((::MDAJDFGFHEJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_HPJCDCGMHKG_OFFSET))(this, IMABEPIIOFM);
	}

	::System::Void AHKGEIDOGBI(::System::Single AEAKKBEAFFC, ::System::Single FFFJHOOLBMJ, ::System::Single HNADDAHLIFJ, ::MoleMole::Cameras::CameraTrackBlending* BJCKCDIOOCC, ::System::Boolean DNPFCNOEBJH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::MoleMole::Cameras::CameraTrackBlending*, ::System::Boolean))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_AHKGEIDOGBI_OFFSET))(this, AEAKKBEAFFC, FFFJHOOLBMJ, HNADDAHLIFJ, BJCKCDIOOCC, DNPFCNOEBJH);
	}

	::System::Void DJBINMJPPKD(::UnityEngine::Rendering::Universal::Internal::Nap3DMapDecalEffect_DecalAreaData* LEDOIGDKNJC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::Nap3DMapDecalEffect_DecalAreaData*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_DJBINMJPPKD_OFFSET))(this, LEDOIGDKNJC);
	}

	::Map3DFogItem* AAOMPHFNAFN(::System::String* HICIJLFGCNL)
	{
		return ((::Map3DFogItem*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_AAOMPHFNAFN_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void AOMLJBPPGEG(::System::Collections::Generic::List_1<::System::Object*>* IPMLAFFFGJE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_AOMLJBPPGEG_OFFSET))(this, IPMLAFFFGJE);
	}

	::System::Void ODLBJNGIPKG(::System::Boolean HNKMDIBPIII)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_ODLBJNGIPKG_OFFSET))(this, HNKMDIBPIII);
	}

	::System::Boolean MDMBFBLHJEI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_MDMBFBLHJEI_OFFSET))(this);
	}

	::UnityEngine::Vector2 PEGOIAKPBPN(::UnityEngine::Vector2 LCDMDBPLHLN, ::UnityEngine::Vector2 AJGEIPNHMJD, ::System::Single GOGJODBCPHH, ::System::Single LFNGCGMMHGK, ::System::Single AEGJACPEOBI, ::System::Single NEHHFODJMMC, ::UnityEngine::Vector2 BIDFNJHFOKI)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_PEGOIAKPBPN_OFFSET))(this, LCDMDBPLHLN, AJGEIPNHMJD, GOGJODBCPHH, LFNGCGMMHGK, AEGJACPEOBI, NEHHFODJMMC, BIDFNJHFOKI);
	}

	::System::Void EGJGBHLDKAD(::UnityEngine::Rendering::Universal::Internal::Nap3DMapDecalEffect_DecalAreaData* BMFDLIKNENM, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::Nap3DMapDecalEffect_DecalAreaData*, ::System::String*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_EGJGBHLDKAD_OFFSET))(this, BMFDLIKNENM, GJAIDBBKNBF);
	}

	::System::Void CEAPIDHFFIC(::UnityEngine::EventSystems::PointerEventData* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_CEAPIDHFFIC_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void OOGBCHNEIHH(::System::Int32 MOMDOEPKGNK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_OOGBCHNEIHH_OFFSET))(this, MOMDOEPKGNK);
	}

	::System::Single LENPKFFEOIG(::System::String* MJEPEHONHAB)
	{
		return ((::System::Single(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_LENPKFFEOIG_OFFSET))(this, MJEPEHONHAB);
	}

	::System::Boolean HMDCNLPNGAM(::MoleMole::MonoGamepadVirtualCursor_AKKKDFGFONN HICIJLFGCNL, ::System::Single GCLGPANBPLF)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoGamepadVirtualCursor_AKKKDFGFONN, ::System::Single))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_HMDCNLPNGAM_OFFSET))(this, HICIJLFGCNL, GCLGPANBPLF);
	}

	::System::Int32 ECHKKDJNKFI(::MoleMole::MonoGamepadVirtualCursor_AKKKDFGFONN HEEMNAJBPAJ, ::MoleMole::MonoGamepadVirtualCursor_AKKKDFGFONN GOMMDKFOLKH)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::MonoGamepadVirtualCursor_AKKKDFGFONN, ::MoleMole::MonoGamepadVirtualCursor_AKKKDFGFONN))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_ECHKKDJNKFI_OFFSET))(this, HEEMNAJBPAJ, GOMMDKFOLKH);
	}

	::System::Void HOHIDOIEJDE(::UnityEngine::Vector2 MHKJJMBEEBO, ::UnityEngine::Vector2 PMAEIGKKACO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_HOHIDOIEJDE_OFFSET))(this, MHKJJMBEEBO, PMAEIGKKACO);
	}

	::System::Void CDOMCONFFJC(::UnityEngine::EventSystems::BaseEventData* ALOJNMGCDDN, ::UnityEngine::Vector2 JNEBCFKKGFO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_CDOMCONFFJC_OFFSET))(this, ALOJNMGCDDN, JNEBCFKKGFO);
	}

	::System::Void IBONBMHMMPE(::System::Int32 FCOMNHHILGD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_IBONBMHMMPE_OFFSET))(this, FCOMNHHILGD);
	}

	::System::Void ABOBOILMIJH(::System::Int32 AHEDHBGOHIG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_ABOBOILMIJH_OFFSET))(this, AHEDHBGOHIG);
	}

	::Cysharp::Threading::Tasks::UniTask CBLAKDDPDFA(::System::Threading::CancellationToken HPLJDHIECCI)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_CBLAKDDPDFA_OFFSET))(this, HPLJDHIECCI);
	}

	::GJEDIMCICIB* COMFDCAAFEF(::Foundation::ViewObject::GroupMemberIdentifier FBLKCOCCGKN)
	{
		return ((::GJEDIMCICIB*(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_COMFDCAAFEF_OFFSET))(this, FBLKCOCCGKN);
	}

	::UnityEngine::Vector3 DBPFNAEGNCG(::UnityEngine::Vector3 FAMGHBDOHFM)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_DBPFNAEGNCG_OFFSET))(this, FAMGHBDOHFM);
	}

	::System::Single COOECPBHJKG(::UnityEngine::Vector3 FIFMNMDGGNC, ::System::Boolean OEEFDHPBDFP, ::System::Boolean ICNFKKICGBJ, ::MoleMole::Cameras::CameraTrackBlending* BJCKCDIOOCC)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_COOECPBHJKG_OFFSET))(this, FIFMNMDGGNC, OEEFDHPBDFP, ICNFKKICGBJ, BJCKCDIOOCC);
	}

	::System::Void CBNDOEHAPNK(::Map3DFogItem* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::Map3DFogItem*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_CBNDOEHAPNK_OFFSET))(this, CCPFNEJPEPE);
	}

	::GANPOKIFOBM_1<::KGLAJHLFENG>* KHODMLKNPOC(::AMNGOFDFJPM* LJLCPMHDGCI)
	{
		return ((::GANPOKIFOBM_1<::KGLAJHLFENG>*(*)(::PVOID, ::AMNGOFDFJPM*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_KHODMLKNPOC_OFFSET))(this, LJLCPMHDGCI);
	}

	::PGMHFOFPNIN_1<::System::Single>* ONHBIAFBNKN()
	{
		return ((::PGMHFOFPNIN_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_ONHBIAFBNKN_OFFSET))(this);
	}

	::System::Void OFICHOIKNJL(::MoleMole::Config::SceneConfigRuntimeDataArea CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::SceneConfigRuntimeDataArea))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_OFICHOIKNJL_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void INHBKNNDAGL(::UnityEngine::EventSystems::PointerEventData* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_INHBKNNDAGL_OFFSET))(this, CCPFNEJPEPE);
	}

	::AMNGOFDFJPM* HHGHEONACBA(::System::Int32 BFALEFHBODH)
	{
		return ((::AMNGOFDFJPM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_HHGHEONACBA_OFFSET))(this, BFALEFHBODH);
	}

	::System::Boolean HICIJGNGEDL(::System::Int32 JBBBJHEDGJC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_HICIJGNGEDL_OFFSET))(this, JBBBJHEDGJC);
	}

	::System::Boolean EJKANGPGALH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_EJKANGPGALH_OFFSET))(this);
	}

	::System::Void JPJIDALPDKD(::DKBHIPOBIJC& MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_JPJIDALPDKD_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Void PKAKBKNGPKM(::System::Int32 MOMDOEPKGNK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_PKAKBKNGPKM_OFFSET))(this, MOMDOEPKGNK);
	}

	::System::Boolean AHCGIIPKAMH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_AHCGIIPKAMH_OFFSET))(this);
	}

	::MonoSceneMap3DConfig* OHFCAHIIPNI()
	{
		return ((::MonoSceneMap3DConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_OHFCAHIIPNI_OFFSET))(this);
	}

	::System::Void NMBCLOPCOFL(::UnityEngine::Vector2 MHKJJMBEEBO, ::UnityEngine::Vector2 PMAEIGKKACO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_NMBCLOPCOFL_OFFSET))(this, MHKJJMBEEBO, PMAEIGKKACO);
	}

	::System::Void DEMMDDLEEOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_DEMMDDLEEOM_OFFSET))(this);
	}

	static ::System::Void CBHKBHPOFDJ(::System::Int32 PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_CBHKBHPOFDJ_OFFSET))(PHHDCIKMJBO);
	}

	::System::Void PMCDCCALFED(::System::Int32 JBBBJHEDGJC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_PMCDCCALFED_OFFSET))(this, JBBBJHEDGJC);
	}

	::System::Void HCKOFPMJMDO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_HCKOFPMJMDO_OFFSET))(this);
	}

	::System::Void PHLGALEEFCE(::UnityEngine::Vector2 MHKJJMBEEBO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_PHLGALEEFCE_OFFSET))(this, MHKJJMBEEBO);
	}

	::System::Void NLODHNLHMCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_NLODHNLHMCO_OFFSET))(this);
	}

	::NHHCHANPOIG* JINBNJGBPME(::System::Int32 AHEDHBGOHIG)
	{
		return ((::NHHCHANPOIG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_JINBNJGBPME_OFFSET))(this, AHEDHBGOHIG);
	}

	::System::Void ECAAMIPNBAF(::DFNDKEAMJPK* IOKKBJHBNGO, ::UnityEngine::Vector3 MABLLJAEPJO, ::MoleMole::SphereCameraConfig* LMAIPHHBICE, ::System::Boolean HEAJDMIBJJJ, ::System::Single NPCDPNDJNIP, ::UnityEngine::Vector3 GPFCLIJHAMB, ::UnityEngine::Bounds PANFLFDGJOD, ::System::Single HIHFMMIPANN, ::System::Single BBDMNCGNJMI, ::UnityEngine::Rect COBADPNEFEL, ::UnityEngine::Vector2 PFGAGBPCLHC, ::System::Boolean JDJDDDEIECO)
	{
		return ((::System::Void(*)(::PVOID, ::DFNDKEAMJPK*, ::UnityEngine::Vector3, ::MoleMole::SphereCameraConfig*, ::System::Boolean, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Bounds, ::System::Single, ::System::Single, ::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_ECAAMIPNBAF_OFFSET))(this, IOKKBJHBNGO, MABLLJAEPJO, LMAIPHHBICE, HEAJDMIBJJJ, NPCDPNDJNIP, GPFCLIJHAMB, PANFLFDGJOD, HIHFMMIPANN, BBDMNCGNJMI, COBADPNEFEL, PFGAGBPCLHC, JDJDDDEIECO);
	}

	::UnityEngine::Bounds JOIPKFLBLCJ(::System::Int32 HICIJLFGCNL, ::System::Boolean PPPGGJDDKKB)
	{
		return ((::UnityEngine::Bounds(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_JOIPKFLBLCJ_OFFSET))(this, HICIJLFGCNL, PPPGGJDDKKB);
	}

	::System::Void GPCOKFHFAOK(::UnityEngine::GameObject* IMNAHDPHLCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_GPCOKFHFAOK_OFFSET))(this, IMNAHDPHLCP);
	}

	::System::Boolean EJFNKCKGBLG(::UnityEngine::Vector2 DNDEDPBHDOD, ::System::Boolean ALJCALHMGOP)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_EJFNKCKGBLG_OFFSET))(this, DNDEDPBHDOD, ALJCALHMGOP);
	}

	::System::Void PMJDDMNHPMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_PMJDDMNHPMM_OFFSET))(this);
	}

	::System::Void MEHKMCNFJAK(::System::Int32 BLFFCEPJJPM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_MEHKMCNFJAK_OFFSET))(this, BLFFCEPJJPM);
	}

	::System::Boolean DPCCGOILEKM(::MoleMole::MonoGamepadVirtualCursor_AKKKDFGFONN CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoGamepadVirtualCursor_AKKKDFGFONN))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_DPCCGOILEKM_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Boolean FDNCJKCDLMF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_FDNCJKCDLMF_OFFSET))(this);
	}

	::System::Void IBFNEMIPMKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_IBFNEMIPMKD_OFFSET))(this);
	}

	::System::Void HLCDAHDKCFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_HLCDAHDKCFJ_OFFSET))(this);
	}

	::AMNGOFDFJPM* DAHMMIPLLPO(::UnityEngine::Vector2 JNEBCFKKGFO)
	{
		return ((::AMNGOFDFJPM*(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_DAHMMIPLLPO_OFFSET))(this, JNEBCFKKGFO);
	}

	::System::Void LEHBPAIPAGC(::System::Int32 IDHKCLCPPFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_LEHBPAIPAGC_OFFSET))(this, IDHKCLCPPFK);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UIUrbanMap3DModelContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIUrbanMap3DModelContext*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::ValueTuple_4<::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3> KFMPGCKMNEF(::System::Int32 CIPHDCBBIKH, ::System::Int32 OAPGNLGIAAK, ::System::Int32 KBLDHMMGLHP)
	{
		return ((::System::ValueTuple_4<::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3>(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_KFMPGCKMNEF_OFFSET))(this, CIPHDCBBIKH, OAPGNLGIAAK, KBLDHMMGLHP);
	}

	::UnityEngine::Vector3 CKFLIDMFKLA(::UnityEngine::Vector3 KMIDGCGGMKP)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_CKFLIDMFKLA_OFFSET))(this, KMIDGCGGMKP);
	}

	::System::Int32 PEEJAFGOMLL(::System::ValueTuple_2<::AMNGOFDFJPM*, ::System::Int32> CLNKAKKJGIA, ::System::ValueTuple_2<::AMNGOFDFJPM*, ::System::Int32> NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_2<::AMNGOFDFJPM*, ::System::Int32>, ::System::ValueTuple_2<::AMNGOFDFJPM*, ::System::Int32>))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_PEEJAFGOMLL_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Void POPGJPAGKGC(::System::Single HNKPIJBBEMN, ::System::Nullable_1<::UnityEngine::Vector2> LLFBCAOLLHJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Nullable_1<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_POPGJPAGKGC_OFFSET))(this, HNKPIJBBEMN, LLFBCAOLLHJ);
	}

	::System::Void OEIDAKMNIBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_OEIDAKMNIBJ_OFFSET))(this);
	}

	::System::Nullable_1<::UnityEngine::Vector3> OMCHGGBBDDD(::MoleMole::MapGroupMemberStateConfig*& DPPLKDODIIE, ::System::Int32 IDHKCLCPPFK)
	{
		return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::PVOID, ::MoleMole::MapGroupMemberStateConfig*&, ::System::Int32))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_OMCHGGBBDDD_OFFSET))(this, DPPLKDODIIE, IDHKCLCPPFK);
	}

	::System::Void NGADKLFFAKD(::MoleMole::MonoGamepadVirtualCursor_AKKKDFGFONN CCPFNEJPEPE, ::System::Single OBGNHPKGLKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadVirtualCursor_AKKKDFGFONN, ::System::Single))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_NGADKLFFAKD_OFFSET))(this, CCPFNEJPEPE, OBGNHPKGLKP);
	}

	::System::Void DLOJNJOAODB(::AMNGOFDFJPM* NLIGAOIEMNM, ::UnityEngine::Vector3 BDEPHJPBNHJ, ::System::Int32 BIOCAHKFBAA, ::System::Single OLKOKPDEBPA, ::System::Single KIAAEGABMMH)
	{
		return ((::System::Void(*)(::PVOID, ::AMNGOFDFJPM*, ::UnityEngine::Vector3, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_DLOJNJOAODB_OFFSET))(this, NLIGAOIEMNM, BDEPHJPBNHJ, BIOCAHKFBAA, OLKOKPDEBPA, KIAAEGABMMH);
	}

	::System::Boolean INPGJFGHIMC(::UnityEngine::Vector2 DNDEDPBHDOD)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_INPGJFGHIMC_OFFSET))(this, DNDEDPBHDOD);
	}

	::System::Boolean PJMKPMFLKEE(::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Int32 JBBBJHEDGJC)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_PJMKPMFLKEE_OFFSET))(this, LHCBBLIBCLL, JBBBJHEDGJC);
	}

	::System::Void LDGHMDMGPGG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_LDGHMDMGPGG_OFFSET))(this);
	}

	::System::Void OIGJAMBLEOF(::UnityEngine::Bounds PANFLFDGJOD, ::System::Int32 JBBBJHEDGJC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds, ::System::Int32))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_OIGJAMBLEOF_OFFSET))(this, PANFLFDGJOD, JBBBJHEDGJC);
	}

	::System::Void GNNDCCEHPMN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_GNNDCCEHPMN_OFFSET))(this);
	}

	::System::Void JGPLNEIHPBF(::System::Single HNKPIJBBEMN, ::UnityEngine::Vector3 JNEBCFKKGFO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_JGPLNEIHPBF_OFFSET))(this, HNKPIJBBEMN, JNEBCFKKGFO);
	}

	::System::Void FAPJGACILJH(::UnityEngine::Vector2 IJIBHPDBAIN, ::UnityEngine::Vector2 FJKHOFOBGHK, ::UnityEngine::Vector2 CFGDMIGINDA, ::UnityEngine::Vector2 DOJIDFNNEJF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_FAPJGACILJH_OFFSET))(this, IJIBHPDBAIN, FJKHOFOBGHK, CFGDMIGINDA, DOJIDFNNEJF);
	}

	::System::Void EFHLLJGBCNJ(::UnityEngine::EventSystems::BaseEventData* ALOJNMGCDDN, ::UnityEngine::Vector2 JNEBCFKKGFO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_EFHLLJGBCNJ_OFFSET))(this, ALOJNMGCDDN, JNEBCFKKGFO);
	}

	::System::Boolean HFLFAMAGKLC(::System::Int32 PONDLLIGEGA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_HFLFAMAGKLC_OFFSET))(this, PONDLLIGEGA);
	}

	::System::Void GFCAMPKGEPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_GFCAMPKGEPJ_OFFSET))(this);
	}

	::System::Void NKBDLFFDNLO(::System::Int32 IDHKCLCPPFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_NKBDLFFDNLO_OFFSET))(this, IDHKCLCPPFK);
	}

	::System::Void EEHFPGLLNLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_EEHFPGLLNLK_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Single IIGJEJECOPN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_IIGJEJECOPN_OFFSET))(this);
	}

	::LPFBGFHMKPO_FIILLFKLCDL CABOCMGCBEJ(::System::Int32 LCEPGOEFNCI, ::System::Int32 KANHHHBMFAL, ::System::String* JHMIGOHIEBO)
	{
		return ((::LPFBGFHMKPO_FIILLFKLCDL(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_CABOCMGCBEJ_OFFSET))(this, LCEPGOEFNCI, KANHHHBMFAL, JHMIGOHIEBO);
	}

	::System::Void JDHEAJBOEPB(::MoleMole::Config::SceneConfigRuntimeDataArea CCPFNEJPEPE, ::ONAIHJKBKLF FECHPALGKCO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::SceneConfigRuntimeDataArea, ::ONAIHJKBKLF))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_JDHEAJBOEPB_OFFSET))(this, CCPFNEJPEPE, FECHPALGKCO);
	}

	::System::Void JIJDOHFMPGA(::System::Int32 GCNAEFBDLDJ, ::UnityEngine::Transform* FLMBHOFPEPN, ::UnityEngine::Camera* EKDNCNECPIG, ::MoleMole::UIBaseController* IHLDAGIKMKN, ::UnityEngine::RectTransform* FKJBINPHKJP, ::UnityEngine::RectTransform* EMLIKOGOEMA, ::UnityEngine::RectTransform* IKPAGLKIGKF, ::UnityEngine::RectTransform* ECGDMBLJNKN, ::UnityEngine::RectTransform* HFBKDOIFBEJ, ::System::Action* FBOBPCBMJCP, ::System::Boolean BAEDLADJGLN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Transform*, ::UnityEngine::Camera*, ::MoleMole::UIBaseController*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_JIJDOHFMPGA_OFFSET))(this, GCNAEFBDLDJ, FLMBHOFPEPN, EKDNCNECPIG, IHLDAGIKMKN, FKJBINPHKJP, EMLIKOGOEMA, IKPAGLKIGKF, ECGDMBLJNKN, HFBKDOIFBEJ, FBOBPCBMJCP, BAEDLADJGLN);
	}

	::System::Void DPMDAPEALAI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_DPMDAPEALAI_OFFSET))(this);
	}

	::System::Void GMAIFKLEJPA(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_GMAIFKLEJPA_OFFSET))(this, FBOBPCBMJCP);
	}

	::UnityEngine::Vector3 MHFCNDDINAL()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_MHFCNDDINAL_OFFSET))(this);
	}

	::System::Nullable_1<::UnityEngine::Vector3> IGBMAFMADIB(::System::Nullable_1<::UnityEngine::Vector3> AEEDEEPPNKA, ::MoleMole::SphereCameraConfig* LMAIPHHBICE, ::DFNDKEAMJPK* IOKKBJHBNGO)
	{
		return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::PVOID, ::System::Nullable_1<::UnityEngine::Vector3>, ::MoleMole::SphereCameraConfig*, ::DFNDKEAMJPK*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_IGBMAFMADIB_OFFSET))(this, AEEDEEPPNKA, LMAIPHHBICE, IOKKBJHBNGO);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void PHOHBHKOKLK(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_PHOHBHKOKLK_OFFSET))(this, CCPFNEJPEPE);
	}

	::NHHCHANPOIG* JINBNJGBPME_1(::System::Int32 AHEDHBGOHIG, ::CFNMGFKNMCC& PNADDKGANMO)
	{
		return ((::NHHCHANPOIG*(*)(::PVOID, ::System::Int32, ::CFNMGFKNMCC&))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_JINBNJGBPME_1_OFFSET))(this, AHEDHBGOHIG, PNADDKGANMO);
	}

	::System::Int32 PAABMBMLEEA(::System::Int32 CIPHDCBBIKH)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_PAABMBMLEEA_OFFSET))(this, CIPHDCBBIKH);
	}

	::System::Boolean OEEAMNIFOML(::MoleMole::UIUrbanMapPointWidgetContext* JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIUrbanMapPointWidgetContext*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_OEEAMNIFOML_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void ADLPKGMDLPA(::UnityEngine::Vector2 DNDEDPBHDOD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_ADLPKGMDLPA_OFFSET))(this, DNDEDPBHDOD);
	}

	::System::Int32 PEEJAFGOMLL_1(::AMNGOFDFJPM* CLNKAKKJGIA, ::AMNGOFDFJPM* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::AMNGOFDFJPM*, ::AMNGOFDFJPM*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_PEEJAFGOMLL_1_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Void LECMHEOHCML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_LECMHEOHCML_OFFSET))(this);
	}

	::UnityEngine::Vector2 BNHEMEOBHIN()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_BNHEMEOBHIN_OFFSET))(this);
	}

	::System::Int32 NCNPKNIPADD(::System::Collections::Generic::IList_1<::DFNDKEAMJPK*>* EFLDMFCPIEJ, ::UnityEngine::Vector3 LHCBBLIBCLL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::IList_1<::DFNDKEAMJPK*>*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_NCNPKNIPADD_OFFSET))(this, EFLDMFCPIEJ, LHCBBLIBCLL);
	}

	::System::Void MMDJJAKJOCE(::UnityEngine::Rect BFFBGAGACJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_MMDJJAKJOCE_OFFSET))(this, BFFBGAGACJL);
	}

	::System::Void JMLIOHFKCBA(::UnityEngine::Rendering::Universal::Internal::Nap3DMapDecalEffect_DecalAreaData* LEDOIGDKNJC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::Nap3DMapDecalEffect_DecalAreaData*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_JMLIOHFKCBA_OFFSET))(this, LEDOIGDKNJC);
	}

	::System::Boolean OLIONAGODKH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_OLIONAGODKH_OFFSET))(this);
	}

	::System::Void NDEIELMFKJN(::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_NDEIELMFKJN_OFFSET))(this, MDIDIAOPKEI);
	}

	::System::Void AJEDIHJJHNC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_AJEDIHJJHNC_OFFSET))(this);
	}

	::System::Void JLCDEOLIFPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_JLCDEOLIFPA_OFFSET))(this);
	}
};
