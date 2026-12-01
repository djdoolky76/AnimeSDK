#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"
#include "unitysdk/UnityEngine/Bounds.h"

class HJHDHIOGGAI;
class KLNKCOHCDCA;
class LJHPLHFCCEP;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }

#define LJBFANNDGGI_AEDHJHAPBFN_OFFSET UNITYSDK_OFFSET(0x165515C0)
#define LJBFANNDGGI_AKAFPOOHCOM_OFFSET UNITYSDK_OFFSET(0x16553D00)
#define LJBFANNDGGI_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x165500C0)
#define LJBFANNDGGI_BCEADOLLAJP_OFFSET UNITYSDK_OFFSET(0x16554860)
#define LJBFANNDGGI_BDJGCAJMFCC_OFFSET UNITYSDK_OFFSET(0x16552620)
#define LJBFANNDGGI_BFGHBLADMMC_OFFSET UNITYSDK_OFFSET(0x16551D70)
#define LJBFANNDGGI_BMPBGKPFNKK_OFFSET UNITYSDK_OFFSET(0x1654FCE0)
#define LJBFANNDGGI_BNJPDMBBEKD_OFFSET UNITYSDK_OFFSET(0x1654F8E0)
#define LJBFANNDGGI_BNPFEBJHPAB_OFFSET UNITYSDK_OFFSET(0x16550600)
#define LJBFANNDGGI_CBEHHFDMNJN_OFFSET UNITYSDK_OFFSET(0x16555660)
#define LJBFANNDGGI_CCMABFMKBIJ_OFFSET UNITYSDK_OFFSET(0x16551D00)
#define LJBFANNDGGI_CDFAIKANMFE_OFFSET UNITYSDK_OFFSET(0x1654FA00)
#define LJBFANNDGGI_CJJHIHBFIGP_OFFSET UNITYSDK_OFFSET(0x16555E00)
#define LJBFANNDGGI_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1654B610)
#define LJBFANNDGGI_DEPANDGKGBN_OFFSET UNITYSDK_OFFSET(0x16554B20)
#define LJBFANNDGGI_DIBHNHHDMPB_OFFSET UNITYSDK_OFFSET(0x1654FDB0)
#define LJBFANNDGGI_DLJJJPPEFDL_OFFSET UNITYSDK_OFFSET(0x1654D050)
#define LJBFANNDGGI_EIGMCPPMEBD_OFFSET UNITYSDK_OFFSET(0x1654EDD0)
#define LJBFANNDGGI_EPLKAAGDDFL_OFFSET UNITYSDK_OFFSET(0x16552F90)
#define LJBFANNDGGI_FAMJAGPKGJC_OFFSET UNITYSDK_OFFSET(0x1654F260)
#define LJBFANNDGGI_FFCCJJJIODP_OFFSET UNITYSDK_OFFSET(0x1654BB00)
#define LJBFANNDGGI_FFCGFBMEAFK_OFFSET UNITYSDK_OFFSET(0x16552C60)
#define LJBFANNDGGI_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1654C890)
#define LJBFANNDGGI_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x16552D90)
#define LJBFANNDGGI_FMBKJIKEOAE_OFFSET UNITYSDK_OFFSET(0x1654D400)
#define LJBFANNDGGI_FNJNPMBEOCE_OFFSET UNITYSDK_OFFSET(0x1654FD50)
#define LJBFANNDGGI_FPNGJGDDMBC_OFFSET UNITYSDK_OFFSET(0x16551610)
#define LJBFANNDGGI_GCNMAEIMOFG_OFFSET UNITYSDK_OFFSET(0x1654F710)
#define LJBFANNDGGI_GOOHKGMOLBI_OFFSET UNITYSDK_OFFSET(0x1654FBF0)
#define LJBFANNDGGI_HNGFDNPFJOB_OFFSET UNITYSDK_OFFSET(0x1654FB50)
#define LJBFANNDGGI_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x16550570)
#define LJBFANNDGGI_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x16551E90)
#define LJBFANNDGGI_JCPGHIOPLMK_OFFSET UNITYSDK_OFFSET(0x1654EAA0)
#define LJBFANNDGGI_JDINKPEJDFL_OFFSET UNITYSDK_OFFSET(0x165512D0)
#define LJBFANNDGGI_JHIIPFDDPMM_OFFSET UNITYSDK_OFFSET(0x1654E810)
#define LJBFANNDGGI_JLGIDLPNOAF_OFFSET UNITYSDK_OFFSET(0x1654F130)
#define LJBFANNDGGI_JNAJOPKOOBM_OFFSET UNITYSDK_OFFSET(0x16553D90)
#define LJBFANNDGGI_KEJEMGFECLF_OFFSET UNITYSDK_OFFSET(0x1654DBC0)
#define LJBFANNDGGI_LDBPEOFPKBD_OFFSET UNITYSDK_OFFSET(0x16553400)
#define LJBFANNDGGI_LHGGEKKLIEG_OFFSET UNITYSDK_OFFSET(0x1654F480)
#define LJBFANNDGGI_LNCGNCAHPAE_OFFSET UNITYSDK_OFFSET(0x1654E020)
#define LJBFANNDGGI_MBCAHNDJJCA_OFFSET UNITYSDK_OFFSET(0x1654F890)
#define LJBFANNDGGI_MHFHOANGJPD_OFFSET UNITYSDK_OFFSET(0x1654ECA0)
#define LJBFANNDGGI_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x16553FE0)
#define LJBFANNDGGI_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x16555620)
#define LJBFANNDGGI_NPLCAOAMOBC_OFFSET UNITYSDK_OFFSET(0x16554AD0)
#define LJBFANNDGGI_NPNHLCHAOPC_OFFSET UNITYSDK_OFFSET(0x16553370)
#define LJBFANNDGGI_OAHHHNILMDJ_OFFSET UNITYSDK_OFFSET(0x16552840)
#define LJBFANNDGGI_OBALAAJEGFE_OFFSET UNITYSDK_OFFSET(0x1654FC90)
#define LJBFANNDGGI_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x1654CB70)
#define LJBFANNDGGI_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0x1654E640)
#define LJBFANNDGGI_OPGDJMHKLFJ_OFFSET UNITYSDK_OFFSET(0x16550340)
#define LJBFANNDGGI_PJMADKPCHMA_OFFSET UNITYSDK_OFFSET(0x16554070)
#define LJBFANNDGGI_PMIOAPILFKP_OFFSET UNITYSDK_OFFSET(0x1654E280)
#define LJBFANNDGGI_UPDATE_OFFSET UNITYSDK_OFFSET(0x1654B980)
#define LJBFANNDGGI_WAITFORFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1654CA00)
#define LJBFANNDGGI__CTOR_OFFSET UNITYSDK_OFFSET(0x1654EC50)

