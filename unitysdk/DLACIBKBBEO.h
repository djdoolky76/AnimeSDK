#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLACIBKBBEO_ECIOMPMONLC.h"
#include "unitysdk/MoleMole/Config/AnimMoveState.h"
#include "unitysdk/MoleMole/Config/RunStateType.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/UnityEngine/Vector2.h"

class BCELJLLOAFK;
class DIEIPDIKCHK;
class DKDEPLEBEDP;
class HHNMCKBIJAE;
class KIOMNDNPBKP;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DLACIBKBBEO_AGFMIIBPBML_OFFSET UNITYSDK_OFFSET(0x17671890)
#define DLACIBKBBEO_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x17671980)
#define DLACIBKBBEO_CBIKMCPBKFK_OFFSET UNITYSDK_OFFSET(0x1766F2A0)
#define DLACIBKBBEO_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x1766E1F0)
#define DLACIBKBBEO_CFIEJJCBNCJ_OFFSET UNITYSDK_OFFSET(0x176700D0)
#define DLACIBKBBEO_CPNNILHNFKA_OFFSET UNITYSDK_OFFSET(0x1766DAD0)
#define DLACIBKBBEO_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1766D1B0)
#define DLACIBKBBEO_DGLODLHALAJ_OFFSET UNITYSDK_OFFSET(0x1766F090)
#define DLACIBKBBEO_DILMEHCACPC_OFFSET UNITYSDK_OFFSET(0x1766E3C0)
#define DLACIBKBBEO_EDEKIECLPFE_OFFSET UNITYSDK_OFFSET(0x1766E280)
#define DLACIBKBBEO_EEHIDDICPNC_OFFSET UNITYSDK_OFFSET(0x176716A0)
#define DLACIBKBBEO_EFJPNELPJCG_OFFSET UNITYSDK_OFFSET(0x17670920)
#define DLACIBKBBEO_ENPCPPLODDN_OFFSET UNITYSDK_OFFSET(0x17670380)
#define DLACIBKBBEO_EOIHIEOGDAJ_OFFSET UNITYSDK_OFFSET(0x17670440)
#define DLACIBKBBEO_FNBAPDPBIAM_OFFSET UNITYSDK_OFFSET(0x1766D770)
#define DLACIBKBBEO_GENBFHFMEGM_OFFSET UNITYSDK_OFFSET(0x1766DC40)
#define DLACIBKBBEO_GKEBHKHEPJG_OFFSET UNITYSDK_OFFSET(0x1766EE00)
#define DLACIBKBBEO_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1766E8F0)
#define DLACIBKBBEO_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x1766FAC0)
#define DLACIBKBBEO_JHJHPGDDPFB_OFFSET UNITYSDK_OFFSET(0x1766E060)
#define DLACIBKBBEO_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1766F570)
#define DLACIBKBBEO_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1766D580)
#define DLACIBKBBEO_LGOPLBPNJJJ_OFFSET UNITYSDK_OFFSET(0x1766FCA0)
#define DLACIBKBBEO_LKOPLCFPENF_OFFSET UNITYSDK_OFFSET(0x1766E980)
#define DLACIBKBBEO_MGLNMPHOOOO_OFFSET UNITYSDK_OFFSET(0x17671400)
#define DLACIBKBBEO_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x17670890)
#define DLACIBKBBEO_NAFDEPPHOHI_OFFSET UNITYSDK_OFFSET(0x17670BC0)
#define DLACIBKBBEO_OAHHHNILMDJ_OFFSET UNITYSDK_OFFSET(0x1766F9D0)
#define DLACIBKBBEO_UPDATE_OFFSET UNITYSDK_OFFSET(0x1766D3E0)
#define DLACIBKBBEO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1766D750)
#define DLACIBKBBEO__CTOR_OFFSET UNITYSDK_OFFSET(0x1766D700)

inline static constexpr unsigned int DLACIBKBBEO_TypeDefinitionIndex = 75621;

