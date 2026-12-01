#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCNACGPJIMB.h"
#include "unitysdk/FEDELEBLBPH.h"
#include "unitysdk/FJGDKDODDHD.h"
#include "unitysdk/GAJKHNMLFAG_HBMNEJHODFP.h"
#include "unitysdk/GAJKHNMLFAG_LPBCFFFKJFL.h"
#include "unitysdk/GPMABIDAKJK.h"
#include "unitysdk/JGGLKGCDHGC_HAABGBKCMOE.h"
#include "unitysdk/MEPOEGBINLB.h"
#include "unitysdk/MoleMole/Config/AidAttackType.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/NNDPFDBGPDL.h"
#include "unitysdk/OPEHIJCECGF.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector3.h"

class APHDOOFNPNJ;
class BEEECHEOIEK;
class FGMEMAHOLPB;
class GAJKHNMLFAG;
class HJHDHIOGGAI;
class JGGLKGCDHGC;
class KAHIAHNEKME;
class LPIFJMMBJMG;
class PDPJNKIHJJM;
namespace MoleMole::Battle { class AnimatorParamControl; }
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LIJPKJANEGA_AGFMIIBPBML_OFFSET UNITYSDK_OFFSET(0x1D566F60)
#define LIJPKJANEGA_AKAFPOOHCOM_OFFSET UNITYSDK_OFFSET(0x180FB820)
#define LIJPKJANEGA_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x180FB280)
#define LIJPKJANEGA_BBHIJBDMDLL_OFFSET UNITYSDK_OFFSET(0x180FD2A0)
#define LIJPKJANEGA_BCCIAAJPLBN_OFFSET UNITYSDK_OFFSET(0x1D564BF0)
#define LIJPKJANEGA_BCDDDFGNLGK_OFFSET UNITYSDK_OFFSET(0x180FB030)
#define LIJPKJANEGA_BGIAKODBIGH_OFFSET UNITYSDK_OFFSET(0x180FB0D0)
#define LIJPKJANEGA_BMHJNOCKMAE_OFFSET UNITYSDK_OFFSET(0x180FD790)
#define LIJPKJANEGA_CBOPICAIECP_OFFSET UNITYSDK_OFFSET(0x180FBDA0)
#define LIJPKJANEGA_CHGAGCKKKKD_OFFSET UNITYSDK_OFFSET(0x180F9BB0)
#define LIJPKJANEGA_CKMBPJIPJOG_OFFSET UNITYSDK_OFFSET(0x180F9A60)
#define LIJPKJANEGA_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x180F8840)
#define LIJPKJANEGA_DJJBGJEDAJM_OFFSET UNITYSDK_OFFSET(0x180F9D70)
#define LIJPKJANEGA_DMAKAFNGGBP_OFFSET UNITYSDK_OFFSET(0x1D564F50)
#define LIJPKJANEGA_EBBLCJHMHJO_OFFSET UNITYSDK_OFFSET(0x180FB180)
#define LIJPKJANEGA_EBDAJFNJGIE_OFFSET UNITYSDK_OFFSET(0x180FB8B0)
#define LIJPKJANEGA_ECHPIJAEGMG_OFFSET UNITYSDK_OFFSET(0x1D566D40)
#define LIJPKJANEGA_EECBLIIJJME_OFFSET UNITYSDK_OFFSET(0x180FDAE0)
#define LIJPKJANEGA_EGMDMCPAOKK_OFFSET UNITYSDK_OFFSET(0x1D566CA0)
#define LIJPKJANEGA_ELDKJIALLLD_OFFSET UNITYSDK_OFFSET(0x180FD4A0)
#define LIJPKJANEGA_EPMEODMIONJ_OFFSET UNITYSDK_OFFSET(0x180FBD10)
#define LIJPKJANEGA_FAIMKNANHDB_OFFSET UNITYSDK_OFFSET(0x1D5650F0)
#define LIJPKJANEGA_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x1D566BE0)
#define LIJPKJANEGA_FODGKEBLGMC_OFFSET UNITYSDK_OFFSET(0x1D565900)
#define LIJPKJANEGA_GACFAKFNKMO_OFFSET UNITYSDK_OFFSET(0x180FCE30)
#define LIJPKJANEGA_GEPEJCDCLPI_OFFSET UNITYSDK_OFFSET(0x1D5680C0)
#define LIJPKJANEGA_GKEAOACOJIB_OFFSET UNITYSDK_OFFSET(0x180F9660)
#define LIJPKJANEGA_GNMKIHJDDIJ_OFFSET UNITYSDK_OFFSET(0x1D5654C0)
#define LIJPKJANEGA_HLOBFJDJCMJ_OFFSET UNITYSDK_OFFSET(0x1D567390)
#define LIJPKJANEGA_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x180FA0E0)
#define LIJPKJANEGA_IGDJKBOOCFP_OFFSET UNITYSDK_OFFSET(0x180FC950)
#define LIJPKJANEGA_JADFMFKKLOO_OFFSET UNITYSDK_OFFSET(0x180FB470)
#define LIJPKJANEGA_JAKHFLNHKAI_OFFSET UNITYSDK_OFFSET(0x1D565430)
#define LIJPKJANEGA_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x180F9400)
#define LIJPKJANEGA_JPDCPCKIPDM_OFFSET UNITYSDK_OFFSET(0x180FC270)
#define LIJPKJANEGA_KKODFGKGPNP_OFFSET UNITYSDK_OFFSET(0x180FC4D0)
#define LIJPKJANEGA_KMILBOJIALI_OFFSET UNITYSDK_OFFSET(0x180FB700)
#define LIJPKJANEGA_LADPLDAPAAF_OFFSET UNITYSDK_OFFSET(0x180FCEA0)
#define LIJPKJANEGA_LCMEKFJFIIJ_OFFSET UNITYSDK_OFFSET(0x180F8F30)
#define LIJPKJANEGA_LGNGPCKIPIN_OFFSET UNITYSDK_OFFSET(0x180FA170)
#define LIJPKJANEGA_LLNKPBGLJFI_OFFSET UNITYSDK_OFFSET(0x180FD5F0)
#define LIJPKJANEGA_MAIGPMCCJJL_OFFSET UNITYSDK_OFFSET(0x180FC3A0)
#define LIJPKJANEGA_MBMFHHPGNPB_OFFSET UNITYSDK_OFFSET(0x180FAD30)
#define LIJPKJANEGA_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x180FD700)
#define LIJPKJANEGA_MLPCHELOPDP_OFFSET UNITYSDK_OFFSET(0x180FC600)
#define LIJPKJANEGA_NELAGFIKFKP_OFFSET UNITYSDK_OFFSET(0x1D566FA0)
#define LIJPKJANEGA_NNJFIDDNINB_OFFSET UNITYSDK_OFFSET(0x180FC820)
#define LIJPKJANEGA_OAHHHNILMDJ_OFFSET UNITYSDK_OFFSET(0x180F9A20)
#define LIJPKJANEGA_OJAOJLNMPGO_OFFSET UNITYSDK_OFFSET(0x180FAA40)
#define LIJPKJANEGA_OLJANHMOLFP_OFFSET UNITYSDK_OFFSET(0x1D567E80)
#define LIJPKJANEGA_OOBOJAPHIGF_OFFSET UNITYSDK_OFFSET(0x180FE540)
#define LIJPKJANEGA_PDFFEDGKHBD_OFFSET UNITYSDK_OFFSET(0x180FCAF0)
#define LIJPKJANEGA_PFIJLHLBAED_OFFSET UNITYSDK_OFFSET(0x180FDD30)
#define LIJPKJANEGA_UPDATE_OFFSET UNITYSDK_OFFSET(0x180F8C00)
#define LIJPKJANEGA_WAITFORFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x180F8D70)
#define LIJPKJANEGA__CTOR_OFFSET UNITYSDK_OFFSET(0x180F8EE0)

