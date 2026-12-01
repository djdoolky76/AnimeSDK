#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/DJLJBHLLDJC.h"
#include "unitysdk/DMEODEHKDHP.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/MoleMole/Config/AnimatorHitEffect.h"
#include "unitysdk/MoleMole/Config/CharacterAnimatorStateType.h"
#include "unitysdk/NBMIMJCJGFE.h"
#include "unitysdk/OGMGCGENJMA.h"
#include "unitysdk/PHCMNHCFDHB.h"
#include "unitysdk/PJGFPIENEOL.h"
#include "unitysdk/UnityEngine/AnimatorCullingMode.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"
#include "unitysdk/UnityEngine/AnimatorUpdateMode.h"

class AABJDBPPLNK;
class ACDFHKIBGHB;
class BIEPOMLDLMF;
class BJIFBOGFPOA;
class EHEDECNEGJD;
class FPFBCOMELAB;
class LNPHFPJPOHO;
class MFGAHCEBGLE;
class MOCIFGABPCK;
namespace Foundation { template <typename T1, typename T2, typename T3, typename T4> class CustomEventAction_4; }
namespace MoleMole { class SkillCharacterScriptConfig; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityAnimEventGroup; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Action_4; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class AnimatorControllerParameter; }
namespace UnityEngine { class MdbComponent; }
namespace UnityEngine { class RuntimeAnimatorController; }
template <typename T> class FIEFLOHHLLJ_1;

