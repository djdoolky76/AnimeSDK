#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGELCHGHNBG.h"
#include "unitysdk/CMPKCIDILPK.h"
#include "unitysdk/MoleMole/GameplayTag.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GraphicSettings_EParticleLodLevel.h"
#include "unitysdk/BNICNGNJDCF_IOEOKHNNBCH.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class BDAAJLIICMM;
class EGPEAIGIHJJ;
class FLMFBHDINFP;
class HJHDHIOGGAI;
class IMGHPLNKGKN;
class KHFFBJDIGDI;
class KKNGPEHGMFL;
class PPPEEIHFAHN;
namespace MoleMole { class MonoEffectPluginTransform; }
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsComponent; }
namespace Nap::NapECS { template <typename T1, typename T2> class IndexedList_2; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define BNICNGNJDCF_ABBFHNEKBAC_1_OFFSET UNITYSDK_OFFSET(0x153FFD10)
#define BNICNGNJDCF_ABBFHNEKBAC_OFFSET UNITYSDK_OFFSET(0x153FD2B0)
#define BNICNGNJDCF_ACMKMLDNHCE_OFFSET UNITYSDK_OFFSET(0x154079A0)
#define BNICNGNJDCF_AECJKDAFGCO_OFFSET UNITYSDK_OFFSET(0x15405450)
#define BNICNGNJDCF_AIDNHKIAEII_OFFSET UNITYSDK_OFFSET(0x153FD860)
#define BNICNGNJDCF_ALEAOPHKEAG_OFFSET UNITYSDK_OFFSET(0x15401400)
#define BNICNGNJDCF_ANALHBJFHEC_OFFSET UNITYSDK_OFFSET(0x15404770)
#define BNICNGNJDCF_ANGLAHODFMP_OFFSET UNITYSDK_OFFSET(0x15406DA0)
#define BNICNGNJDCF_APBPCECHKLD_OFFSET UNITYSDK_OFFSET(0x15407C10)
#define BNICNGNJDCF_BEGCLNBNPPC_OFFSET UNITYSDK_OFFSET(0x15405B30)
#define BNICNGNJDCF_BELILMIBMGG_OFFSET UNITYSDK_OFFSET(0x15406EE0)
#define BNICNGNJDCF_BLHJHNGMNOD_OFFSET UNITYSDK_OFFSET(0x153FB640)
#define BNICNGNJDCF_BNGLHNCDPCJ_OFFSET UNITYSDK_OFFSET(0x153FD500)
#define BNICNGNJDCF_CAJJFFNFBFC_OFFSET UNITYSDK_OFFSET(0x15404B70)
#define BNICNGNJDCF_CBKKMPBGFIF_OFFSET UNITYSDK_OFFSET(0x153FCA70)
#define BNICNGNJDCF_CBLAGCFFGCP_OFFSET UNITYSDK_OFFSET(0x154053F0)
#define BNICNGNJDCF_CBMLCKHJELE_OFFSET UNITYSDK_OFFSET(0x153FFFC0)
#define BNICNGNJDCF_CCNAAPFDKOD_OFFSET UNITYSDK_OFFSET(0x153FFD80)
#define BNICNGNJDCF_CMGILAKPBDD_OFFSET UNITYSDK_OFFSET(0x153FC670)
#define BNICNGNJDCF_CPDFPBIOBOE_OFFSET UNITYSDK_OFFSET(0x153FCB80)
#define BNICNGNJDCF_DAGEBDCHEKI_OFFSET UNITYSDK_OFFSET(0x15405FB0)
#define BNICNGNJDCF_DBIBLGOEDMA_OFFSET UNITYSDK_OFFSET(0x154004C0)
#define BNICNGNJDCF_DBMKCLOMKMA_1_OFFSET UNITYSDK_OFFSET(0x15407A60)
#define BNICNGNJDCF_DBMKCLOMKMA_OFFSET UNITYSDK_OFFSET(0x153FD000)
#define BNICNGNJDCF_DDFNEEGMHNE_OFFSET UNITYSDK_OFFSET(0x153FD190)
#define BNICNGNJDCF_DEOJCAKDMFE_OFFSET UNITYSDK_OFFSET(0x153FDC80)
#define BNICNGNJDCF_DFANBBGMMBM_OFFSET UNITYSDK_OFFSET(0x153FC1E0)
#define BNICNGNJDCF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x153FB4B0)
#define BNICNGNJDCF_DJAICCLPNDO_OFFSET UNITYSDK_OFFSET(0x15401D90)
#define BNICNGNJDCF_DKDOMACALNN_OFFSET UNITYSDK_OFFSET(0x153FB5C0)
#define BNICNGNJDCF_DLJOKCPJABM_OFFSET UNITYSDK_OFFSET(0x153FF9E0)
#define BNICNGNJDCF_DOIMBIOPPIN_OFFSET UNITYSDK_OFFSET(0x153FBD80)
#define BNICNGNJDCF_EABHPONCLJP_OFFSET UNITYSDK_OFFSET(0x153FCE20)
#define BNICNGNJDCF_EBJJNFEDCPE_OFFSET UNITYSDK_OFFSET(0x15400460)
#define BNICNGNJDCF_EDEPMFGKJBH_OFFSET UNITYSDK_OFFSET(0x15405B90)
#define BNICNGNJDCF_EDNAJPHEOLC_OFFSET UNITYSDK_OFFSET(0x15401680)
#define BNICNGNJDCF_EGBICAKKLFN_OFFSET UNITYSDK_OFFSET(0x15402D50)
#define BNICNGNJDCF_FFLLJCEGCBA_OFFSET UNITYSDK_OFFSET(0x153FC180)
#define BNICNGNJDCF_FHJFBGNBMBM_OFFSET UNITYSDK_OFFSET(0x153FFF60)
#define BNICNGNJDCF_FKHFKHBCMFB_OFFSET UNITYSDK_OFFSET(0x154070D0)
#define BNICNGNJDCF_FKHGCPHPOHD_OFFSET UNITYSDK_OFFSET(0x15401670)
#define BNICNGNJDCF_FLOLHANNEMC_OFFSET UNITYSDK_OFFSET(0x154006C0)
#define BNICNGNJDCF_FMIBFBJICMK_OFFSET UNITYSDK_OFFSET(0x153FCBE0)
#define BNICNGNJDCF_FNHBFLMMICA_OFFSET UNITYSDK_OFFSET(0x153FDB80)
#define BNICNGNJDCF_FOFOLKGMGJJ_OFFSET UNITYSDK_OFFSET(0x15405740)
#define BNICNGNJDCF_GBPFAHELNMC_OFFSET UNITYSDK_OFFSET(0x15402350)
#define BNICNGNJDCF_GFDBJEEJKAN_OFFSET UNITYSDK_OFFSET(0x153FD130)
#define BNICNGNJDCF_GMGFKNLHAAL_OFFSET UNITYSDK_OFFSET(0x153FDBE0)
#define BNICNGNJDCF_GMPCLJHMDGA_OFFSET UNITYSDK_OFFSET(0x154050F0)
#define BNICNGNJDCF_GNNKLLGJHBI_OFFSET UNITYSDK_OFFSET(0x15400E60)
#define BNICNGNJDCF_GPDKDIMNIJO_OFFSET UNITYSDK_OFFSET(0x15407010)
#define BNICNGNJDCF_GPECEMJPLFI_OFFSET UNITYSDK_OFFSET(0x15406C20)
#define BNICNGNJDCF_HAFJIHDDHOP_OFFSET UNITYSDK_OFFSET(0x153FD610)
#define BNICNGNJDCF_HCBAPABGKBH_OFFSET UNITYSDK_OFFSET(0x15405A10)
#define BNICNGNJDCF_HDKDPKFJKMP_OFFSET UNITYSDK_OFFSET(0x154069E0)
#define BNICNGNJDCF_HDNFMMEIMNJ_OFFSET UNITYSDK_OFFSET(0x15404A60)
#define BNICNGNJDCF_HFOINKGBDAD_OFFSET UNITYSDK_OFFSET(0x15405E00)
#define BNICNGNJDCF_HHBBPNLIMLG_OFFSET UNITYSDK_OFFSET(0x15405A70)
#define BNICNGNJDCF_HHJIBKDPDKP_OFFSET UNITYSDK_OFFSET(0x15401E20)
#define BNICNGNJDCF_HPOOFLMNBGD_OFFSET UNITYSDK_OFFSET(0x15405950)
#define BNICNGNJDCF_IKJJNAEIAJD_OFFSET UNITYSDK_OFFSET(0x154073B0)
#define BNICNGNJDCF_ILEPAKHCNPA_OFFSET UNITYSDK_OFFSET(0x154077D0)
#define BNICNGNJDCF_IMDEGBCMBAH_OFFSET UNITYSDK_OFFSET(0x15407C70)
#define BNICNGNJDCF_INMLOJLCHFG_OFFSET UNITYSDK_OFFSET(0x15407350)
#define BNICNGNJDCF_IOKGJIEHHEE_OFFSET UNITYSDK_OFFSET(0x15401CC0)
#define BNICNGNJDCF_JBHJBLGNJAH_OFFSET UNITYSDK_OFFSET(0x153FC480)
#define BNICNGNJDCF_JBMFGNKKAPK_OFFSET UNITYSDK_OFFSET(0x15405F50)
#define BNICNGNJDCF_JCDPJAILOPJ_OFFSET UNITYSDK_OFFSET(0x153FF8A0)
#define BNICNGNJDCF_JEBDLAFNPNF_OFFSET UNITYSDK_OFFSET(0x15400780)
#define BNICNGNJDCF_JFBOCOIPHAB_OFFSET UNITYSDK_OFFSET(0x15405AD0)
#define BNICNGNJDCF_JFHGIMKJHFM_OFFSET UNITYSDK_OFFSET(0x153FDB20)
#define BNICNGNJDCF_JGCJNKAHDNN_OFFSET UNITYSDK_OFFSET(0x154081B0)
#define BNICNGNJDCF_JHNGEGGNKGB_OFFSET UNITYSDK_OFFSET(0x15401720)
#define BNICNGNJDCF_JMIBOHFEKPB_OFFSET UNITYSDK_OFFSET(0x15406040)
#define BNICNGNJDCF_JNJEHPDKPLL_OFFSET UNITYSDK_OFFSET(0x153FC610)
#define BNICNGNJDCF_JOOPOHACGCP_OFFSET UNITYSDK_OFFSET(0x153FCDC0)
#define BNICNGNJDCF_KIHCAPFKDBF_OFFSET UNITYSDK_OFFSET(0x15405E70)
#define BNICNGNJDCF_KPGGOKMMAPP_OFFSET UNITYSDK_OFFSET(0x15402B90)
#define BNICNGNJDCF_LEMLNBJAOPE_OFFSET UNITYSDK_OFFSET(0x153FCA10)
#define BNICNGNJDCF_LFBNKMPFECP_OFFSET UNITYSDK_OFFSET(0x15408150)
#define BNICNGNJDCF_LGFEGPPNNJA_OFFSET UNITYSDK_OFFSET(0x15401B80)
#define BNICNGNJDCF_LIMIOCJLEHD_OFFSET UNITYSDK_OFFSET(0x154071D0)
#define BNICNGNJDCF_LLLPHPPFHGP_OFFSET UNITYSDK_OFFSET(0x15407070)
#define BNICNGNJDCF_LMDLEJJCLMK_OFFSET UNITYSDK_OFFSET(0x153FD5B0)
#define BNICNGNJDCF_LMPNLNFPFEL_OFFSET UNITYSDK_OFFSET(0x153FBCC0)
#define BNICNGNJDCF_LNCAAANDAEH_OFFSET UNITYSDK_OFFSET(0x15401E80)
#define BNICNGNJDCF_LNGBICOPMHA_OFFSET UNITYSDK_OFFSET(0x15405EF0)
#define BNICNGNJDCF_LPLHNCELLDL_OFFSET UNITYSDK_OFFSET(0x153FDA10)
#define BNICNGNJDCF_MCBJBMFIBKG_OFFSET UNITYSDK_OFFSET(0x15400E00)
#define BNICNGNJDCF_MEHFBGFGBLG_OFFSET UNITYSDK_OFFSET(0x153FBFD0)
#define BNICNGNJDCF_MFOAGMIMHMP_OFFSET UNITYSDK_OFFSET(0x153FBBF0)
#define BNICNGNJDCF_MGIEOGPNHII_OFFSET UNITYSDK_OFFSET(0x154063C0)
#define BNICNGNJDCF_MKCDDDGAKNG_OFFSET UNITYSDK_OFFSET(0x15407BB0)
#define BNICNGNJDCF_MKNOKGCEAME_OFFSET UNITYSDK_OFFSET(0x153FBD20)
#define BNICNGNJDCF_MLJCCMDANBF_OFFSET UNITYSDK_OFFSET(0x154068D0)
#define BNICNGNJDCF_MOKKIIHKCIB_OFFSET UNITYSDK_OFFSET(0x15400720)
#define BNICNGNJDCF_MPNJONECJDN_OFFSET UNITYSDK_OFFSET(0x153FCC40)
#define BNICNGNJDCF_NDBFFHIBLPK_OFFSET UNITYSDK_OFFSET(0x153FD230)
#define BNICNGNJDCF_NIOPDKJJIFL_OFFSET UNITYSDK_OFFSET(0x15406F30)
#define BNICNGNJDCF_NJJHGOPDBFK_OFFSET UNITYSDK_OFFSET(0x153FFDE0)
#define BNICNGNJDCF_NLIMHOLPDNE_OFFSET UNITYSDK_OFFSET(0x15400B90)
#define BNICNGNJDCF_NMPOPDLOFFL_OFFSET UNITYSDK_OFFSET(0x153FC5B0)
#define BNICNGNJDCF_NOGPCGEDIDF_OFFSET UNITYSDK_OFFSET(0x15407CD0)
#define BNICNGNJDCF_OCJLFFLEIMB_OFFSET UNITYSDK_OFFSET(0x153FF050)
#define BNICNGNJDCF_ONCREATE_OFFSET UNITYSDK_OFFSET(0x153FB030)
#define BNICNGNJDCF_OPEEMJBJGAD_OFFSET UNITYSDK_OFFSET(0x154007E0)
#define BNICNGNJDCF_PEIFGCFNPBO_OFFSET UNITYSDK_OFFSET(0x153FC550)
#define BNICNGNJDCF_PFJKINKGKCA_OFFSET UNITYSDK_OFFSET(0x15404940)
#define BNICNGNJDCF_PIEEBNKDMDI_OFFSET UNITYSDK_OFFSET(0x153FF6E0)
#define BNICNGNJDCF_PJJFNAMOIDL_OFFSET UNITYSDK_OFFSET(0x15407A00)
#define BNICNGNJDCF_PKHCBCAHAIB_OFFSET UNITYSDK_OFFSET(0x153FB0D0)
#define BNICNGNJDCF_POFKOCMGMIA_OFFSET UNITYSDK_OFFSET(0x154011C0)
#define BNICNGNJDCF_PPELNFIKHBC_OFFSET UNITYSDK_OFFSET(0x154059B0)
#define BNICNGNJDCF_UPDATE_OFFSET UNITYSDK_OFFSET(0x153FB070)
#define BNICNGNJDCF__CCTOR_OFFSET UNITYSDK_OFFSET(0x153FBB60)
#define BNICNGNJDCF__CTOR_OFFSET UNITYSDK_OFFSET(0x153FB720)

inline static constexpr unsigned int BNICNGNJDCF_TypeDefinitionIndex = 76806;

class BNICNGNJDCF
{
public:
	static ::MoleMole::GameplayTag* StaticGet_HPKHMMAGLJL()
	{
		return (::MoleMole::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0x32810);
	}
	static ::BDAAJLIICMM** StaticGet_KGHLBMMBFJN()
	{
		return (::BDAAJLIICMM**)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0x32820);
	}
	static ::PPPEEIHFAHN** StaticGet_NINDJPMNOGL()
	{
		return (::PPPEEIHFAHN**)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0x32828);
	}
	static ::System::Boolean* StaticGet__ALCNGHDGCFI_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0xAC20);
	}
	static ::System::Boolean* StaticGet__DJMOHPFAGOD_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0xAC21);
	}
	static ::System::Boolean* StaticGet__BIMMJFIKGCH_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0xAC22);
	}
	static ::System::Boolean* StaticGet__CCBBAGAFIBD_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0xAC23);
	}
	static ::System::Boolean* StaticGet__MDLOCCPLGFN_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0xAC24);
	}
	static ::System::Boolean* StaticGet__EHAGPCOGIHH_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0xAC25);
	}
	static ::System::Boolean* StaticGet__BFEAFJCLEMD_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0xAC26);
	}
	static ::System::Boolean* StaticGet_AKJOOHIMPHF()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0xAC27);
	}
	static ::System::Single* StaticGet_BFOJMOJJILA()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0xAC28);
	}
	static ::System::Boolean* StaticGet__AACGPJNHKBP_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0xAC2C);
	}
	static ::System::Boolean* StaticGet__PGLGPJOAKPC_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0xAC2D);
	}
	static ::System::Boolean* StaticGet__EDLHMKBBPMI_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0xAC2E);
	}
	static ::System::Boolean* StaticGet__MIAFCNNEDBF_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0xAC2F);
	}
	static ::System::Boolean* StaticGet__LODNONGKKHD_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0xAC30);
	}
	static ::System::Boolean* StaticGet__FIJBIMMPHFG_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0xAC31);
	}
	static ::System::Boolean* StaticGet__DMCLDEJCEPF_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0xAC32);
	}
	static ::System::Boolean* StaticGet__NMIJMLFOPLC_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0xAC33);
	}
	static ::System::Boolean* StaticGet__LLJJBKLDIIL_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0xAC34);
	}
	static ::System::Boolean* StaticGet__DPKHPMCFNNP_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0xAC35);
	}
	static ::System::Boolean* StaticGet__ODLDOEPCHNG_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0xAC36);
	}
	static ::System::Boolean* StaticGet__AKGEIBAGDEP_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0xAC37);
	}
	static ::System::Boolean* StaticGet_GHCAMAGOMMC()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0xAC38);
	}
	static ::System::Boolean* StaticGet__IIJBMIKPJMB_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0xAC39);
	}
	static ::CMPKCIDILPK* StaticGet_JECEBIJGPKD()
	{
		return (::CMPKCIDILPK*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0xAC40);
	}
	static ::Unity::Jobs::JobHandle* StaticGet_GKHJPDEFPKF()
	{
		return (::Unity::Jobs::JobHandle*)Il2CppClass::FromTypeDefinitionIndex(BNICNGNJDCF_TypeDefinitionIndex)->GetStaticField(0xACB0);
	}
	// static const ::System::String* BOBLGMHMNPG; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::HashSet_1<::MoleMole::Battle::Entity*>*>* IANDAAHHGDD; // 0x10
	::FLMFBHDINFP* AIDLONICILO; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* PIODJEJAIHI; // 0x20
	::System::Collections::Generic::List_1<::PPPEEIHFAHN*>* FKAGKCNDMIG; // 0x28
	::System::String* CJCOGFLLMAK; // 0x30
	::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::KKNGPEHGMFL*>* JCFJEPOKMGH; // 0x38
	::System::Collections::Generic::List_1<::System::UInt32>* NMDLJDMNELE; // 0x40
	::System::Collections::Generic::List_1<::System::UInt32>* NIIBMLDLKAA; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::HashSet_1<::MoleMole::Battle::Entity*>*>* FAELDJHOIID; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* ENHKIGLNAMO; // 0x58
	::System::Collections::Generic::List_1<::BGELCHGHNBG>* LAKCGJMJDNM; // 0x60
	::System::Collections::Generic::Queue_1<::MoleMole::Battle::Entity*>* DOGCNIOHFID; // 0x68
	::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* CDKPMKBNELJ; // 0x70
	::Nap::NapECS::IndexedList_2<::MoleMole::MonoEffectPluginTransform*, ::System::Object*>* PMKGHILHJFH; // 0x78
	::System::Collections::Generic::List_1<::System::UInt32>* JHCHIMONGAI; // 0x80
	::System::Collections::Generic::List_1<::System::UInt32>* FKKPHEKOKEB; // 0x88
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* MCGCEFNNAIL; // 0x90
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::MoleMole::Battle::Entity*>*>* JBNALBLADMF; // 0x98
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* NAFLMMJINBE; // 0xA0
	::System::Int32 BCCIPKHECND; // 0xA8
	::System::Int32 PPIDKCEINMM; // 0xAC
	::System::Boolean EDNKHMAOGKC; // 0xB0
	::System::Boolean HPOKKEDDPGL; // 0xB1
	::System::Boolean NJJAMHGLEHG; // 0xB2
	::System::Boolean GFNJABPCCDE; // 0xB3

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNICNGNJDCF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF__CCTOR_OFFSET))();
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNICNGNJDCF_ONCREATE_OFFSET))(this);
	}

	::System::Void Update(::System::Single ICNBMKFMFAG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BNICNGNJDCF_UPDATE_OFFSET))(this, ICNBMKFMFAG);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNICNGNJDCF_DISPOSE_OFFSET))(this);
	}

	static ::System::Boolean MFOAGMIMHMP()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_MFOAGMIMHMP_OFFSET))();
	}

	static ::System::Void LMPNLNFPFEL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_LMPNLNFPFEL_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean MKNOKGCEAME()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_MKNOKGCEAME_OFFSET))();
	}

	::System::Void DOIMBIOPPIN(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_DOIMBIOPPIN_OFFSET))(this, GDNBCIDDGGF);
	}

	static ::System::Void FFLLJCEGCBA(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_FFLLJCEGCBA_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean DFANBBGMMBM()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_DFANBBGMMBM_OFFSET))();
	}

	static ::System::Boolean PEIFGCFNPBO()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_PEIFGCFNPBO_OFFSET))();
	}

	static ::System::Boolean NMPOPDLOFFL()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_NMPOPDLOFFL_OFFSET))();
	}

	static ::System::Void JNJEHPDKPLL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_JNJEHPDKPLL_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void CMGILAKPBDD(::PPPEEIHFAHN* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PPPEEIHFAHN*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_CMGILAKPBDD_OFFSET))(NLIGAOIEMNM);
	}

	static ::System::Boolean LEMLNBJAOPE()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_LEMLNBJAOPE_OFFSET))();
	}

	::System::Void CBKKMPBGFIF(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BNICNGNJDCF_CBKKMPBGFIF_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Void CPDFPBIOBOE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_CPDFPBIOBOE_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean FMIBFBJICMK()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_FMIBFBJICMK_OFFSET))();
	}

	static ::System::Boolean MPNJONECJDN()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_MPNJONECJDN_OFFSET))();
	}

	static ::System::Void JOOPOHACGCP(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_JOOPOHACGCP_OFFSET))(HNKPIJBBEMN);
	}

	::System::Void EABHPONCLJP(::MoleMole::EntityHandle GLOKBHBFPLB, ::System::Boolean IHCKCKKEABO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_EABHPONCLJP_OFFSET))(this, GLOKBHBFPLB, IHCKCKKEABO);
	}

	::System::Void DBMKCLOMKMA(::System::UInt32 MBKLLEJKKFN, ::MoleMole::Battle::Entity* AENKGJDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_DBMKCLOMKMA_OFFSET))(this, MBKLLEJKKFN, AENKGJDGGCL);
	}

	static ::System::Boolean GFDBJEEJKAN()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_GFDBJEEJKAN_OFFSET))();
	}

	::System::Boolean DDFNEEGMHNE(::UnityEngine::Rendering::Universal::GraphicSettings_EParticleLodLevel AFIGEKDGGDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::GraphicSettings_EParticleLodLevel))((::PBYTE)hIl2Cpp + BNICNGNJDCF_DDFNEEGMHNE_OFFSET))(this, AFIGEKDGGDN);
	}

	::System::Boolean NDBFFHIBLPK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNICNGNJDCF_NDBFFHIBLPK_OFFSET))(this);
	}

	::System::Void ABBFHNEKBAC(::System::UInt32 MBKLLEJKKFN, ::MoleMole::Battle::Entity* AENKGJDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_ABBFHNEKBAC_OFFSET))(this, MBKLLEJKKFN, AENKGJDGGCL);
	}

	::System::Void BNGLHNCDPCJ(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_BNGLHNCDPCJ_OFFSET))(this, CKIBKCOOHPF);
	}

	static ::System::Boolean LMDLEJJCLMK()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_LMDLEJJCLMK_OFFSET))();
	}

	static ::System::Boolean HAFJIHDDHOP()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_HAFJIHDDHOP_OFFSET))();
	}

	static ::System::Void JFHGIMKJHFM(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_JFHGIMKJHFM_OFFSET))(HNKPIJBBEMN);
	}

	::System::Void BLHJHNGMNOD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNICNGNJDCF_BLHJHNGMNOD_OFFSET))(this);
	}

	static ::System::Boolean FNHBFLMMICA()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_FNHBFLMMICA_OFFSET))();
	}

	static ::System::Void GMGFKNLHAAL()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_GMGFKNLHAAL_OFFSET))();
	}

	::PPPEEIHFAHN* DEOJCAKDMFE(::MoleMole::Battle::Entity* AENKGJDGGCL, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::EGPEAIGIHJJ* KFBPOGANABI, ::BDAAJLIICMM* OFBIHBJCLGD, ::System::Boolean DHJFOLNGJEO, ::System::Boolean LGGFHEDAKCL, ::System::Collections::Generic::List_1<::UnityEngine::AnimatorStateInfo>* JILLFKIJNAM, ::System::Action_1<::MoleMole::Battle::Entity*>* GGAKIAKCNKC, ::IMGHPLNKGKN* KENLPGCAIPB, ::CMPKCIDILPK GBJBLEDAMCM)
	{
		return ((::PPPEEIHFAHN*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EGPEAIGIHJJ*, ::BDAAJLIICMM*, ::System::Boolean, ::System::Boolean, ::System::Collections::Generic::List_1<::UnityEngine::AnimatorStateInfo>*, ::System::Action_1<::MoleMole::Battle::Entity*>*, ::IMGHPLNKGKN*, ::CMPKCIDILPK))((::PBYTE)hIl2Cpp + BNICNGNJDCF_DEOJCAKDMFE_OFFSET))(this, AENKGJDGGCL, FJMKJNLDGLJ, KFBPOGANABI, OFBIHBJCLGD, DHJFOLNGJEO, LGGFHEDAKCL, JILLFKIJNAM, GGAKIAKCNKC, KENLPGCAIPB, GBJBLEDAMCM);
	}

	::System::Void OCJLFFLEIMB(::System::String* AMJFKANPIHM, ::System::String* GDNBCIDDGGF, ::MoleMole::EntityHandle FJMKJNLDGLJ, ::System::Boolean MKMBJOAHADG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::MoleMole::EntityHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_OCJLFFLEIMB_OFFSET))(this, AMJFKANPIHM, GDNBCIDDGGF, FJMKJNLDGLJ, MKMBJOAHADG);
	}

	static ::System::Boolean JBHJBLGNJAH()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_JBHJBLGNJAH_OFFSET))();
	}

	::System::Void JCDPJAILOPJ(::MoleMole::Battle::Entity* AENKGJDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_JCDPJAILOPJ_OFFSET))(this, AENKGJDGGCL);
	}

	::System::Void DLJOKCPJABM(::System::String* GDNBCIDDGGF, ::MoleMole::Battle::Entity* AENKGJDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_DLJOKCPJABM_OFFSET))(this, GDNBCIDDGGF, AENKGJDGGCL);
	}

	::System::Void ABBFHNEKBAC_1(::MoleMole::Battle::Entity* MKBNOGBFFMD, ::MoleMole::Battle::Entity* AENKGJDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_ABBFHNEKBAC_1_OFFSET))(this, MKBNOGBFFMD, AENKGJDGGCL);
	}

	static ::System::Void CCNAAPFDKOD(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_CCNAAPFDKOD_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean NJJHGOPDBFK()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_NJJHGOPDBFK_OFFSET))();
	}

	static ::System::Void FHJFBGNBMBM(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_FHJFBGNBMBM_OFFSET))(HNKPIJBBEMN);
	}

	::System::Void CBMLCKHJELE(::System::UInt32 HJCGMCBJIIM, ::KHFFBJDIGDI* LNKANIKHHBB, ::KHFFBJDIGDI* GCLOAIHFBLK)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::KHFFBJDIGDI*, ::KHFFBJDIGDI*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_CBMLCKHJELE_OFFSET))(this, HJCGMCBJIIM, LNKANIKHHBB, GCLOAIHFBLK);
	}

	static ::System::Void EBJJNFEDCPE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_EBJJNFEDCPE_OFFSET))(HNKPIJBBEMN);
	}

	::System::Void DBIBLGOEDMA(::FLMFBHDINFP* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::FLMFBHDINFP*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_DBIBLGOEDMA_OFFSET))(this, CKIBKCOOHPF);
	}

	static ::System::Boolean FLOLHANNEMC()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_FLOLHANNEMC_OFFSET))();
	}

	static ::System::Void MOKKIIHKCIB(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_MOKKIIHKCIB_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean JEBDLAFNPNF()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_JEBDLAFNPNF_OFFSET))();
	}

	static ::System::Void OPEEMJBJGAD(::MoleMole::Battle::Entity* AENKGJDGGCL, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::String* GDNBCIDDGGF, ::System::Boolean DHJFOLNGJEO, ::System::Int32 JNEEDNNAOCG, ::BDAAJLIICMM* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::String*, ::System::Boolean, ::System::Int32, ::BDAAJLIICMM*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_OPEEMJBJGAD_OFFSET))(AENKGJDGGCL, FJMKJNLDGLJ, GDNBCIDDGGF, DHJFOLNGJEO, JNEEDNNAOCG, OFBIHBJCLGD);
	}

	static ::System::Void NLIMHOLPDNE(::Foundation::AssetPath GFHIGMFALEB, ::UnityEngine::GameObject* MPLLNHDAEFJ, ::System::Boolean AOEIOBPLLKM, ::System::Boolean JLCLKHCKFIL)
	{
		return ((::System::Void(*)(::Foundation::AssetPath, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_NLIMHOLPDNE_OFFSET))(GFHIGMFALEB, MPLLNHDAEFJ, AOEIOBPLLKM, JLCLKHCKFIL);
	}

	static ::System::Boolean MCBJBMFIBKG()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_MCBJBMFIBKG_OFFSET))();
	}

	::System::Void DKDOMACALNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNICNGNJDCF_DKDOMACALNN_OFFSET))(this);
	}

	::System::Boolean ALEAOPHKEAG(::System::String* FAIMBININGG, ::System::Collections::Generic::HashSet_1<::MoleMole::Battle::Entity*>*& JHOKKGDHDGG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Collections::Generic::HashSet_1<::MoleMole::Battle::Entity*>*&))((::PBYTE)hIl2Cpp + BNICNGNJDCF_ALEAOPHKEAG_OFFSET))(this, FAIMBININGG, JHOKKGDHDGG);
	}

	static ::System::Boolean FKHGCPHPOHD()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_FKHGCPHPOHD_OFFSET))();
	}

	::System::Boolean EDNAJPHEOLC(::MoleMole::Battle::Entity* AFFEANPGNOF)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_EDNAJPHEOLC_OFFSET))(this, AFFEANPGNOF);
	}

	::System::Void JHNGEGGNKGB(::System::UInt32 BEPFMHFNMJF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BNICNGNJDCF_JHNGEGGNKGB_OFFSET))(this, BEPFMHFNMJF);
	}

	static ::UnityEngine::GameObject* LGFEGPPNNJA(::Foundation::AssetPath GFHIGMFALEB, ::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::UnityEngine::GameObject*(*)(::Foundation::AssetPath, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_LGFEGPPNNJA_OFFSET))(GFHIGMFALEB, IHLDAGIKMKN);
	}

	::System::Void IOKGJIEHHEE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BNICNGNJDCF_IOKGJIEHHEE_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void DJAICCLPNDO(::MoleMole::MonoEffectPluginTransform* DLNBLNMKIMH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectPluginTransform*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_DJAICCLPNDO_OFFSET))(this, DLNBLNMKIMH);
	}

	static ::System::Boolean HHJIBKDPDKP()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_HHJIBKDPDKP_OFFSET))();
	}

	::System::Void LNCAAANDAEH(::System::String* GDNBCIDDGGF, ::MoleMole::EntityHandle FJMKJNLDGLJ, ::System::Boolean MKMBJOAHADG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::EntityHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_LNCAAANDAEH_OFFSET))(this, GDNBCIDDGGF, FJMKJNLDGLJ, MKMBJOAHADG);
	}

	::System::Void GBPFAHELNMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNICNGNJDCF_GBPFAHELNMC_OFFSET))(this);
	}

	::System::Void KPGGOKMMAPP(::System::UInt32 BEPFMHFNMJF, ::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + BNICNGNJDCF_KPGGOKMMAPP_OFFSET))(this, BEPFMHFNMJF, HJCGMCBJIIM);
	}

	::System::Void EGBICAKKLFN(::PPPEEIHFAHN* CLDEMMANGHE, ::System::Boolean FHKJFDHPFFM)
	{
		return ((::System::Void(*)(::PVOID, ::PPPEEIHFAHN*, ::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_EGBICAKKLFN_OFFSET))(this, CLDEMMANGHE, FHKJFDHPFFM);
	}

	::System::Void MEHFBGFGBLG(::MoleMole::Battle::Entity* AENKGJDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_MEHFBGFGBLG_OFFSET))(this, AENKGJDGGCL);
	}

	::System::Boolean PFJKINKGKCA(::System::UInt32 MBKLLEJKKFN, ::System::Collections::Generic::HashSet_1<::MoleMole::Battle::Entity*>*& JHOKKGDHDGG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::HashSet_1<::MoleMole::Battle::Entity*>*&))((::PBYTE)hIl2Cpp + BNICNGNJDCF_PFJKINKGKCA_OFFSET))(this, MBKLLEJKKFN, JHOKKGDHDGG);
	}

	static ::System::Boolean HDNFMMEIMNJ()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_HDNFMMEIMNJ_OFFSET))();
	}

	::System::Void CAJJFFNFBFC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNICNGNJDCF_CAJJFFNFBFC_OFFSET))(this);
	}

	::System::Void GMPCLJHMDGA(::MoleMole::EntityHandle BKPCDAMPGJF, ::System::Boolean BAOFJNDGGCL, ::System::Boolean IFNPNDOLEEG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_GMPCLJHMDGA_OFFSET))(this, BKPCDAMPGJF, BAOFJNDGGCL, IFNPNDOLEEG);
	}

	static ::System::Boolean CBLAGCFFGCP()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_CBLAGCFFGCP_OFFSET))();
	}

	::System::Void AECJKDAFGCO(::MoleMole::Battle::Entity* AENKGJDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_AECJKDAFGCO_OFFSET))(this, AENKGJDGGCL);
	}

	static ::System::Boolean AIDNHKIAEII()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_AIDNHKIAEII_OFFSET))();
	}

	static ::System::Boolean HPOOFLMNBGD()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_HPOOFLMNBGD_OFFSET))();
	}

	static ::System::Boolean PPELNFIKHBC()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_PPELNFIKHBC_OFFSET))();
	}

	::System::Void PKHCBCAHAIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNICNGNJDCF_PKHCBCAHAIB_OFFSET))(this);
	}

	::System::Void POFKOCMGMIA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNICNGNJDCF_POFKOCMGMIA_OFFSET))(this);
	}

	static ::System::Void HCBAPABGKBH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_HCBAPABGKBH_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void HHBBPNLIMLG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_HHBBPNLIMLG_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean JFBOCOIPHAB()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_JFBOCOIPHAB_OFFSET))();
	}

	static ::System::Void BEGCLNBNPPC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_BEGCLNBNPPC_OFFSET))(HNKPIJBBEMN);
	}

	::System::Void EDEPMFGKJBH(::MoleMole::Battle::Entity* AENKGJDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_EDEPMFGKJBH_OFFSET))(this, AENKGJDGGCL);
	}

	::System::Void HFOINKGBDAD(::MoleMole::Battle::Entity* BIACNDJBPCP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_HFOINKGBDAD_OFFSET))(this, BIACNDJBPCP);
	}

	::System::Void KIHCAPFKDBF(::System::UInt32 EIDJHHNMIFP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BNICNGNJDCF_KIHCAPFKDBF_OFFSET))(this, EIDJHHNMIFP);
	}

	static ::System::Void LNGBICOPMHA(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_LNGBICOPMHA_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void JBMFGNKKAPK(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_JBMFGNKKAPK_OFFSET))(HNKPIJBBEMN);
	}

	::System::Void DAGEBDCHEKI(::MoleMole::MonoEffectPluginTransform* DLNBLNMKIMH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectPluginTransform*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_DAGEBDCHEKI_OFFSET))(this, DLNBLNMKIMH);
	}

	::System::Void JMIBOHFEKPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNICNGNJDCF_JMIBOHFEKPB_OFFSET))(this);
	}

	::System::Void MGIEOGPNHII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNICNGNJDCF_MGIEOGPNHII_OFFSET))(this);
	}

	::System::Int32 MLJCCMDANBF(::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_MLJCCMDANBF_OFFSET))(this, MKBNOGBFFMD);
	}

	static ::System::Boolean HDKDPKFJKMP()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_HDKDPKFJKMP_OFFSET))();
	}

	static ::CMPKCIDILPK GPECEMJPLFI(::BDAAJLIICMM* HFPALBLPPOO)
	{
		return ((::CMPKCIDILPK(*)(::BDAAJLIICMM*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_GPECEMJPLFI_OFFSET))(HFPALBLPPOO);
	}

	::System::Void ANGLAHODFMP(::System::UInt32 BEPFMHFNMJF, ::EGPEAIGIHJJ* KFBPOGANABI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::EGPEAIGIHJJ*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_ANGLAHODFMP_OFFSET))(this, BEPFMHFNMJF, KFBPOGANABI);
	}

	::System::Void PIEEBNKDMDI(::MoleMole::Battle::Entity* AENKGJDGGCL, ::BNICNGNJDCF_IOEOKHNNBCH& param_1)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::BNICNGNJDCF_IOEOKHNNBCH&))((::PBYTE)hIl2Cpp + BNICNGNJDCF_PIEEBNKDMDI_OFFSET))(this, AENKGJDGGCL, param_1);
	}

	::System::Void BELILMIBMGG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNICNGNJDCF_BELILMIBMGG_OFFSET))(this);
	}

	::System::Void NIOPDKJJIFL(::MoleMole::Battle::Entity* BIACNDJBPCP, ::System::Single NGOCPEOMMPJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single))((::PBYTE)hIl2Cpp + BNICNGNJDCF_NIOPDKJJIFL_OFFSET))(this, BIACNDJBPCP, NGOCPEOMMPJ);
	}

	static ::System::Boolean GPDKDIMNIJO()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_GPDKDIMNIJO_OFFSET))();
	}

	static ::System::Boolean LLLPHPPFHGP()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_LLLPHPPFHGP_OFFSET))();
	}

	static ::System::Boolean FKHFKHBCMFB()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_FKHFKHBCMFB_OFFSET))();
	}

	static ::System::Void LIMIOCJLEHD(::Foundation::AssetPath GFHIGMFALEB, ::UnityEngine::GameObject* MPLLNHDAEFJ, ::System::Boolean AOEIOBPLLKM, ::System::Boolean JLCLKHCKFIL)
	{
		return ((::System::Void(*)(::Foundation::AssetPath, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_LIMIOCJLEHD_OFFSET))(GFHIGMFALEB, MPLLNHDAEFJ, AOEIOBPLLKM, JLCLKHCKFIL);
	}

	static ::System::Boolean FOFOLKGMGJJ()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_FOFOLKGMGJJ_OFFSET))();
	}

	static ::System::Void INMLOJLCHFG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_INMLOJLCHFG_OFFSET))(HNKPIJBBEMN);
	}

	::System::Boolean IKJJNAEIAJD(::MoleMole::Battle::Entity* AENKGJDGGCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_IKJJNAEIAJD_OFFSET))(this, AENKGJDGGCL);
	}

	::System::Void ILEPAKHCNPA(::MoleMole::Battle::Entity* AENKGJDGGCL, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_ILEPAKHCNPA_OFFSET))(this, AENKGJDGGCL, GDNBCIDDGGF);
	}

	static ::System::Void ACMKMLDNHCE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_ACMKMLDNHCE_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean LPLHNCELLDL()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_LPLHNCELLDL_OFFSET))();
	}

	::System::Void GNNKLLGJHBI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNICNGNJDCF_GNNKLLGJHBI_OFFSET))(this);
	}

	static ::System::Void PJJFNAMOIDL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_PJJFNAMOIDL_OFFSET))(HNKPIJBBEMN);
	}

	::System::Void DBMKCLOMKMA_1(::System::UInt32 MBKLLEJKKFN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BNICNGNJDCF_DBMKCLOMKMA_1_OFFSET))(this, MBKLLEJKKFN);
	}

	::System::Void ANALHBJFHEC(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_ANALHBJFHEC_OFFSET))(this, GKLLGGAELNG);
	}

	static ::System::Boolean MKCDDDGAKNG()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_MKCDDDGAKNG_OFFSET))();
	}

	static ::System::Boolean APBPCECHKLD()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNICNGNJDCF_APBPCECHKLD_OFFSET))();
	}

	static ::System::Void IMDEGBCMBAH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_IMDEGBCMBAH_OFFSET))(HNKPIJBBEMN);
	}

	::System::Void NOGPCGEDIDF(::MoleMole::Battle::Entity* AENKGJDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_NOGPCGEDIDF_OFFSET))(this, AENKGJDGGCL);
	}

	static ::System::Void LFBNKMPFECP(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BNICNGNJDCF_LFBNKMPFECP_OFFSET))(HNKPIJBBEMN);
	}

	::System::Void JGCJNKAHDNN(::System::String* GDNBCIDDGGF, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* GLGLDJLPKOA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + BNICNGNJDCF_JGCJNKAHDNN_OFFSET))(this, GDNBCIDDGGF, GLGLDJLPKOA);
	}
};