class DLACIBKBBEO : public ::NDJOJFEBDBM
{
public:
	static ::System::Boolean* StaticGet_PIMEMGNIMIM()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DLACIBKBBEO_TypeDefinitionIndex)->GetStaticField(0xFA90);
	}
	static ::DLACIBKBBEO_ECIOMPMONLC* StaticGet_BJKIDOFIIHD()
	{
		return (::DLACIBKBBEO_ECIOMPMONLC*)Il2CppClass::FromTypeDefinitionIndex(DLACIBKBBEO_TypeDefinitionIndex)->GetStaticField(0xFA91);
	}
	static ::System::Boolean* StaticGet_MCGNOAGDBBG()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DLACIBKBBEO_TypeDefinitionIndex)->GetStaticField(0xFA92);
	}
	static ::System::Single* StaticGet_LGNEMBEJNIE()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(DLACIBKBBEO_TypeDefinitionIndex)->GetStaticField(0xFA94);
	}
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLACIBKBBEO__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DLACIBKBBEO__CCTOR_OFFSET))();
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + DLACIBKBBEO_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLACIBKBBEO_UPDATE_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLACIBKBBEO_LATEUPDATE_OFFSET))(this);
	}

	static ::System::Int32 FNBAPDPBIAM(::KIOMNDNPBKP* NNPFCKGIJEN, ::MoleMole::Config::AnimMoveState CGJCECKNFLC, ::System::String* KAHBABBNOGN)
	{
		return ((::System::Int32(*)(::KIOMNDNPBKP*, ::MoleMole::Config::AnimMoveState, ::System::String*))((::PBYTE)hIl2Cpp + DLACIBKBBEO_FNBAPDPBIAM_OFFSET))(NNPFCKGIJEN, CGJCECKNFLC, KAHBABBNOGN);
	}

	static ::System::Boolean JHJHPGDDPFB(::KIOMNDNPBKP* NNPFCKGIJEN)
	{
		return ((::System::Boolean(*)(::KIOMNDNPBKP*))((::PBYTE)hIl2Cpp + DLACIBKBBEO_JHJHPGDDPFB_OFFSET))(NNPFCKGIJEN);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLACIBKBBEO_CFEMCKDOIEH_OFFSET))(this);
	}

	static ::System::String* EDEKIECLPFE(::KIOMNDNPBKP* BMGLPMBENCO)
	{
		return ((::System::String*(*)(::KIOMNDNPBKP*))((::PBYTE)hIl2Cpp + DLACIBKBBEO_EDEKIECLPFE_OFFSET))(BMGLPMBENCO);
	}

	static ::System::Void DILMEHCACPC(::NPMDJLIFFLE* OFBIHBJCLGD, ::KIOMNDNPBKP* NNPFCKGIJEN, ::DIEIPDIKCHK* PIBHLGONJNE)
	{
		return ((::System::Void(*)(::NPMDJLIFFLE*, ::KIOMNDNPBKP*, ::DIEIPDIKCHK*))((::PBYTE)hIl2Cpp + DLACIBKBBEO_DILMEHCACPC_OFFSET))(OFBIHBJCLGD, NNPFCKGIJEN, PIBHLGONJNE);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + DLACIBKBBEO_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void LKOPLCFPENF(::KIOMNDNPBKP* NNPFCKGIJEN, ::System::Collections::Generic::List_1<::System::Int32>* LDGOPAFIDFO, ::System::Collections::Generic::List_1<::System::Int32>*& GDPLJAHECLO)
	{
		return ((::System::Void(*)(::KIOMNDNPBKP*, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::System::Int32>*&))((::PBYTE)hIl2Cpp + DLACIBKBBEO_LKOPLCFPENF_OFFSET))(NNPFCKGIJEN, LDGOPAFIDFO, GDPLJAHECLO);
	}

	static ::System::Void GKEBHKHEPJG(::KIOMNDNPBKP* NNPFCKGIJEN, ::DKDEPLEBEDP* MJBGFEIAHBP)
	{
		return ((::System::Void(*)(::KIOMNDNPBKP*, ::DKDEPLEBEDP*))((::PBYTE)hIl2Cpp + DLACIBKBBEO_GKEBHKHEPJG_OFFSET))(NNPFCKGIJEN, MJBGFEIAHBP);
	}

	static ::System::Void DGLODLHALAJ(::KIOMNDNPBKP* NNPFCKGIJEN, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::KIOMNDNPBKP*, ::System::Int32))((::PBYTE)hIl2Cpp + DLACIBKBBEO_DGLODLHALAJ_OFFSET))(NNPFCKGIJEN, BIOCAHKFBAA);
	}

	static ::System::Void KBMCCJFGBFI(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DLACIBKBBEO_KBMCCJFGBFI_OFFSET))(GKLLGGAELNG);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DLACIBKBBEO_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Void CBIKMCPBKFK(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DLACIBKBBEO_CBIKMCPBKFK_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void LGOPLBPNJJJ(::KIOMNDNPBKP* NNPFCKGIJEN, ::BCELJLLOAFK* HODCBPMEMID, ::HHNMCKBIJAE* MFIFOOLBMEB)
	{
		return ((::System::Void(*)(::KIOMNDNPBKP*, ::BCELJLLOAFK*, ::HHNMCKBIJAE*))((::PBYTE)hIl2Cpp + DLACIBKBBEO_LGOPLBPNJJJ_OFFSET))(NNPFCKGIJEN, HODCBPMEMID, MFIFOOLBMEB);
	}

	static ::System::Void ENPCPPLODDN(::KIOMNDNPBKP* NNPFCKGIJEN)
	{
		return ((::System::Void(*)(::KIOMNDNPBKP*))((::PBYTE)hIl2Cpp + DLACIBKBBEO_ENPCPPLODDN_OFFSET))(NNPFCKGIJEN);
	}

	static ::System::Boolean EOIHIEOGDAJ(::KIOMNDNPBKP* NNPFCKGIJEN, ::System::Collections::Generic::List_1<::System::Int32>* LDGOPAFIDFO, ::MoleMole::Config::RunStateType IGPFJCBCEFM, ::System::Collections::Generic::List_1<::System::Int32>*& GDPLJAHECLO)
	{
		return ((::System::Boolean(*)(::KIOMNDNPBKP*, ::System::Collections::Generic::List_1<::System::Int32>*, ::MoleMole::Config::RunStateType, ::System::Collections::Generic::List_1<::System::Int32>*&))((::PBYTE)hIl2Cpp + DLACIBKBBEO_EOIHIEOGDAJ_OFFSET))(NNPFCKGIJEN, LDGOPAFIDFO, IGPFJCBCEFM, GDPLJAHECLO);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLACIBKBBEO_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Void EFJPNELPJCG(::KIOMNDNPBKP* NNPFCKGIJEN)
	{
		return ((::System::Void(*)(::KIOMNDNPBKP*))((::PBYTE)hIl2Cpp + DLACIBKBBEO_EFJPNELPJCG_OFFSET))(NNPFCKGIJEN);
	}

	static ::System::Single CFIEJJCBNCJ(::System::Collections::Generic::List_1<::System::Int32>* NICKMAONAHA, ::System::Single KEBKGBCAFJO, ::KIOMNDNPBKP* NNPFCKGIJEN)
	{
		return ((::System::Single(*)(::System::Collections::Generic::List_1<::System::Int32>*, ::System::Single, ::KIOMNDNPBKP*))((::PBYTE)hIl2Cpp + DLACIBKBBEO_CFIEJJCBNCJ_OFFSET))(NICKMAONAHA, KEBKGBCAFJO, NNPFCKGIJEN);
	}

	static ::System::Void NAFDEPPHOHI(::System::Boolean KDHDBHDKFAK, ::UnityEngine::Vector2 EPAKNBBANPK, ::System::Single AJGEIPNHMJD, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::System::Boolean, ::UnityEngine::Vector2, ::System::Single, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DLACIBKBBEO_NAFDEPPHOHI_OFFSET))(KDHDBHDKFAK, EPAKNBBANPK, AJGEIPNHMJD, GKLLGGAELNG);
	}

	static ::System::Void MGLNMPHOOOO(::KIOMNDNPBKP* NNPFCKGIJEN, ::MoleMole::Config::AnimMoveState CGJCECKNFLC, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::KIOMNDNPBKP*, ::MoleMole::Config::AnimMoveState, ::System::Int32))((::PBYTE)hIl2Cpp + DLACIBKBBEO_MGLNMPHOOOO_OFFSET))(NNPFCKGIJEN, CGJCECKNFLC, BIOCAHKFBAA);
	}

	static ::System::Void OAHHHNILMDJ(::BCELJLLOAFK* GNPDKAFNPPC)
	{
		return ((::System::Void(*)(::BCELJLLOAFK*))((::PBYTE)hIl2Cpp + DLACIBKBBEO_OAHHHNILMDJ_OFFSET))(GNPDKAFNPPC);
	}

	static ::System::Void GENBFHFMEGM(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DLACIBKBBEO_GENBFHFMEGM_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Int32 EEHIDDICPNC(::KIOMNDNPBKP* NNPFCKGIJEN, ::System::String* AONLCLHCNCA)
	{
		return ((::System::Int32(*)(::KIOMNDNPBKP*, ::System::String*))((::PBYTE)hIl2Cpp + DLACIBKBBEO_EEHIDDICPNC_OFFSET))(NNPFCKGIJEN, AONLCLHCNCA);
	}

	static ::System::Void AGFMIIBPBML(::BCELJLLOAFK* GNPDKAFNPPC)
	{
		return ((::System::Void(*)(::BCELJLLOAFK*))((::PBYTE)hIl2Cpp + DLACIBKBBEO_AGFMIIBPBML_OFFSET))(GNPDKAFNPPC);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + DLACIBKBBEO_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::String* CPNNILHNFKA(::KIOMNDNPBKP* BMGLPMBENCO, ::MoleMole::Config::AnimMoveState CGJCECKNFLC)
	{
		return ((::System::String*(*)(::KIOMNDNPBKP*, ::MoleMole::Config::AnimMoveState))((::PBYTE)hIl2Cpp + DLACIBKBBEO_CPNNILHNFKA_OFFSET))(BMGLPMBENCO, CGJCECKNFLC);
	}
};
