#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PKOALMMJCMA.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BHNGOIEBJKK;
class BMLGEKBKEIG;
class JDFKAJPKDCL_LPALOPNONHD;
class OGDLBCAIJGP;
namespace Cinemachine { class CinemachineVirtualCamera; }
namespace FluffyUnderware::Curvy { class CurvySpline; }
namespace MoleMole { class ConfigUILightParam; }
namespace MoleMole { class MonoBasePerpStage; }
namespace MoleMole { class MonoCurveMoveObject; }
namespace MoleMole { class MonoDestructionObject; }
namespace MoleMole { class MonoEntity; }
namespace MoleMole { class MonoEntityModelModifier; }
namespace MoleMole { class MonoInterestPoint; }
namespace MoleMole { class MonoMainCityObject; }
namespace MoleMole { class MonoPartySceneObject; }
namespace MoleMole { class MonoSceneMoveObject; }
namespace MoleMole { class MonoSimpleRigidbodyObject; }
namespace MoleMole { class MonoSpawnMonsterConfig; }
namespace MoleMole { class MonoSpawnPoint; }
namespace MoleMole { class MonoStageEnv; }
namespace MoleMole { class MonoVehicleObject; }
namespace MoleMole { class MonoWayPath; }
namespace MoleMole::Battle { class ColliderEventDispatcher; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class SceneConfigRuntimeData; }
namespace MoleMole::Config { class StageEntry; }
namespace MoleMole::SceneMark { class SceneMarkNode; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Rendering { class Volume; }

#define JDFKAJPKDCL_ACHAGKANAFH_OFFSET UNITYSDK_OFFSET(0x178F2960)
#define JDFKAJPKDCL_ACMHADLGEEA_OFFSET UNITYSDK_OFFSET(0x178F1980)
#define JDFKAJPKDCL_AEHEHLHMLEH_OFFSET UNITYSDK_OFFSET(0x1A17F4D0)
#define JDFKAJPKDCL_AIHALKNDBEJ_OFFSET UNITYSDK_OFFSET(0x178F25F0)
#define JDFKAJPKDCL_BHGCPFEIMEG_OFFSET UNITYSDK_OFFSET(0x178F1E20)
#define JDFKAJPKDCL_BPCEKDKLIBC_OFFSET UNITYSDK_OFFSET(0x178F22A0)
#define JDFKAJPKDCL_CCDIGGKOPJO_OFFSET UNITYSDK_OFFSET(0x1A182250)
#define JDFKAJPKDCL_CEOOKFOKMIE_OFFSET UNITYSDK_OFFSET(0x1A182820)
#define JDFKAJPKDCL_COPBAKBAIHM_OFFSET UNITYSDK_OFFSET(0x178F27C0)
#define JDFKAJPKDCL_DCNLIKKDCEM_OFFSET UNITYSDK_OFFSET(0x1A180600)
#define JDFKAJPKDCL_DGPIHGPCCCB_OFFSET UNITYSDK_OFFSET(0x1A180FB0)
#define JDFKAJPKDCL_DHCEEFNLFMM_OFFSET UNITYSDK_OFFSET(0x1A180210)
#define JDFKAJPKDCL_DHJKPMGOCFO_OFFSET UNITYSDK_OFFSET(0x1A17ED80)
#define JDFKAJPKDCL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1A17E9A0)
#define JDFKAJPKDCL_DNEKLHMGKMN_OFFSET UNITYSDK_OFFSET(0x1A182CE0)
#define JDFKAJPKDCL_EAPINODLBNF_OFFSET UNITYSDK_OFFSET(0x1A180970)
#define JDFKAJPKDCL_EEOCAMCMKCJ_OFFSET UNITYSDK_OFFSET(0x178F2970)
#define JDFKAJPKDCL_EJLEALABANG_OFFSET UNITYSDK_OFFSET(0x1A1821B0)
#define JDFKAJPKDCL_FAIPLINJAED_OFFSET UNITYSDK_OFFSET(0x1A182B40)
#define JDFKAJPKDCL_FJMFFMAHHGK_OFFSET UNITYSDK_OFFSET(0x1A180450)
#define JDFKAJPKDCL_FKKHPKOBGAH_OFFSET UNITYSDK_OFFSET(0x1A180220)
#define JDFKAJPKDCL_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x1A17E920)
#define JDFKAJPKDCL_FPHLBFKFGGJ_OFFSET UNITYSDK_OFFSET(0x1A17F0F0)
#define JDFKAJPKDCL_GCMIENILLIN_OFFSET UNITYSDK_OFFSET(0x178F19A0)
#define JDFKAJPKDCL_GGNFIAOBFIF_OFFSET UNITYSDK_OFFSET(0x1A17F860)
#define JDFKAJPKDCL_GLFFKNDJPDN_OFFSET UNITYSDK_OFFSET(0x1A182690)
#define JDFKAJPKDCL_HHENLDGBFPN_OFFSET UNITYSDK_OFFSET(0x1A17F9C0)
#define JDFKAJPKDCL_HIMOAGKJCCN_OFFSET UNITYSDK_OFFSET(0x178F1B40)
#define JDFKAJPKDCL_HNPDLJCBOGN_OFFSET UNITYSDK_OFFSET(0x1A181D70)
#define JDFKAJPKDCL_HPICFNCIGHC_OFFSET UNITYSDK_OFFSET(0x178F2B00)
#define JDFKAJPKDCL_INJFJBOFKGN_OFFSET UNITYSDK_OFFSET(0x1A1823F0)
#define JDFKAJPKDCL_JDMDKJDPOFO_OFFSET UNITYSDK_OFFSET(0x178F25D0)
#define JDFKAJPKDCL_JELLPNHJAJG_OFFSET UNITYSDK_OFFSET(0x1A180CB0)
#define JDFKAJPKDCL_JEMHJLGEDAJ_OFFSET UNITYSDK_OFFSET(0x1A180790)
#define JDFKAJPKDCL_KANBBBEBPEG_OFFSET UNITYSDK_OFFSET(0x178F1990)
#define JDFKAJPKDCL_KDDIFEOFLBO_OFFSET UNITYSDK_OFFSET(0x1A180B20)
#define JDFKAJPKDCL_KEBDHHKCHNP_OFFSET UNITYSDK_OFFSET(0x1A17EBC0)
#define JDFKAJPKDCL_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x1A17E960)
#define JDFKAJPKDCL_KJILAIOMMHL_OFFSET UNITYSDK_OFFSET(0x1A181F70)
#define JDFKAJPKDCL_KKDFCHAJHFA_OFFSET UNITYSDK_OFFSET(0x1A1802C0)
#define JDFKAJPKDCL_KKPJOPKGCOF_OFFSET UNITYSDK_OFFSET(0x1A181150)
#define JDFKAJPKDCL_KLLAMEHCEMA_OFFSET UNITYSDK_OFFSET(0x1A1829B0)
#define JDFKAJPKDCL_KLPFHIBCLND_OFFSET UNITYSDK_OFFSET(0x178F1FC0)
#define JDFKAJPKDCL_KMLCILDBAOD_OFFSET UNITYSDK_OFFSET(0x178F1C30)
#define JDFKAJPKDCL_LCCNBGFMHHE_OFFSET UNITYSDK_OFFSET(0x1A17FA90)
#define JDFKAJPKDCL_LHKCBKEPEDM_OFFSET UNITYSDK_OFFSET(0x1A17EF60)
#define JDFKAJPKDCL_LILDGLDDNOM_OFFSET UNITYSDK_OFFSET(0x1A180920)
#define JDFKAJPKDCL_LIPIAKJIOGK_OFFSET UNITYSDK_OFFSET(0x1A182570)
#define JDFKAJPKDCL_LJEGHNOBIID_OFFSET UNITYSDK_OFFSET(0x178F16F0)
#define JDFKAJPKDCL_LKEGFGDEDHF_OFFSET UNITYSDK_OFFSET(0x178F1FD0)
#define JDFKAJPKDCL_LNDLEBHFJOA_OFFSET UNITYSDK_OFFSET(0x1A17FA40)
#define JDFKAJPKDCL_LNFJJBMJICL_OFFSET UNITYSDK_OFFSET(0x1A181840)
#define JDFKAJPKDCL_MABONNLNLHC_OFFSET UNITYSDK_OFFSET(0x1A17F0E0)
#define JDFKAJPKDCL_MCGOEHBAIMK_OFFSET UNITYSDK_OFFSET(0x1A182020)
#define JDFKAJPKDCL_MCLJJADHDBK_OFFSET UNITYSDK_OFFSET(0x178F2290)
#define JDFKAJPKDCL_MDJNJAGCCKM_OFFSET UNITYSDK_OFFSET(0x178F2430)
#define JDFKAJPKDCL_MKPGAPFEBEF_OFFSET UNITYSDK_OFFSET(0x1A17E9E0)
#define JDFKAJPKDCL_NFNAAAJNJMO_OFFSET UNITYSDK_OFFSET(0x178F2950)
#define JDFKAJPKDCL_NGGLANKPOGC_OFFSET UNITYSDK_OFFSET(0x1A181FD0)
#define JDFKAJPKDCL_NGOCHFHBBOD_1_OFFSET UNITYSDK_OFFSET(0x178F2190)
#define JDFKAJPKDCL_NGOCHFHBBOD_OFFSET UNITYSDK_OFFSET(0x1A181850)
#define JDFKAJPKDCL_NJNECELNGKN_OFFSET UNITYSDK_OFFSET(0x178F25E0)
#define JDFKAJPKDCL_ODEAIFHMCMM_OFFSET UNITYSDK_OFFSET(0x178F2280)
#define JDFKAJPKDCL_ONCREATE_OFFSET UNITYSDK_OFFSET(0x1A17E8E0)
#define JDFKAJPKDCL_PIGOCECBOMG_OFFSET UNITYSDK_OFFSET(0x178F1890)
#define JDFKAJPKDCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1A17E810)

inline static constexpr unsigned int JDFKAJPKDCL_TypeDefinitionIndex = 70078;

class JDFKAJPKDCL
{
public:
	::System::Action_1<::MoleMole::Battle::Entity*>* OAIPANPGGLE; // 0x10
	::System::String* PPHJCJELIOF; // 0x18
	::UnityEngine::Light* NJOGBICABGI; // 0x20
	::MoleMole::MonoStageEnv* CNMBKMLLHIG; // 0x28
	::MoleMole::ConfigUILightParam* FGJIMCFFPGJ; // 0x30
	::MoleMole::Battle::Entity* FAADGJFMMFG; // 0x38
	::MoleMole::MonoBasePerpStage* IHBDCHLPDJK; // 0x40
	::System::String* DKFIFENFPPO; // 0x48
	::UnityEngine::Rendering::Volume* EMONIIENPNC; // 0x50
	::System::Action* JPDGCPGDCFP; // 0x58
	::MoleMole::Config::SceneConfigRuntimeData* _GKGGBIEABOG_k__BackingField; // 0x60
	::MoleMole::Config::StageEntry* _ICFIPMBAJEK_k__BackingField; // 0x68
	::UnityEngine::Transform* KPFOKGCANOC; // 0x70
	::JDFKAJPKDCL_LPALOPNONHD* _CKOAOBNEDJB_k__BackingField; // 0x78
	::UnityEngine::Light* JEPDEPAJGCK; // 0x80
	::PKOALMMJCMA ICLFMFKAJHG; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL__CTOR_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_ONCREATE_OFFSET))(this);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MKPGAPFEBEF(::System::String* ONCFKPNKLDB, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 IIJILLBLPPG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_MKPGAPFEBEF_OFFSET))(this, ONCFKPNKLDB, FAMHCMKDHNF, IIJILLBLPPG);
	}

	::MoleMole::SceneMark::SceneMarkNode* KEBDHHKCHNP(::System::String* NEMKIJAJPDC)
	{
		return ((::MoleMole::SceneMark::SceneMarkNode*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_KEBDHHKCHNP_OFFSET))(this, NEMKIJAJPDC);
	}

	::Il2CppArray<::MoleMole::MonoPartySceneObject*>* DHJKPMGOCFO()
	{
		return ((::Il2CppArray<::MoleMole::MonoPartySceneObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_DHJKPMGOCFO_OFFSET))(this);
	}

	::System::Void LHKCBKEPEDM(::System::Collections::Generic::List_1<::MoleMole::MonoWayPath*>* HPBLKHEDAMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::MonoWayPath*>*))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_LHKCBKEPEDM_OFFSET))(this, HPBLKHEDAMN);
	}

	::System::Void MABONNLNLHC(::MoleMole::Config::StageEntry* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::StageEntry*))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_MABONNLNLHC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FPHLBFKFGGJ(::System::Int32 AGFIGBCFDJA, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_FPHLBFKFGGJ_OFFSET))(this, AGFIGBCFDJA, GKLLGGAELNG);
	}

	::System::Void AEHEHLHMLEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_AEHEHLHMLEH_OFFSET))(this);
	}

	::System::Void GGNFIAOBFIF(::System::Int32 PEFNCJPNLBA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_GGNFIAOBFIF_OFFSET))(this, PEFNCJPNLBA);
	}

	::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::FluffyUnderware::Curvy::CurvySpline*>* HHENLDGBFPN()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::FluffyUnderware::Curvy::CurvySpline*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_HHENLDGBFPN_OFFSET))(this);
	}

	::System::Void LNDLEBHFJOA(::MoleMole::Config::StageEntry* LDEADONJCPC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::StageEntry*))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_LNDLEBHFJOA_OFFSET))(this, LDEADONJCPC);
	}

	::System::Void LCCNBGFMHHE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_LCCNBGFMHHE_OFFSET))(this);
	}

	::MoleMole::MonoBasePerpStage* DHCEEFNLFMM()
	{
		return ((::MoleMole::MonoBasePerpStage*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_DHCEEFNLFMM_OFFSET))(this);
	}

	::System::Void FKKHPKOBGAH(::System::String* GMDCCKIAFKD, ::System::Boolean NACJDLDDLCC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_FKKHPKOBGAH_OFFSET))(this, GMDCCKIAFKD, NACJDLDDLCC);
	}

	::System::Void KKDFCHAJHFA(::System::Boolean IPHPHBNMFAM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_KKDFCHAJHFA_OFFSET))(this, IPHPHBNMFAM);
	}

	::MoleMole::MonoSpawnMonsterConfig* FJMFFMAHHGK(::System::String* GEAGGDGINLP)
	{
		return ((::MoleMole::MonoSpawnMonsterConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_FJMFFMAHHGK_OFFSET))(this, GEAGGDGINLP);
	}

	::Cinemachine::CinemachineVirtualCamera* DCNLIKKDCEM(::System::String* LPCGOFLANME)
	{
		return ((::Cinemachine::CinemachineVirtualCamera*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_DCNLIKKDCEM_OFFSET))(this, LPCGOFLANME);
	}

	::BMLGEKBKEIG* JEMHJLGEDAJ(::System::String* NEMKIJAJPDC)
	{
		return ((::BMLGEKBKEIG*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_JEMHJLGEDAJ_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Boolean LILDGLDDNOM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_LILDGLDDNOM_OFFSET))(this);
	}

	::MoleMole::MonoEntityModelModifier* EAPINODLBNF(::System::String* GEAGGDGINLP)
	{
		return ((::MoleMole::MonoEntityModelModifier*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_EAPINODLBNF_OFFSET))(this, GEAGGDGINLP);
	}

	::System::Collections::Generic::List_1<::MoleMole::MonoSpawnPoint*>* KDDIFEOFLBO(::System::String* AHACOFHLAOL)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::MonoSpawnPoint*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_KDDIFEOFLBO_OFFSET))(this, AHACOFHLAOL);
	}

	::MoleMole::MonoSpawnPoint* JELLPNHJAJG(::System::String* GEAGGDGINLP, ::System::Boolean BPOMILICAGH)
	{
		return ((::MoleMole::MonoSpawnPoint*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_JELLPNHJAJG_OFFSET))(this, GEAGGDGINLP, BPOMILICAGH);
	}

	::Il2CppArray<::MoleMole::MonoVehicleObject*>* DGPIHGPCCCB()
	{
		return ((::Il2CppArray<::MoleMole::MonoVehicleObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_DGPIHGPCCCB_OFFSET))(this);
	}

	::System::Void KKPJOPKGCOF(::System::String* GJAIDBBKNBF, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion GPFCLIJHAMB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_KKPJOPKGCOF_OFFSET))(this, GJAIDBBKNBF, FAMHCMKDHNF, GPFCLIJHAMB);
	}

	::JDFKAJPKDCL_LPALOPNONHD* LNFJJBMJICL()
	{
		return ((::JDFKAJPKDCL_LPALOPNONHD*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_LNFJJBMJICL_OFFSET))(this);
	}

	::System::Void NGOCHFHBBOD(::MoleMole::Config::StageEntry* HFEKEOAHPJP, ::System::Boolean GPOJNFMPBJH, ::System::Boolean NACJDLDDLCC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::StageEntry*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_NGOCHFHBBOD_OFFSET))(this, HFEKEOAHPJP, GPOJNFMPBJH, NACJDLDDLCC);
	}

	::System::Void KJILAIOMMHL(::MoleMole::Config::SceneConfigRuntimeData* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::SceneConfigRuntimeData*))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_KJILAIOMMHL_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void HNPDLJCBOGN(::MoleMole::Battle::Entity* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_HNPDLJCBOGN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::String*>* MCGOEHBAIMK(::System::String* GEAGGDGINLP)
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_MCGOEHBAIMK_OFFSET))(this, GEAGGDGINLP);
	}

	::System::Void NGGLANKPOGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_NGGLANKPOGC_OFFSET))(this);
	}

	::System::Boolean EJLEALABANG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_EJLEALABANG_OFFSET))(this);
	}

	::Il2CppArray<::MoleMole::MonoDestructionObject*>* CCDIGGKOPJO()
	{
		return ((::Il2CppArray<::MoleMole::MonoDestructionObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_CCDIGGKOPJO_OFFSET))(this);
	}

	::OGDLBCAIJGP* INJFJBOFKGN()
	{
		return ((::OGDLBCAIJGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_INJFJBOFKGN_OFFSET))(this);
	}

	::JDFKAJPKDCL_LPALOPNONHD* LIPIAKJIOGK()
	{
		return ((::JDFKAJPKDCL_LPALOPNONHD*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_LIPIAKJIOGK_OFFSET))(this);
	}

	::FluffyUnderware::Curvy::CurvySpline* GLFFKNDJPDN(::System::String* NEMKIJAJPDC)
	{
		return ((::FluffyUnderware::Curvy::CurvySpline*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_GLFFKNDJPDN_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Boolean CEOOKFOKMIE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_CEOOKFOKMIE_OFFSET))(this);
	}

	::MoleMole::MonoSpawnPoint* KLLAMEHCEMA(::System::String* AHACOFHLAOL)
	{
		return ((::MoleMole::MonoSpawnPoint*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_KLLAMEHCEMA_OFFSET))(this, AHACOFHLAOL);
	}

	::Il2CppArray<::MoleMole::MonoSceneMoveObject*>* FAIPLINJAED()
	{
		return ((::Il2CppArray<::MoleMole::MonoSceneMoveObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_FAIPLINJAED_OFFSET))(this);
	}

	::Il2CppArray<::MoleMole::MonoMainCityObject*>* DNEKLHMGKMN()
	{
		return ((::Il2CppArray<::MoleMole::MonoMainCityObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_DNEKLHMGKMN_OFFSET))(this);
	}

	::Il2CppArray<::MoleMole::MonoCurveMoveObject*>* LJEGHNOBIID()
	{
		return ((::Il2CppArray<::MoleMole::MonoCurveMoveObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_LJEGHNOBIID_OFFSET))(this);
	}

	::UnityEngine::Vector3 PIGOCECBOMG(::UnityEngine::Vector3 OFPKANOIGHM)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_PIGOCECBOMG_OFFSET))(this, OFPKANOIGHM);
	}

	::UnityEngine::Light* ACMHADLGEEA()
	{
		return ((::UnityEngine::Light*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_ACMHADLGEEA_OFFSET))(this);
	}

	::System::Void KANBBBEBPEG(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_KANBBBEBPEG_OFFSET))(this, HNKPIJBBEMN);
	}

	::Il2CppArray<::MoleMole::MonoSimpleRigidbodyObject*>* GCMIENILLIN()
	{
		return ((::Il2CppArray<::MoleMole::MonoSimpleRigidbodyObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_GCMIENILLIN_OFFSET))(this);
	}

	::System::Void HIMOAGKJCCN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_HIMOAGKJCCN_OFFSET))(this);
	}

	::System::Boolean KMLCILDBAOD(::System::String* HIMGLHDEHEF, ::System::Int32 DICOIJDPLBE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_KMLCILDBAOD_OFFSET))(this, HIMGLHDEHEF, DICOIJDPLBE);
	}

	::Il2CppArray<::MoleMole::MonoEntity*>* BHGCPFEIMEG()
	{
		return ((::Il2CppArray<::MoleMole::MonoEntity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_BHGCPFEIMEG_OFFSET))(this);
	}

	::System::String* KLPFHIBCLND()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_KLPFHIBCLND_OFFSET))(this);
	}

	::System::Void LKEGFGDEDHF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_LKEGFGDEDHF_OFFSET))(this);
	}

	::System::Void NGOCHFHBBOD_1(::System::String* GMDCCKIAFKD, ::System::Boolean GPOJNFMPBJH, ::System::Boolean NACJDLDDLCC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_NGOCHFHBBOD_1_OFFSET))(this, GMDCCKIAFKD, GPOJNFMPBJH, NACJDLDDLCC);
	}

	::System::Void ODEAIFHMCMM(::JDFKAJPKDCL_LPALOPNONHD* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JDFKAJPKDCL_LPALOPNONHD*))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_ODEAIFHMCMM_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Battle::Entity* MCLJJADHDBK()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_MCLJJADHDBK_OFFSET))(this);
	}

	::BHNGOIEBJKK* BPCEKDKLIBC(::System::String* NEMKIJAJPDC)
	{
		return ((::BHNGOIEBJKK*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_BPCEKDKLIBC_OFFSET))(this, NEMKIJAJPDC);
	}

	::Il2CppArray<::MoleMole::MonoInterestPoint*>* MDJNJAGCCKM()
	{
		return ((::Il2CppArray<::MoleMole::MonoInterestPoint*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_MDJNJAGCCKM_OFFSET))(this);
	}

	::MoleMole::MonoStageEnv* JDMDKJDPOFO()
	{
		return ((::MoleMole::MonoStageEnv*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_JDMDKJDPOFO_OFFSET))(this);
	}

	::System::Void NJNECELNGKN(::MoleMole::Config::SceneConfigRuntimeData* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::SceneConfigRuntimeData*))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_NJNECELNGKN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AIHALKNDBEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_AIHALKNDBEJ_OFFSET))(this);
	}

	::MoleMole::Battle::ColliderEventDispatcher* COPBAKBAIHM(::System::String* NEMKIJAJPDC)
	{
		return ((::MoleMole::Battle::ColliderEventDispatcher*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_COPBAKBAIHM_OFFSET))(this, NEMKIJAJPDC);
	}

	::MoleMole::Config::StageEntry* NFNAAAJNJMO()
	{
		return ((::MoleMole::Config::StageEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_NFNAAAJNJMO_OFFSET))(this);
	}

	::MoleMole::Config::SceneConfigRuntimeData* ACHAGKANAFH()
	{
		return ((::MoleMole::Config::SceneConfigRuntimeData*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_ACHAGKANAFH_OFFSET))(this);
	}

	::MoleMole::MonoWayPath* EEOCAMCMKCJ(::System::String* HCNPNGCBLJB)
	{
		return ((::MoleMole::MonoWayPath*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_EEOCAMCMKCJ_OFFSET))(this, HCNPNGCBLJB);
	}

	::System::Boolean HPICFNCIGHC(::System::String* GNKIAJBOEIB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_HPICFNCIGHC_OFFSET))(this, GNKIAJBOEIB);
	}
};