inline static constexpr unsigned int LIJPKJANEGA_TypeDefinitionIndex = 89827;

class LIJPKJANEGA : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJPKJANEGA__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJPKJANEGA_UPDATE_OFFSET))(this);
	}

	::System::Void WaitForFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJPKJANEGA_WAITFORFIXEDUPDATE_OFFSET))(this);
	}

	static ::System::Void LCMEKFJFIIJ(::BEEECHEOIEK* HGJADKJAOKJ, ::JGGLKGCDHGC_HAABGBKCMOE DHKCOFPDFDP, ::System::Action_1<::JGGLKGCDHGC*>* NEGLIEBNEDM, ::System::Action_1<::PDPJNKIHJJM*>* NNMCPFOLJPL, ::System::Boolean NBOCKHMADAL)
	{
		return ((::System::Void(*)(::BEEECHEOIEK*, ::JGGLKGCDHGC_HAABGBKCMOE, ::System::Action_1<::JGGLKGCDHGC*>*, ::System::Action_1<::PDPJNKIHJJM*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + LIJPKJANEGA_LCMEKFJFIIJ_OFFSET))(HGJADKJAOKJ, DHKCOFPDFDP, NEGLIEBNEDM, NNMCPFOLJPL, NBOCKHMADAL);
	}

	static ::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + LIJPKJANEGA_JAOHJCHNKDE_OFFSET))(HJCGMCBJIIM);
	}

	static ::System::Void CKMBPJIPJOG(::BEEECHEOIEK* HGJADKJAOKJ, ::System::String* GDNBCIDDGGF, ::System::Boolean HBFDFBPPBNB, ::System::Boolean DMLLJPKCMCI)
	{
		return ((::System::Void(*)(::BEEECHEOIEK*, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + LIJPKJANEGA_CKMBPJIPJOG_OFFSET))(HGJADKJAOKJ, GDNBCIDDGGF, HBFDFBPPBNB, DMLLJPKCMCI);
	}

	static ::System::Void DJJBGJEDAJM(::BEEECHEOIEK* LKCHHPLACPL)
	{
		return ((::System::Void(*)(::BEEECHEOIEK*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_DJJBGJEDAJM_OFFSET))(LKCHHPLACPL);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void LGNGPCKIPIN(::BEEECHEOIEK* HGJADKJAOKJ, ::MoleMole::Battle::AnimatorParamControl* DGCPCBEKCJL, ::System::Single HEMNDHAOEOI, ::System::Int32 IMIBBHCOJAC, ::System::Single FOFICFGAKBA, ::FJGDKDODDHD CEPENBBIBEC, ::FEDELEBLBPH BGOCPDCLEDL, ::OPEHIJCECGF JPJMMEGNGDL, ::MoleMole::Config::AidAttackType CCFIEEEMJLM, ::System::Boolean GHEFBPMEPGC, ::GPMABIDAKJK IEFNIJIKINA, ::NNDPFDBGPDL JNPLIMIKEOE, ::System::Collections::Generic::HashSet_1<::System::String*>* JJIAKJHIJAI)
	{
		return ((::System::Void(*)(::BEEECHEOIEK*, ::MoleMole::Battle::AnimatorParamControl*, ::System::Single, ::System::Int32, ::System::Single, ::FJGDKDODDHD, ::FEDELEBLBPH, ::OPEHIJCECGF, ::MoleMole::Config::AidAttackType, ::System::Boolean, ::GPMABIDAKJK, ::NNDPFDBGPDL, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_LGNGPCKIPIN_OFFSET))(HGJADKJAOKJ, DGCPCBEKCJL, HEMNDHAOEOI, IMIBBHCOJAC, FOFICFGAKBA, CEPENBBIBEC, BGOCPDCLEDL, JPJMMEGNGDL, CCFIEEEMJLM, GHEFBPMEPGC, IEFNIJIKINA, JNPLIMIKEOE, JJIAKJHIJAI);
	}

	static ::System::Void MBMFHHPGNPB(::BEEECHEOIEK* HGJADKJAOKJ)
	{
		return ((::System::Void(*)(::BEEECHEOIEK*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_MBMFHHPGNPB_OFFSET))(HGJADKJAOKJ);
	}

	static ::System::Void GKEAOACOJIB(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_GKEAOACOJIB_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void OAHHHNILMDJ()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIJPKJANEGA_OAHHHNILMDJ_OFFSET))();
	}

	static ::System::Void BCDDDFGNLGK(::BEEECHEOIEK* HGJADKJAOKJ)
	{
		return ((::System::Void(*)(::BEEECHEOIEK*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_BCDDDFGNLGK_OFFSET))(HGJADKJAOKJ);
	}

	static ::System::Void EBBLCJHMHJO(::BEEECHEOIEK* HGJADKJAOKJ, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::BEEECHEOIEK*, ::System::Single))((::PBYTE)hIl2Cpp + LIJPKJANEGA_EBBLCJHMHJO_OFFSET))(HGJADKJAOKJ, JIFKLPMPILA);
	}

	static ::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_ANNJEGKCDHP_OFFSET))(DMBMCPBOMMH);
	}

	static ::System::Void JADFMFKKLOO(::BEEECHEOIEK* HGJADKJAOKJ, ::NNDPFDBGPDL LCDFIMIKEMB, ::System::Int32 KEDEJHFJONL, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::BEEECHEOIEK*, ::NNDPFDBGPDL, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_JADFMFKKLOO_OFFSET))(HGJADKJAOKJ, LCDFIMIKEMB, KEDEJHFJONL, GDNBCIDDGGF);
	}

	static ::System::Void KMILBOJIALI(::BEEECHEOIEK* HGJADKJAOKJ, ::System::String* GDNBCIDDGGF, ::OPEHIJCECGF EPMKCPEFJCI)
	{
		return ((::System::Void(*)(::BEEECHEOIEK*, ::System::String*, ::OPEHIJCECGF))((::PBYTE)hIl2Cpp + LIJPKJANEGA_KMILBOJIALI_OFFSET))(HGJADKJAOKJ, GDNBCIDDGGF, EPMKCPEFJCI);
	}

	::System::Void AKAFPOOHCOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJPKJANEGA_AKAFPOOHCOM_OFFSET))(this);
	}

	static ::System::Void EBDAJFNJGIE(::BEEECHEOIEK* HGJADKJAOKJ)
	{
		return ((::System::Void(*)(::BEEECHEOIEK*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_EBDAJFNJGIE_OFFSET))(HGJADKJAOKJ);
	}

	static ::System::Void CBOPICAIECP(::BEEECHEOIEK* HGJADKJAOKJ, ::GAJKHNMLFAG_LPBCFFFKJFL EJNAANMPFNM, ::System::Action_1<::GAJKHNMLFAG*>* NEGLIEBNEDM, ::System::Action_1<::APHDOOFNPNJ*>* NNMCPFOLJPL, ::System::Boolean NBOCKHMADAL)
	{
		return ((::System::Void(*)(::BEEECHEOIEK*, ::GAJKHNMLFAG_LPBCFFFKJFL, ::System::Action_1<::GAJKHNMLFAG*>*, ::System::Action_1<::APHDOOFNPNJ*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + LIJPKJANEGA_CBOPICAIECP_OFFSET))(HGJADKJAOKJ, EJNAANMPFNM, NEGLIEBNEDM, NNMCPFOLJPL, NBOCKHMADAL);
	}

	static ::System::Collections::Generic::List_1<::System::String*>* JPDCPCKIPDM(::System::Collections::Generic::List_1<::System::String*>* CENKPNKIFHL)
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_JPDCPCKIPDM_OFFSET))(CENKPNKIFHL);
	}

	static ::System::Void EPMEODMIONJ(::BEEECHEOIEK* HGJADKJAOKJ)
	{
		return ((::System::Void(*)(::BEEECHEOIEK*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_EPMEODMIONJ_OFFSET))(HGJADKJAOKJ);
	}

	static ::System::Void OJAOJLNMPGO(::System::Boolean OIGCDBGLCBG, ::MoleMole::Battle::Entity* OBBIKACONAA)
	{
		return ((::System::Void(*)(::System::Boolean, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_OJAOJLNMPGO_OFFSET))(OIGCDBGLCBG, OBBIKACONAA);
	}

	static ::System::Void MAIGPMCCJJL(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_MAIGPMCCJJL_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void KKODFGKGPNP(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_KKODFGKGPNP_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean MLPCHELOPDP(::BEEECHEOIEK* HGJADKJAOKJ, ::NNDPFDBGPDL LCDFIMIKEMB, ::System::Int32 KEDEJHFJONL, ::MEPOEGBINLB& CMEKPMJGLCO, ::System::Int32& ECKBGIMMJKF, ::MoleMole::Config::AidAttackType& CCFIEEEMJLM)
	{
		return ((::System::Boolean(*)(::BEEECHEOIEK*, ::NNDPFDBGPDL, ::System::Int32, ::MEPOEGBINLB&, ::System::Int32&, ::MoleMole::Config::AidAttackType&))((::PBYTE)hIl2Cpp + LIJPKJANEGA_MLPCHELOPDP_OFFSET))(HGJADKJAOKJ, LCDFIMIKEMB, KEDEJHFJONL, CMEKPMJGLCO, ECKBGIMMJKF, CCFIEEEMJLM);
	}

	static ::System::Void NNJFIDDNINB(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_NNJFIDDNINB_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void IGDJKBOOCFP(::BEEECHEOIEK* HGJADKJAOKJ, ::GAJKHNMLFAG_HBMNEJHODFP AJNHCKDHPBB)
	{
		return ((::System::Void(*)(::BEEECHEOIEK*, ::GAJKHNMLFAG_HBMNEJHODFP))((::PBYTE)hIl2Cpp + LIJPKJANEGA_IGDJKBOOCFP_OFFSET))(HGJADKJAOKJ, AJNHCKDHPBB);
	}

	static ::System::Void PDFFEDGKHBD(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_PDFFEDGKHBD_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void GACFAKFNKMO(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Single))((::PBYTE)hIl2Cpp + LIJPKJANEGA_GACFAKFNKMO_OFFSET))(GKLLGGAELNG, JIFKLPMPILA);
	}

	static ::System::Void LADPLDAPAAF(::BEEECHEOIEK* HGJADKJAOKJ, ::NNDPFDBGPDL LCDFIMIKEMB, ::System::Int32 KEDEJHFJONL, ::System::String* GDNBCIDDGGF, ::MEPOEGBINLB CMEKPMJGLCO, ::System::Int32 ECKBGIMMJKF, ::MoleMole::Config::AidAttackType FPEAOCHIPBC)
	{
		return ((::System::Void(*)(::BEEECHEOIEK*, ::NNDPFDBGPDL, ::System::Int32, ::System::String*, ::MEPOEGBINLB, ::System::Int32, ::MoleMole::Config::AidAttackType))((::PBYTE)hIl2Cpp + LIJPKJANEGA_LADPLDAPAAF_OFFSET))(HGJADKJAOKJ, LCDFIMIKEMB, KEDEJHFJONL, GDNBCIDDGGF, CMEKPMJGLCO, ECKBGIMMJKF, FPEAOCHIPBC);
	}

	static ::System::Boolean BBHIJBDMDLL(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_BBHIJBDMDLL_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void ELDKJIALLLD(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_ELDKJIALLLD_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean LLNKPBGLJFI(::LPIFJMMBJMG* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::LPIFJMMBJMG*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_LLNKPBGLJFI_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJPKJANEGA_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Void BMHJNOCKMAE(::BEEECHEOIEK* HGJADKJAOKJ, ::System::String* GDNBCIDDGGF, ::System::Collections::Generic::List_1<::MoleMole::Config::AidAttackType>* PFHICHKMCAN, ::System::Collections::Generic::List_1<::System::String*>* CENKPNKIFHL)
	{
		return ((::System::Void(*)(::BEEECHEOIEK*, ::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Config::AidAttackType>*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_BMHJNOCKMAE_OFFSET))(HGJADKJAOKJ, GDNBCIDDGGF, PFHICHKMCAN, CENKPNKIFHL);
	}

	static ::System::Boolean EECBLIIJJME(::BEEECHEOIEK* HGJADKJAOKJ, ::KAHIAHNEKME* CDAAIFNAIMO)
	{
		return ((::System::Boolean(*)(::BEEECHEOIEK*, ::KAHIAHNEKME*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_EECBLIIJJME_OFFSET))(HGJADKJAOKJ, CDAAIFNAIMO);
	}

	static ::System::Void BGIAKODBIGH(::BEEECHEOIEK* HGJADKJAOKJ)
	{
		return ((::System::Void(*)(::BEEECHEOIEK*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_BGIAKODBIGH_OFFSET))(HGJADKJAOKJ);
	}

	static ::System::Void PFIJLHLBAED(::BEEECHEOIEK* HGJADKJAOKJ, ::System::UInt32 JDBJLHJMFJI)
	{
		return ((::System::Void(*)(::BEEECHEOIEK*, ::System::UInt32))((::PBYTE)hIl2Cpp + LIJPKJANEGA_PFIJLHLBAED_OFFSET))(HGJADKJAOKJ, JDBJLHJMFJI);
	}

	static ::System::Void OOBOJAPHIGF(::BEEECHEOIEK* HGJADKJAOKJ, ::System::UInt32 JDBJLHJMFJI)
	{
		return ((::System::Void(*)(::BEEECHEOIEK*, ::System::UInt32))((::PBYTE)hIl2Cpp + LIJPKJANEGA_OOBOJAPHIGF_OFFSET))(HGJADKJAOKJ, JDBJLHJMFJI);
	}

	static ::System::Void CHGAGCKKKKD(::BEEECHEOIEK* HGJADKJAOKJ, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::BEEECHEOIEK*, ::System::String*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_CHGAGCKKKKD_OFFSET))(HGJADKJAOKJ, GDNBCIDDGGF);
	}

	static ::System::Void BCCIAAJPLBN(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Single))((::PBYTE)hIl2Cpp + LIJPKJANEGA_BCCIAAJPLBN_OFFSET))(GKLLGGAELNG, JIFKLPMPILA);
	}

	static ::System::Void DMAKAFNGGBP(::BEEECHEOIEK* HGJADKJAOKJ, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::BEEECHEOIEK*, ::System::String*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_DMAKAFNGGBP_OFFSET))(HGJADKJAOKJ, GDNBCIDDGGF);
	}

	static ::System::Void FAIMKNANHDB(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_FAIMKNANHDB_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void GNMKIHJDDIJ(::BEEECHEOIEK* HGJADKJAOKJ, ::System::String* GDNBCIDDGGF, ::System::Boolean JKFBGMBBKPP)
	{
		return ((::System::Void(*)(::BEEECHEOIEK*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + LIJPKJANEGA_GNMKIHJDDIJ_OFFSET))(HGJADKJAOKJ, GDNBCIDDGGF, JKFBGMBBKPP);
	}

	static ::System::Void FODGKEBLGMC(::BEEECHEOIEK* HGJADKJAOKJ, ::MoleMole::Battle::AnimatorParamControl* MCMLKAAINKG, ::FGMEMAHOLPB* EANPKLGKFFK, ::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Single ICDOADAJLFI, ::System::Single FMIGIGOOGBM, ::System::Int32 POECKENJNKD, ::System::Single FJBOKKBADFI, ::FJGDKDODDHD JIBBNFCJEJB, ::FEDELEBLBPH BGOCPDCLEDL, ::OPEHIJCECGF JPJMMEGNGDL, ::MoleMole::Config::AidAttackType CCFIEEEMJLM, ::System::Boolean GHEFBPMEPGC, ::GPMABIDAKJK IEFNIJIKINA, ::System::Boolean DAECNILNGHA, ::System::Boolean JGGONEKNDKB, ::NNDPFDBGPDL JNPLIMIKEOE, ::System::Boolean CCKGHDGJHAO, ::System::Collections::Generic::HashSet_1<::System::String*>* JJIAKJHIJAI, ::DCNACGPJIMB BIAOAIOIBHE, ::MoleMole::Battle::Entity* DPDCKBHAFIN, ::System::Boolean EAAFEKOIJGG, ::System::Nullable_1<::FJGDKDODDHD> MCAKBGLBJCP)
	{
		return ((::System::Void(*)(::BEEECHEOIEK*, ::MoleMole::Battle::AnimatorParamControl*, ::FGMEMAHOLPB*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Int32, ::System::Single, ::FJGDKDODDHD, ::FEDELEBLBPH, ::OPEHIJCECGF, ::MoleMole::Config::AidAttackType, ::System::Boolean, ::GPMABIDAKJK, ::System::Boolean, ::System::Boolean, ::NNDPFDBGPDL, ::System::Boolean, ::System::Collections::Generic::HashSet_1<::System::String*>*, ::DCNACGPJIMB, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::Nullable_1<::FJGDKDODDHD>))((::PBYTE)hIl2Cpp + LIJPKJANEGA_FODGKEBLGMC_OFFSET))(HGJADKJAOKJ, MCMLKAAINKG, EANPKLGKFFK, FAMHCMKDHNF, ICDOADAJLFI, FMIGIGOOGBM, POECKENJNKD, FJBOKKBADFI, JIBBNFCJEJB, BGOCPDCLEDL, JPJMMEGNGDL, CCFIEEEMJLM, GHEFBPMEPGC, IEFNIJIKINA, DAECNILNGHA, JGGONEKNDKB, JNPLIMIKEOE, CCKGHDGJHAO, JJIAKJHIJAI, BIAOAIOIBHE, DPDCKBHAFIN, EAAFEKOIJGG, MCAKBGLBJCP);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Collections::Generic::IEnumerator_1<::System::Single>* EGMDMCPAOKK(::System::Single JGGCDEIGBEF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::System::Single, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_EGMDMCPAOKK_OFFSET))(JGGCDEIGBEF, GKLLGGAELNG);
	}

	static ::System::Void ECHPIJAEGMG(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_ECHPIJAEGMG_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Collections::Generic::IEnumerator_1<::System::Single>* JAKHFLNHKAI(::System::Single MBKKGOHIBNJ, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::System::Single, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_JAKHFLNHKAI_OFFSET))(MBKKGOHIBNJ, GKLLGGAELNG);
	}

	static ::System::Void AGFMIIBPBML()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIJPKJANEGA_AGFMIIBPBML_OFFSET))();
	}

	static ::System::Void NELAGFIKFKP(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_NELAGFIKFKP_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void HLOBFJDJCMJ(::MoleMole::Battle::Entity* GKLLGGAELNG, ::GAJKHNMLFAG_HBMNEJHODFP AJNHCKDHPBB)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::GAJKHNMLFAG_HBMNEJHODFP))((::PBYTE)hIl2Cpp + LIJPKJANEGA_HLOBFJDJCMJ_OFFSET))(GKLLGGAELNG, AJNHCKDHPBB);
	}

	static ::System::Void OLJANHMOLFP(::BEEECHEOIEK* HGJADKJAOKJ)
	{
		return ((::System::Void(*)(::BEEECHEOIEK*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_OLJANHMOLFP_OFFSET))(HGJADKJAOKJ);
	}

	static ::System::Void GEPEJCDCLPI(::BEEECHEOIEK* HGJADKJAOKJ)
	{
		return ((::System::Void(*)(::BEEECHEOIEK*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_GEPEJCDCLPI_OFFSET))(HGJADKJAOKJ);
	}
};