#define DKDEPLEBEDP_AHDIILNPONJ_OFFSET UNITYSDK_OFFSET(0x10452190)
#define DKDEPLEBEDP_BBEALGBOKDM_OFFSET UNITYSDK_OFFSET(0x10454ED0)
#define DKDEPLEBEDP_BCGJOLLKCEK_OFFSET UNITYSDK_OFFSET(0x10452780)
#define DKDEPLEBEDP_BFKPMHLPIJA_OFFSET UNITYSDK_OFFSET(0x10454EC0)
#define DKDEPLEBEDP_BKJEEDJIGOA_OFFSET UNITYSDK_OFFSET(0x104548A0)
#define DKDEPLEBEDP_BLAFEEELAMA_OFFSET UNITYSDK_OFFSET(0x10453BD0)
#define DKDEPLEBEDP_BMCFMJMCGLG_OFFSET UNITYSDK_OFFSET(0x10454380)
#define DKDEPLEBEDP_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x10452EB0)
#define DKDEPLEBEDP_CMMDFLGKHKK_OFFSET UNITYSDK_OFFSET(0x10454FB0)
#define DKDEPLEBEDP_DBDPDIHJBCP_OFFSET UNITYSDK_OFFSET(0x10452E60)
#define DKDEPLEBEDP_DIDNGLIKGGE_OFFSET UNITYSDK_OFFSET(0x10454C50)
#define DKDEPLEBEDP_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x104542E0)
#define DKDEPLEBEDP_EEDOAPPAONH_OFFSET UNITYSDK_OFFSET(0x1550BA20)
#define DKDEPLEBEDP_EIHHCENEFNC_OFFSET UNITYSDK_OFFSET(0x1550BA10)
#define DKDEPLEBEDP_EIMMOJBJLJK_OFFSET UNITYSDK_OFFSET(0x10454BA0)
#define DKDEPLEBEDP_ELBONCPGBHE_OFFSET UNITYSDK_OFFSET(0x1550B850)
#define DKDEPLEBEDP_ENPOEEKLJNC_OFFSET UNITYSDK_OFFSET(0x104553A0)
#define DKDEPLEBEDP_EPKBPEKKBDH_OFFSET UNITYSDK_OFFSET(0x10455040)
#define DKDEPLEBEDP_FKLDNAMNCIP_OFFSET UNITYSDK_OFFSET(0x104533E0)
#define DKDEPLEBEDP_FNDIOAIGHDE_OFFSET UNITYSDK_OFFSET(0x10453CB0)
#define DKDEPLEBEDP_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x10451C00)
#define DKDEPLEBEDP_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x10454FC0)
#define DKDEPLEBEDP_JCOOFBNBAHO_OFFSET UNITYSDK_OFFSET(0x10452340)
#define DKDEPLEBEDP_JGKAIKDEJFA_OFFSET UNITYSDK_OFFSET(0x1550B940)
#define DKDEPLEBEDP_JNINBKGABOL_OFFSET UNITYSDK_OFFSET(0x10452CE0)
#define DKDEPLEBEDP_JOAPGMNHGAM_OFFSET UNITYSDK_OFFSET(0x1550B8B0)
#define DKDEPLEBEDP_JPLMCOMLMFC_OFFSET UNITYSDK_OFFSET(0x104521A0)
#define DKDEPLEBEDP_KEBNFMICBAL_OFFSET UNITYSDK_OFFSET(0x104545B0)
#define DKDEPLEBEDP_KFFEKLMEPCM_OFFSET UNITYSDK_OFFSET(0x10453EF0)
#define DKDEPLEBEDP_KJPNOGJPKDH_OFFSET UNITYSDK_OFFSET(0x10453CA0)
#define DKDEPLEBEDP_LABCOBPIJLN_OFFSET UNITYSDK_OFFSET(0x104552E0)
#define DKDEPLEBEDP_LAIOAFINMLP_OFFSET UNITYSDK_OFFSET(0x104553C0)
#define DKDEPLEBEDP_LFGGINJAMKJ_OFFSET UNITYSDK_OFFSET(0x1550B910)
#define DKDEPLEBEDP_LPJJLAFJGKO_OFFSET UNITYSDK_OFFSET(0x10453BE0)
#define DKDEPLEBEDP_MBPPDAPFKOL_OFFSET UNITYSDK_OFFSET(0x10455200)
#define DKDEPLEBEDP_MJDNPFLKHBF_OFFSET UNITYSDK_OFFSET(0x10455160)
#define DKDEPLEBEDP_NBDDEOOAOCI_OFFSET UNITYSDK_OFFSET(0x1550B8A0)
#define DKDEPLEBEDP_NEIFCPFDLLK_OFFSET UNITYSDK_OFFSET(0x104553B0)
#define DKDEPLEBEDP_NJFPOOMLBAH_OFFSET UNITYSDK_OFFSET(0x104551F0)
#define DKDEPLEBEDP_OBMBDKLBCKI_OFFSET UNITYSDK_OFFSET(0x10454D20)
#define DKDEPLEBEDP_OGOOBBNNGLO_OFFSET UNITYSDK_OFFSET(0x10455210)
#define DKDEPLEBEDP_OHIKMCIMJCG_OFFSET UNITYSDK_OFFSET(0x1550B920)
#define DKDEPLEBEDP_OMHHDOIPCFG_OFFSET UNITYSDK_OFFSET(0x10454C40)
#define DKDEPLEBEDP_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1044FF60)
#define DKDEPLEBEDP_PBLKGKJGMJE_OFFSET UNITYSDK_OFFSET(0x10454810)
#define DKDEPLEBEDP_PDFNCNNFDKA_OFFSET UNITYSDK_OFFSET(0x10454370)
#define DKDEPLEBEDP_PLBKIFIEHCF_OFFSET UNITYSDK_OFFSET(0x10453CC0)
#define DKDEPLEBEDP__CCTOR_OFFSET UNITYSDK_OFFSET(0x10451C50)
#define DKDEPLEBEDP__CTOR_OFFSET UNITYSDK_OFFSET(0x10451CD0)

inline static constexpr unsigned int DKDEPLEBEDP_TypeDefinitionIndex = 62394;

