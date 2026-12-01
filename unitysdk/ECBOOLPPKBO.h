#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class BDAAJLIICMM;
class DEPENKINAIM;
class DKDEPLEBEDP;
class EGPEAIGIHJJ;
class FLMFBHDINFP;
class HGBCEFLMBJC;
class HJHDHIOGGAI;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ECBOOLPPKBO_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x1C57C030)
#define ECBOOLPPKBO_BFNJNAPNPJM_OFFSET UNITYSDK_OFFSET(0x1C5799D0)
#define ECBOOLPPKBO_BJNGFLKLJIG_OFFSET UNITYSDK_OFFSET(0x1C57C540)
#define ECBOOLPPKBO_BMGBILFDKLJ_OFFSET UNITYSDK_OFFSET(0x1C57A2C0)
#define ECBOOLPPKBO_BPCAAIHAAPG_OFFSET UNITYSDK_OFFSET(0x1C579B10)
#define ECBOOLPPKBO_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x1C57CD90)
#define ECBOOLPPKBO_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1C578AD0)
#define ECBOOLPPKBO_DBCGEGBBKCF_OFFSET UNITYSDK_OFFSET(0x1C57AF40)
#define ECBOOLPPKBO_DBOCKOBCICO_OFFSET UNITYSDK_OFFSET(0x1C57CEB0)
#define ECBOOLPPKBO_DCAAINNKCCD_OFFSET UNITYSDK_OFFSET(0x1C579BE0)
#define ECBOOLPPKBO_DEFNNODAJNI_OFFSET UNITYSDK_OFFSET(0x1C57C7C0)
#define ECBOOLPPKBO_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x1C57CE20)
#define ECBOOLPPKBO_DPFHFMNJEEI_OFFSET UNITYSDK_OFFSET(0x1C579090)
#define ECBOOLPPKBO_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x1C57C4B0)
#define ECBOOLPPKBO_FFACBPGIKDC_OFFSET UNITYSDK_OFFSET(0x1C579A20)
#define ECBOOLPPKBO_FFBKMAAPMHL_OFFSET UNITYSDK_OFFSET(0x1C57A380)
#define ECBOOLPPKBO_FHOPBNBLCMN_OFFSET UNITYSDK_OFFSET(0x1C57AA60)
#define ECBOOLPPKBO_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x1C579870)
#define ECBOOLPPKBO_HBKNIEPMCJM_OFFSET UNITYSDK_OFFSET(0x1C57AF00)
#define ECBOOLPPKBO_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1C57CC60)
#define ECBOOLPPKBO_IGBOPAODNFD_OFFSET UNITYSDK_OFFSET(0x1C57A180)
#define ECBOOLPPKBO_IGMMIKOMHNI_OFFSET UNITYSDK_OFFSET(0x1C57BBB0)
#define ECBOOLPPKBO_IPICJNKPKLE_OFFSET UNITYSDK_OFFSET(0x1C57CCF0)
#define ECBOOLPPKBO_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x1C57B660)
#define ECBOOLPPKBO_JCAKCGMHBIK_OFFSET UNITYSDK_OFFSET(0x1C57AC80)
#define ECBOOLPPKBO_JIFAKGHDJEP_OFFSET UNITYSDK_OFFSET(0x1C57B110)
#define ECBOOLPPKBO_JPHFBJLJCEG_OFFSET UNITYSDK_OFFSET(0x1C57B100)
#define ECBOOLPPKBO_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1C579000)
#define ECBOOLPPKBO_LEOBLBHBMHB_OFFSET UNITYSDK_OFFSET(0x1C57AFD0)
#define ECBOOLPPKBO_LHPHKFIPIAC_OFFSET UNITYSDK_OFFSET(0x1C579CD0)
#define ECBOOLPPKBO_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x1C57CD00)
#define ECBOOLPPKBO_NLCMLBOKACN_OFFSET UNITYSDK_OFFSET(0x1C57C2B0)
#define ECBOOLPPKBO_NPKGNGKINEB_OFFSET UNITYSDK_OFFSET(0x1C57B0B0)
#define ECBOOLPPKBO_OABHMOFDGAI_OFFSET UNITYSDK_OFFSET(0x1C57A520)
#define ECBOOLPPKBO_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1C57B060)
#define ECBOOLPPKBO_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1C578620)
#define ECBOOLPPKBO_POSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1C579470)
#define ECBOOLPPKBO_POSTPARTICLESYSTEMUPDATE_OFFSET UNITYSDK_OFFSET(0x1C579040)
#define ECBOOLPPKBO_START_OFFSET UNITYSDK_OFFSET(0x1C5784B0)
#define ECBOOLPPKBO_UPDATE_OFFSET UNITYSDK_OFFSET(0x1C578E90)
#define ECBOOLPPKBO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C579860)
#define ECBOOLPPKBO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C579810)