inline static constexpr unsigned int LJBFANNDGGI_TypeDefinitionIndex = 65031;

class LJBFANNDGGI : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBFANNDGGI__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBFANNDGGI_UPDATE_OFFSET))(this);
	}

	::System::Void FixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBFANNDGGI_FIXEDUPDATE_OFFSET))(this);
	}

	::System::Void WaitForFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBFANNDGGI_WAITFORFIXEDUPDATE_OFFSET))(this);
	}

	static ::System::Void OnTriggerEnter(::LJHPLHFCCEP* MDGNKOIMIDJ, ::UnityEngine::Collider* AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::LJHPLHFCCEP*, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_ONTRIGGERENTER_OFFSET))(MDGNKOIMIDJ, AKKLNKEOECJ);
	}

	static ::System::Void OnTriggerExit(::LJHPLHFCCEP* MDGNKOIMIDJ, ::UnityEngine::Collider* AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::LJHPLHFCCEP*, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_ONTRIGGEREXIT_OFFSET))(MDGNKOIMIDJ, AKKLNKEOECJ);
	}

	static ::System::Single MHFHOANGJPD(::LJHPLHFCCEP* MDGNKOIMIDJ)
	{
		return ((::System::Single(*)(::LJHPLHFCCEP*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_MHFHOANGJPD_OFFSET))(MDGNKOIMIDJ);
	}

	static ::UnityEngine::Bounds EIGMCPPMEBD(::LJHPLHFCCEP* JAAMOIBNCOD)
	{
		return ((::UnityEngine::Bounds(*)(::LJHPLHFCCEP*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_EIGMCPPMEBD_OFFSET))(JAAMOIBNCOD);
	}

	static ::System::Void JLGIDLPNOAF(::System::Int32 DOFPKHHEOAC, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_JLGIDLPNOAF_OFFSET))(DOFPKHHEOAC, GKLLGGAELNG);
	}

	static ::System::Void FAMJAGPKGJC(::LJHPLHFCCEP* JAAMOIBNCOD)
	{
		return ((::System::Void(*)(::LJHPLHFCCEP*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_FAMJAGPKGJC_OFFSET))(JAAMOIBNCOD);
	}

	static ::System::Void LHGGEKKLIEG(::MoleMole::EntityHandle LDOAMFOABCJ, ::MoleMole::Battle::Entity* JFEEIAOANNN, ::UnityEngine::Collider* BDGDECMOEKC, ::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::MoleMole::Battle::Entity*, ::UnityEngine::Collider*, ::System::Boolean))((::PBYTE)hIl2Cpp + LJBFANNDGGI_LHGGEKKLIEG_OFFSET))(LDOAMFOABCJ, JFEEIAOANNN, BDGDECMOEKC, AJFEGCIIIFK);
	}

	static ::MoleMole::Battle::Entity* DLJJJPPEFDL(::LJHPLHFCCEP* MDGNKOIMIDJ, ::UnityEngine::Collider* AKKLNKEOECJ)
	{
		return ((::MoleMole::Battle::Entity*(*)(::LJHPLHFCCEP*, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_DLJJJPPEFDL_OFFSET))(MDGNKOIMIDJ, AKKLNKEOECJ);
	}

	static ::System::Boolean MBCAHNDJJCA(::LJHPLHFCCEP* JAAMOIBNCOD)
	{
		return ((::System::Boolean(*)(::LJHPLHFCCEP*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_MBCAHNDJJCA_OFFSET))(JAAMOIBNCOD);
	}

	static ::System::Void BNJPDMBBEKD(::LJHPLHFCCEP* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::LJHPLHFCCEP*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_BNJPDMBBEKD_OFFSET))(MDGNKOIMIDJ);
	}

	static ::System::Boolean CDFAIKANMFE(::System::Int32 JBBBJHEDGJC, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_CDFAIKANMFE_OFFSET))(JBBBJHEDGJC, GKLLGGAELNG);
	}

	static ::System::Void HNGFDNPFJOB(::UnityEngine::AnimatorStateInfo KNIJMGMHKNA, ::UnityEngine::AnimatorStateInfo GPMPDIGCOMM, ::System::Int32 JBBBJHEDGJC, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::UnityEngine::AnimatorStateInfo, ::UnityEngine::AnimatorStateInfo, ::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_HNGFDNPFJOB_OFFSET))(KNIJMGMHKNA, GPMPDIGCOMM, JBBBJHEDGJC, GKLLGGAELNG);
	}

	static ::System::Void GOOHKGMOLBI(::LJHPLHFCCEP* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::LJHPLHFCCEP*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_GOOHKGMOLBI_OFFSET))(MDGNKOIMIDJ);
	}

	static ::System::Boolean BMPBGKPFNKK(::LJHPLHFCCEP* MDGNKOIMIDJ, ::System::UInt32 LLHLALBMALF)
	{
		return ((::System::Boolean(*)(::LJHPLHFCCEP*, ::System::UInt32))((::PBYTE)hIl2Cpp + LJBFANNDGGI_BMPBGKPFNKK_OFFSET))(MDGNKOIMIDJ, LLHLALBMALF);
	}

	static ::System::Void FNJNPMBEOCE(::MoleMole::EntityHandle HOPBAKFPOBK, ::System::Boolean AJFEGCIIIFK, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::Boolean, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_FNJNPMBEOCE_OFFSET))(HOPBAKFPOBK, AJFEGCIIIFK, GKLLGGAELNG);
	}

	static ::System::Void DIBHNHHDMPB(::LJHPLHFCCEP* JAAMOIBNCOD)
	{
		return ((::System::Void(*)(::LJHPLHFCCEP*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_DIBHNHHDMPB_OFFSET))(JAAMOIBNCOD);
	}

	static ::System::Void FFCCJJJIODP(::Nap::NapECS::EcsFilter* FKJFAOOCMMJ)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsFilter*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_FFCCJJJIODP_OFFSET))(FKJFAOOCMMJ);
	}

	static ::System::Void PMIOAPILFKP(::LJHPLHFCCEP* MDGNKOIMIDJ, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* GLGLDJLPKOA, ::MoleMole::Battle::Entity* KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::LJHPLHFCCEP*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_PMIOAPILFKP_OFFSET))(MDGNKOIMIDJ, GLGLDJLPKOA, KDGLIEKCDJB);
	}

	static ::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_ANNJEGKCDHP_OFFSET))(DMBMCPBOMMH);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void BNPFEBJHPAB(::LJHPLHFCCEP* MDGNKOIMIDJ, ::MoleMole::Battle::Entity* IMHMMFEPGAI, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* NPCOGKHEPBG)
	{
		return ((::System::Void(*)(::LJHPLHFCCEP*, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_BNPFEBJHPAB_OFFSET))(MDGNKOIMIDJ, IMHMMFEPGAI, NPCOGKHEPBG);
	}

	static ::System::Void OPGDJMHKLFJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_OPGDJMHKLFJ_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void AEDHJHAPBFN(::LJHPLHFCCEP* JAAMOIBNCOD)
	{
		return ((::System::Void(*)(::LJHPLHFCCEP*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_AEDHJHAPBFN_OFFSET))(JAAMOIBNCOD);
	}

	static ::System::Void CCMABFMKBIJ(::LJHPLHFCCEP* JAAMOIBNCOD)
	{
		return ((::System::Void(*)(::LJHPLHFCCEP*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_CCMABFMKBIJ_OFFSET))(JAAMOIBNCOD);
	}

	static ::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + LJBFANNDGGI_JAOHJCHNKDE_OFFSET))(HJCGMCBJIIM);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Boolean EPLKAAGDDFL(::UnityEngine::AnimatorStateInfo OGFLDAMFBGL, ::System::Int32 JBBBJHEDGJC, ::LJHPLHFCCEP* JAAMOIBNCOD)
	{
		return ((::System::Boolean(*)(::UnityEngine::AnimatorStateInfo, ::System::Int32, ::LJHPLHFCCEP*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_EPLKAAGDDFL_OFFSET))(OGFLDAMFBGL, JBBBJHEDGJC, JAAMOIBNCOD);
	}

	static ::System::Void JHIIPFDDPMM(::LJHPLHFCCEP* MDGNKOIMIDJ, ::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::LJHPLHFCCEP*, ::System::UInt32))((::PBYTE)hIl2Cpp + LJBFANNDGGI_JHIIPFDDPMM_OFFSET))(MDGNKOIMIDJ, JDJHONKJOHM);
	}

	::System::Void NPNHLCHAOPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBFANNDGGI_NPNHLCHAOPC_OFFSET))(this);
	}

	static ::System::Void LDBPEOFPKBD(::LJHPLHFCCEP* JAAMOIBNCOD, ::System::Single GCLGPANBPLF, ::System::Single IIJILLBLPPG, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG)
	{
		return ((::System::Void(*)(::LJHPLHFCCEP*, ::System::Single, ::System::Single, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_LDBPEOFPKBD_OFFSET))(JAAMOIBNCOD, GCLGPANBPLF, IIJILLBLPPG, BHJFEKBNFCG);
	}

	::System::Void AKAFPOOHCOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBFANNDGGI_AKAFPOOHCOM_OFFSET))(this);
	}

	static ::UnityEngine::AnimatorStateInfo JNAJOPKOOBM(::System::Int32 JBBBJHEDGJC, ::LJHPLHFCCEP* JAAMOIBNCOD)
	{
		return ((::UnityEngine::AnimatorStateInfo(*)(::System::Int32, ::LJHPLHFCCEP*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_JNAJOPKOOBM_OFFSET))(JBBBJHEDGJC, JAAMOIBNCOD);
	}

	static ::System::Void BFGHBLADMMC(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_BFGHBLADMMC_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void JCPGHIOPLMK(::LJHPLHFCCEP* MDGNKOIMIDJ, ::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::LJHPLHFCCEP*, ::System::UInt32))((::PBYTE)hIl2Cpp + LJBFANNDGGI_JCPGHIOPLMK_OFFSET))(MDGNKOIMIDJ, JDJHONKJOHM);
	}

	static ::System::Void LNCGNCAHPAE(::LJHPLHFCCEP* MDGNKOIMIDJ, ::MoleMole::Battle::Entity* CJAHLONALDK, ::System::Boolean LHNFELAGHJO)
	{
		return ((::System::Void(*)(::LJHPLHFCCEP*, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + LJBFANNDGGI_LNCGNCAHPAE_OFFSET))(MDGNKOIMIDJ, CJAHLONALDK, LHNFELAGHJO);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBFANNDGGI_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Void PJMADKPCHMA(::MoleMole::Battle::Entity* IGGLFNJMIMD, ::System::String* NGMIALFJCLB, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_PJMADKPCHMA_OFFSET))(IGGLFNJMIMD, NGMIALFJCLB, GKLLGGAELNG);
	}

	static ::System::Boolean GCNMAEIMOFG(::LJHPLHFCCEP* MDGNKOIMIDJ, ::UnityEngine::GameObject* NNMAMNEJJAL)
	{
		return ((::System::Boolean(*)(::LJHPLHFCCEP*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_GCNMAEIMOFG_OFFSET))(MDGNKOIMIDJ, NNMAMNEJJAL);
	}

	static ::System::Boolean KEJEMGFECLF(::LJHPLHFCCEP* JAAMOIBNCOD, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG)
	{
		return ((::System::Boolean(*)(::LJHPLHFCCEP*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_KEJEMGFECLF_OFFSET))(JAAMOIBNCOD, BHJFEKBNFCG);
	}

	static ::System::Void BCEADOLLAJP(::LJHPLHFCCEP* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::LJHPLHFCCEP*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_BCEADOLLAJP_OFFSET))(MDGNKOIMIDJ);
	}

	static ::System::Boolean BDJGCAJMFCC(::LJHPLHFCCEP* BLIPIEDHNHN)
	{
		return ((::System::Boolean(*)(::LJHPLHFCCEP*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_BDJGCAJMFCC_OFFSET))(BLIPIEDHNHN);
	}

	static ::System::Void NPLCAOAMOBC(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_NPLCAOAMOBC_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void FPNGJGDDMBC(::LJHPLHFCCEP* JAAMOIBNCOD)
	{
		return ((::System::Void(*)(::LJHPLHFCCEP*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_FPNGJGDDMBC_OFFSET))(JAAMOIBNCOD);
	}

	static ::System::Void DEPANDGKGBN(::LJHPLHFCCEP* BLIPIEDHNHN, ::MoleMole::Battle::Entity* CJAHLONALDK, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* NPCOGKHEPBG)
	{
		return ((::System::Void(*)(::LJHPLHFCCEP*, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_DEPANDGKGBN_OFFSET))(BLIPIEDHNHN, CJAHLONALDK, NPCOGKHEPBG);
	}

	static ::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_NCHMFOGDCLG_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void CBEHHFDMNJN(::LJHPLHFCCEP* BLIPIEDHNHN, ::UnityEngine::Bounds GCFIFPFDCEG, ::UnityEngine::Bounds HPCGABCGNCM)
	{
		return ((::System::Void(*)(::LJHPLHFCCEP*, ::UnityEngine::Bounds, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + LJBFANNDGGI_CBEHHFDMNJN_OFFSET))(BLIPIEDHNHN, GCFIFPFDCEG, HPCGABCGNCM);
	}

	static ::System::Void OBALAAJEGFE(::LJHPLHFCCEP* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::LJHPLHFCCEP*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_OBALAAJEGFE_OFFSET))(MDGNKOIMIDJ);
	}

	static ::System::Void FFCGFBMEAFK(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_FFCGFBMEAFK_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void OAHHHNILMDJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_OAHHHNILMDJ_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void FMBKJIKEOAE(::LJHPLHFCCEP* BLIPIEDHNHN, ::MoleMole::Battle::Entity* CJAHLONALDK, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* NPCOGKHEPBG)
	{
		return ((::System::Void(*)(::LJHPLHFCCEP*, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_FMBKJIKEOAE_OFFSET))(BLIPIEDHNHN, CJAHLONALDK, NPCOGKHEPBG);
	}

	static ::System::Void JDINKPEJDFL(::LJHPLHFCCEP* JAAMOIBNCOD, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG)
	{
		return ((::System::Void(*)(::LJHPLHFCCEP*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_JDINKPEJDFL_OFFSET))(JAAMOIBNCOD, BHJFEKBNFCG);
	}

	static ::System::Void CJJHIHBFIGP(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_CJJHIHBFIGP_OFFSET))(GKLLGGAELNG);
	}
};