class DKDEPLEBEDP : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 ILGNIELEJKO = 0x4; // 0x0
	// static const ::System::String* IBGOIEMJFPJ; // 0x0
	// static const ::System::Single IHBKIHABFGA; // 0x0
	// static const ::System::Int32 FKGEPDNENDL = 0x18; // 0x0
	::Il2CppArray<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::LNPHFPJPOHO*>*>*>* HKMDDBHNNGN; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BPCEBGLFPJP; // 0x50
	::System::Collections::Generic::List_1<::NBMIMJCJGFE>* IEDFMIBKMMD; // 0x58
	::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>* AGIIIGPJFOL; // 0x60
	::MoleMole::SkillCharacterScriptConfig* HBJOMBHDEDL; // 0x68
	::System::Action* DCJHLDCGGNJ; // 0x70
	::AABJDBPPLNK* HNHGNDMBKAH; // 0x78
	::Foundation::CustomEventAction_4<::UnityEngine::AnimatorStateInfo, ::UnityEngine::AnimatorStateInfo, ::System::Int32, ::System::UInt32>* FPONIKDCGOD; // 0x80
	::System::Collections::Generic::HashSet_1<::System::Int32>* IOHCLJOLFHJ; // 0x88
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::UnityEngine::RuntimeAnimatorController*>* GCCDKHIHMNO; // 0x90
	::System::Collections::Generic::List_1<::LNPHFPJPOHO*>* HJPEPPCLFEI; // 0x98
	::System::Action_2<::System::Int32, ::System::Boolean>* FCIDDOJNNIO; // 0xA0
	::System::Action_3<::UnityEngine::AnimatorStateInfo, ::UnityEngine::AnimatorStateInfo, ::System::Int32>* EBGDIEMADMI; // 0xA8
	::Il2CppArray<::UnityEngine::AnimatorStateInfo>* HKPJDECPBBJ; // 0xB0
	::System::Action_2<::System::Single, ::System::Boolean>* MECKFKLLCBP; // 0xB8
	::System::Action_1<::System::Int32>* JGCJFOJPGKD; // 0xC0
	::System::Collections::Generic::List_1<::LNPHFPJPOHO*>* JIBHGGMNCBM; // 0xC8
	::FIEFLOHHLLJ_1<::MoleMole::Config::CharacterAnimatorStateType>* EMPDHLPHPPI; // 0xD0
	::System::Action_2<::System::Int32, ::System::Int32>* MOOEMDNHACD; // 0xD8
	::System::Action_2<::System::Int32, ::UnityEngine::AnimatorStateInfo>* DOCEEJBDFAI; // 0xE0
	::Il2CppArray<::EHEDECNEGJD*>* JONFFBDDIDH; // 0xE8
	::Il2CppArray<::System::Collections::Generic::List_1<::System::Int32>*>* JMAABCBNEMN; // 0xF0
	::System::Collections::Generic::List_1<::LNPHFPJPOHO*>* LDFJOPAKPJM; // 0xF8
	::UnityEngine::RuntimeAnimatorController* GPEPCFDIPFC; // 0x100
	::MOCIFGABPCK* IPNIOHKMHOB; // 0x108
	::System::Collections::Generic::List_1<::BJIFBOGFPOA*>* NDCELHLFOFF; // 0x110
	::Il2CppArray<::System::Object*>* JCEGKJNOANG; // 0x118
	::System::Collections::Generic::List_1<::PJGFPIENEOL>* NNEGJMPDBDP; // 0x120
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* JFALGPIFEMG; // 0x128
	::System::Collections::Generic::List_1<::ACDFHKIBGHB*>* MELDHJMJFNC; // 0x130
	::System::Collections::Generic::Dictionary_2<::DJLJBHLLDJC, ::PHCMNHCFDHB>* PBMMIDLOBBD; // 0x138
	::FPFBCOMELAB* KDJJNILJPOJ; // 0x140
	::System::Action_4<::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo, ::UnityEngine::AnimatorStateInfo, ::System::Int32>* JDAEBOHJBFC; // 0x148
	::Il2CppArray<::UnityEngine::AnimatorControllerParameter*>* LNDNIBPBHNO; // 0x150
	::System::Action_1<::System::Int32>* NNBICPBFJGM; // 0x158
	::System::Action* LPKMDLOCBAP; // 0x160
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* HPMNNLHMIBN; // 0x168
	::System::Action_1<::System::Int32>* MCENGFFENNJ; // 0x170
	::System::Collections::Generic::List_1<::LNPHFPJPOHO*>* GPAKGPFIIJM; // 0x178
	::System::Action_2<::System::Int32, ::System::Single>* EDFEPHEJLOI; // 0x180
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* JHDDBGKMGJC; // 0x188
	::UnityEngine::MdbComponent* NGDIICHOMOD; // 0x190
	::MFGAHCEBGLE* MAKNGOLMAAE; // 0x198
	::Il2CppArray<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>*>* MPHNLBFEDLE; // 0x1A0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Tuple_2<::System::Int32, ::System::Int32>*>*>* LLABFNEMPEN; // 0x1A8
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>* CPKNIHNMDMK; // 0x1B0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* INPMBFCHOJJ; // 0x1B8
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>* LKLAAOGNNEA; // 0x1C0
	::System::Collections::Generic::HashSet_1<::System::Int32>* AOBEMJHFAJK; // 0x1C8
	::System::Action_2<::System::Int32, ::OGMGCGENJMA>* CINLNAIFFBA; // 0x1D0
	::System::Action* MGEBFCFENOP; // 0x1D8
	::Il2CppArray<::UnityEngine::AnimatorStateInfo>* DJIOBAPMOKO; // 0x1E0
	::Il2CppArray<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>*>* NCBLKGCNGBM; // 0x1E8
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* PFNKJPDPDOB; // 0x1F0
	::System::Collections::Generic::List_1<::UnityEngine::AnimatorStateInfo>* MDOOKKEOMIG; // 0x1F8
	::System::Action_2<::System::Boolean, ::MoleMole::Battle::Entity*>* FNJNPMBEOCE; // 0x200
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::String*>*>* OKJFFPNFNJA; // 0x208
	::System::Collections::Generic::List_1<::DMEODEHKDHP>* ELMNIAJJGAP; // 0x210
	::Il2CppArray<::System::Int32>* OLPMJFDKHNI; // 0x218
	::System::Collections::Generic::HashSet_1<::System::UInt32>* JGKOIALEKGG; // 0x220
	::UnityEngine::Animator* BCMOKKOLMGA; // 0x228
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* DIDBLJBNCDD; // 0x230
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::BIEPOMLDLMF*>*>* BONIMCGOIGF; // 0x238
	::System::Single MOOHBDHJNAB; // 0x240
	::System::Int32 OHOFCCHKLKE; // 0x244
	::System::Single HGJGHGMFBAO; // 0x248
	::System::Boolean FJHNKFCFJPB; // 0x24C
	::System::Boolean GDIPKKPPFPC; // 0x24D
	::System::Boolean LPOKHEIAKDK; // 0x24E
	::System::Boolean DDGLKFFIFAA; // 0x24F
	::System::UInt64 EILMGLKHMMI; // 0x250
	::System::UInt64 IHHECPOLICF; // 0x258
	::System::Int32 IPEHHDKJKOH; // 0x260
	::System::Int32 OOAKIMAKONE; // 0x264
	::System::Int32 ADOFDIDDJGN; // 0x268
	::System::Int32 CLAIGLGFNAB; // 0x26C
	::System::Int32 JHADAGOAGIF; // 0x270
	::System::Int32 LDCKKMDJHDN; // 0x274
	::System::Single DLLIEBEGCDC; // 0x278
	::System::Boolean IGLGPFJIFOK; // 0x27C
	::System::Boolean EGIENIKGJCC; // 0x27D
	::System::Byte _padding0[0x2];
	::System::Int32 PIAEBCMFDMJ; // 0x280
	::System::Boolean HGLFEOPGLLH; // 0x284
	::System::Boolean PDAKLDIHJIB; // 0x285
	::System::Boolean DGNCLGKFBKI; // 0x286
	::System::Boolean GGCDGJEBHJF; // 0x287
	::System::Single EKJBMPLCENO; // 0x288
	::System::Int32 NMKFAEDPOEF; // 0x28C
	::System::Int32 IINILBJIGCD; // 0x290
	::System::Boolean DNKFJLICEHK; // 0x294
	::System::Boolean EDJIDNGBNKP; // 0x295
	::System::Boolean AFCCCKHGNOK; // 0x296
	::System::Boolean KAPHLDEIKKL; // 0x297
	::MoleMole::Config::AnimatorHitEffect OALKGEHAJEA; // 0x298
	::System::Boolean CCJDECBIEEB; // 0x29C
	::System::Boolean PCNNPHLIGCC; // 0x29D
	::System::Boolean _GHDJHIIIMGD_k__BackingField; // 0x29E
	::System::Boolean ILNAILHOPCG; // 0x29F
	::System::Single LDANCOJIPMB; // 0x2A0
	::System::Int32 NLFKMGEAKCE; // 0x2A4
	::System::Int32 LCIKLJDDKEH; // 0x2A8
	::UnityEngine::AnimatorUpdateMode AHCKFHMBKFA; // 0x2AC
	::System::Int32 NAOKKKOAGJE; // 0x2B0
	::System::Boolean MFHLFIOPMEH; // 0x2B4
	::System::Boolean MLLKKPNFBHM; // 0x2B5
	::System::Boolean DPJGAKBDDNC; // 0x2B6
	::System::Byte HOMKKOBGFOC; // 0x2B7
	::System::Int32 NAOPGHHHFJF; // 0x2B8
	::System::Int32 OEHHFJLHMJB; // 0x2BC
	::System::Int32 MMCPJNCEKFL; // 0x2C0
	::UnityEngine::AnimatorCullingMode ECODLLIBJCI; // 0x2C4

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DKDEPLEBEDP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 AHDIILNPONJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_AHDIILNPONJ_OFFSET))(this);
	}

	::System::Void JPLMCOMLMFC(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_JPLMCOMLMFC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BCGJOLLKCEK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_BCGJOLLKCEK_OFFSET))(this);
	}

	::System::Void DBDPDIHJBCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_DBDPDIHJBCP_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::MoleMole::SkillCharacterScriptConfig* HBJOMBHDEDL, ::UnityEngine::Animator* NKPIBENEIDF, ::AABJDBPPLNK* HNHGNDMBKAH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SkillCharacterScriptConfig*, ::UnityEngine::Animator*, ::AABJDBPPLNK*))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_CBKLEJCBEGL_OFFSET))(this, HBJOMBHDEDL, NKPIBENEIDF, HNHGNDMBKAH);
	}

	::System::Void BLAFEEELAMA(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_BLAFEEELAMA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigEntityAnimEventGroup*>* JNINBKGABOL()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::ConfigEntityAnimEventGroup*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_JNINBKGABOL_OFFSET))(this);
	}

	::MFGAHCEBGLE* LPJJLAFJGKO()
	{
		return ((::MFGAHCEBGLE*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_LPJJLAFJGKO_OFFSET))(this);
	}

	::MoleMole::Config::AnimatorHitEffect KJPNOGJPKDH()
	{
		return ((::MoleMole::Config::AnimatorHitEffect(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_KJPNOGJPKDH_OFFSET))(this);
	}

	::System::Void FNDIOAIGHDE(::UnityEngine::RuntimeAnimatorController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RuntimeAnimatorController*))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_FNDIOAIGHDE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PLBKIFIEHCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_PLBKIFIEHCF_OFFSET))(this);
	}

	::System::Void KFFEKLMEPCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_KFFEKLMEPCM_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::BIEPOMLDLMF*>*>* PDFNCNNFDKA()
	{
		return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::BIEPOMLDLMF*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_PDFNCNNFDKA_OFFSET))(this);
	}

	::Il2CppArray<::UnityEngine::AnimatorControllerParameter*>* BMCFMJMCGLG()
	{
		return ((::Il2CppArray<::UnityEngine::AnimatorControllerParameter*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_BMCFMJMCGLG_OFFSET))(this);
	}

	::System::Void KEBNFMICBAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_KEBNFMICBAL_OFFSET))(this);
	}

	::System::Boolean PBLKGKJGMJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_PBLKGKJGMJE_OFFSET))(this);
	}

	::UnityEngine::MdbComponent* BKJEEDJIGOA()
	{
		return ((::UnityEngine::MdbComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_BKJEEDJIGOA_OFFSET))(this);
	}

	::System::Void EIMMOJBJLJK(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_EIMMOJBJLJK_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Animator* JCOOFBNBAHO()
	{
		return ((::UnityEngine::Animator*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_JCOOFBNBAHO_OFFSET))(this);
	}

	::System::Boolean OMHHDOIPCFG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_OMHHDOIPCFG_OFFSET))(this);
	}

	::System::Void DIDNGLIKGGE(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_DIDNGLIKGGE_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void OBMBDKLBCKI(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_OBMBDKLBCKI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BFKPMHLPIJA(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::BIEPOMLDLMF*>*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::BIEPOMLDLMF*>*>*))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_BFKPMHLPIJA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BBEALGBOKDM(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_BBEALGBOKDM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean CMMDFLGKHKK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_CMMDFLGKHKK_OFFSET))(this);
	}

	static ::DKDEPLEBEDP* GNKOMIEMKDG()
	{
		return ((::DKDEPLEBEDP*(*)())((::PBYTE)hIl2Cpp + DKDEPLEBEDP_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 EPKBPEKKBDH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_EPKBPEKKBDH_OFFSET))(this);
	}

	::System::Boolean MJDNPFLKHBF(::BJIFBOGFPOA* LNCCICAMMEF)
	{
		return ((::System::Boolean(*)(::PVOID, ::BJIFBOGFPOA*))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_MJDNPFLKHBF_OFFSET))(this, LNCCICAMMEF);
	}

	::System::Int32 NJFPOOMLBAH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_NJFPOOMLBAH_OFFSET))(this);
	}

	::UnityEngine::RuntimeAnimatorController* MBPPDAPFKOL()
	{
		return ((::UnityEngine::RuntimeAnimatorController*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_MBPPDAPFKOL_OFFSET))(this);
	}

	::System::Void OGOOBBNNGLO(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_OGOOBBNNGLO_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void LABCOBPIJLN(::BJIFBOGFPOA* LNCCICAMMEF)
	{
		return ((::System::Void(*)(::PVOID, ::BJIFBOGFPOA*))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_LABCOBPIJLN_OFFSET))(this, LNCCICAMMEF);
	}

	::System::Int32 ENPOEEKLJNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_ENPOEEKLJNC_OFFSET))(this);
	}

	::System::Boolean NEIFCPFDLLK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_NEIFCPFDLLK_OFFSET))(this);
	}

	::System::Void LAIOAFINMLP(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_LAIOAFINMLP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FKLDNAMNCIP(::DJLJBHLLDJC EOCNODHMMEG)
	{
		return ((::System::Void(*)(::PVOID, ::DJLJBHLLDJC))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_FKLDNAMNCIP_OFFSET))(this, EOCNODHMMEG);
	}

	::System::Void ELBONCPGBHE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_ELBONCPGBHE_OFFSET))(this);
	}

	::System::Single NBDDEOOAOCI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_NBDDEOOAOCI_OFFSET))(this);
	}

	::System::Boolean JOAPGMNHGAM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_JOAPGMNHGAM_OFFSET))(this);
	}

	::System::Void LFGGINJAMKJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_LFGGINJAMKJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean OHIKMCIMJCG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_OHIKMCIMJCG_OFFSET))(this);
	}

	::MoleMole::Config::CharacterAnimatorStateType JGKAIKDEJFA()
	{
		return ((::MoleMole::Config::CharacterAnimatorStateType(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_JGKAIKDEJFA_OFFSET))(this);
	}

	::System::Void EIHHCENEFNC(::MoleMole::Config::AnimatorHitEffect HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorHitEffect))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_EIHHCENEFNC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean EEDOAPPAONH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDEPLEBEDP_EEDOAPPAONH_OFFSET))(this);
	}
};