inline static constexpr unsigned int ECBOOLPPKBO_TypeDefinitionIndex = 51343;

class ECBOOLPPKBO : public ::NDJOJFEBDBM
{
public:
	static ::System::Collections::Generic::HashSet_1<::System::UInt32>** StaticGet_GOMEDMPJLJG()
	{
		return (::System::Collections::Generic::HashSet_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ECBOOLPPKBO_TypeDefinitionIndex)->GetStaticField(0x485C0);
	}
	static ::System::Collections::Generic::List_1<::HGBCEFLMBJC*>** StaticGet_FCCIJOLHHOD()
	{
		return (::System::Collections::Generic::List_1<::HGBCEFLMBJC*>**)Il2CppClass::FromTypeDefinitionIndex(ECBOOLPPKBO_TypeDefinitionIndex)->GetStaticField(0x485C8);
	}
	static ::System::Collections::Generic::HashSet_1<::System::UInt32>** StaticGet_KKFDKHCNMAO()
	{
		return (::System::Collections::Generic::HashSet_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ECBOOLPPKBO_TypeDefinitionIndex)->GetStaticField(0x485D0);
	}
	static ::ECBOOLPPKBO** StaticGet__FGIMDGDIFMN_k__BackingField()
	{
		return (::ECBOOLPPKBO**)Il2CppClass::FromTypeDefinitionIndex(ECBOOLPPKBO_TypeDefinitionIndex)->GetStaticField(0x485D8);
	}
	static ::System::Boolean* StaticGet_KDMLNIBJDIB()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ECBOOLPPKBO_TypeDefinitionIndex)->GetStaticField(0x11BB0);
	}
	static ::Unity::Jobs::JobHandle* StaticGet_HBPHFGIJIBO()
	{
		return (::Unity::Jobs::JobHandle*)Il2CppClass::FromTypeDefinitionIndex(ECBOOLPPKBO_TypeDefinitionIndex)->GetStaticField(0x11BB8);
	}
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* MFJKKHCGGNB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBOOLPPKBO__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ECBOOLPPKBO__CCTOR_OFFSET))();
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_START_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_ONDESTROY_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_UPDATE_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_LATEUPDATE_OFFSET))(this);
	}

	::System::Void PostParticleSystemUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_POSTPARTICLESYSTEMUPDATE_OFFSET))(this);
	}

	::System::Void PostLateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_POSTLATEUPDATE_OFFSET))(this);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF);
	}

	::System::Void BFNJNAPNPJM(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_BFNJNAPNPJM_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Boolean BPCAAIHAAPG(::EGPEAIGIHJJ* KFBPOGANABI, ::DEPENKINAIM* HELGNJBFCIK)
	{
		return ((::System::Boolean(*)(::EGPEAIGIHJJ*, ::DEPENKINAIM*))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_BPCAAIHAAPG_OFFSET))(KFBPOGANABI, HELGNJBFCIK);
	}

	::System::Void DCAAINNKCCD(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_DCAAINNKCCD_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Void LHPHKFIPIAC(::MoleMole::Battle::Entity* GKLLGGAELNG, ::FLMFBHDINFP* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::FLMFBHDINFP*))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_LHPHKFIPIAC_OFFSET))(GKLLGGAELNG, CKIBKCOOHPF);
	}

	static ::System::Void BMGBILFDKLJ(::MoleMole::Battle::Entity* BIACNDJBPCP, ::System::Boolean AKCENNFDBFI)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_BMGBILFDKLJ_OFFSET))(BIACNDJBPCP, AKCENNFDBFI);
	}

	::System::Void FFACBPGIKDC(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_FFACBPGIKDC_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void DPFHFMNJEEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_DPFHFMNJEEI_OFFSET))(this);
	}

	static ::System::Boolean OABHMOFDGAI(::DKDEPLEBEDP* MJBGFEIAHBP, ::UnityEngine::AnimatorStateInfo BMLLBADCMNF, ::System::Int32 IDHKCLCPPFK, ::DEPENKINAIM* HELGNJBFCIK)
	{
		return ((::System::Boolean(*)(::DKDEPLEBEDP*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, ::DEPENKINAIM*))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_OABHMOFDGAI_OFFSET))(MJBGFEIAHBP, BMLLBADCMNF, IDHKCLCPPFK, HELGNJBFCIK);
	}

	::System::Void FHOPBNBLCMN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_FHOPBNBLCMN_OFFSET))(this);
	}

	::System::Void DBCGEGBBKCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_DBCGEGBBKCF_OFFSET))(this);
	}

	::System::Void LEOBLBHBMHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_LEOBLBHBMHB_OFFSET))(this);
	}

	static ::System::Void OCBKAGJIFII(::DEPENKINAIM* HELGNJBFCIK)
	{
		return ((::System::Void(*)(::DEPENKINAIM*))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_OCBKAGJIFII_OFFSET))(HELGNJBFCIK);
	}

	::System::Void NPKGNGKINEB(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_NPKGNGKINEB_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Void IGBOPAODNFD(::EGPEAIGIHJJ* KFBPOGANABI, ::BDAAJLIICMM* OFBIHBJCLGD, ::System::Boolean AKCENNFDBFI)
	{
		return ((::System::Void(*)(::EGPEAIGIHJJ*, ::BDAAJLIICMM*, ::System::Boolean))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_IGBOPAODNFD_OFFSET))(KFBPOGANABI, OFBIHBJCLGD, AKCENNFDBFI);
	}

	static ::System::Void JPHFBJLJCEG(::ECBOOLPPKBO* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::ECBOOLPPKBO*))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_JPHFBJLJCEG_OFFSET))(HNKPIJBBEMN);
	}

	::System::Void FFBKMAAPMHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_FFBKMAAPMHL_OFFSET))(this);
	}

	static ::System::Boolean JIFAKGHDJEP(::EGPEAIGIHJJ* KFBPOGANABI, ::DEPENKINAIM* HELGNJBFCIK, ::System::Boolean HLKKNCGIPLI, ::System::Collections::Generic::List_1<::UnityEngine::AnimatorStateInfo>* GHLIDLNNAEO)
	{
		return ((::System::Boolean(*)(::EGPEAIGIHJJ*, ::DEPENKINAIM*, ::System::Boolean, ::System::Collections::Generic::List_1<::UnityEngine::AnimatorStateInfo>*))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_JIFAKGHDJEP_OFFSET))(KFBPOGANABI, HELGNJBFCIK, HLKKNCGIPLI, GHLIDLNNAEO);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Boolean IGMMIKOMHNI(::EGPEAIGIHJJ* KFBPOGANABI, ::DEPENKINAIM* HELGNJBFCIK, ::System::Boolean HLKKNCGIPLI, ::System::Int32 IPDMEPPECNB, ::System::Collections::Generic::List_1<::UnityEngine::AnimatorStateInfo>* GHLIDLNNAEO)
	{
		return ((::System::Boolean(*)(::EGPEAIGIHJJ*, ::DEPENKINAIM*, ::System::Boolean, ::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::AnimatorStateInfo>*))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_IGMMIKOMHNI_OFFSET))(KFBPOGANABI, HELGNJBFCIK, HLKKNCGIPLI, IPDMEPPECNB, GHLIDLNNAEO);
	}

	::System::Void HBKNIEPMCJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_HBKNIEPMCJM_OFFSET))(this);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::Boolean NLCMLBOKACN(::EGPEAIGIHJJ* KFBPOGANABI, ::DEPENKINAIM* HELGNJBFCIK)
	{
		return ((::System::Boolean(*)(::EGPEAIGIHJJ*, ::DEPENKINAIM*))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_NLCMLBOKACN_OFFSET))(KFBPOGANABI, HELGNJBFCIK);
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_EGBEGGHMKPA_OFFSET))(this);
	}

	::System::Void BJNGFLKLJIG(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_BJNGFLKLJIG_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void DEFNNODAJNI(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_DEFNNODAJNI_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void JCAKCGMHBIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_JCAKCGMHBIK_OFFSET))(this);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::ECBOOLPPKBO* IPICJNKPKLE()
	{
		return ((::ECBOOLPPKBO*(*)())((::PBYTE)hIl2Cpp + ECBOOLPPKBO_IPICJNKPKLE_OFFSET))();
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_MKGPILMNMEJ_OFFSET))(this);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_CFEMCKDOIEH_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_DGOPHPDMBAJ_OFFSET))(this);
	}

	static ::System::Void DBOCKOBCICO(::EGPEAIGIHJJ* KFBPOGANABI, ::BDAAJLIICMM* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::EGPEAIGIHJJ*, ::BDAAJLIICMM*))((::PBYTE)hIl2Cpp + ECBOOLPPKBO_DBOCKOBCICO_OFFSET))(KFBPOGANABI, OFBIHBJCLGD);
	}
};
