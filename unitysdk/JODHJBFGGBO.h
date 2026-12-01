#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBKEIGGNIKA.h"
#include "unitysdk/MoleMole/Config/EnterBattleState.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FHINLMOEGBK;
class GKMDNEFCPIN;
class HJHDHIOGGAI;
class LKNPFADAHOE;
class NPMDJLIFFLE;
class OCEJPGNLIEA;
class PJPPLJDJMCI;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }

#define JODHJBFGGBO_AAMCFAEFNMM_OFFSET UNITYSDK_OFFSET(0x16B70430)
#define JODHJBFGGBO_ACKDNKHPDCH_OFFSET UNITYSDK_OFFSET(0x16B72140)
#define JODHJBFGGBO_ACNIDLAPMHB_OFFSET UNITYSDK_OFFSET(0x16B70870)
#define JODHJBFGGBO_AGFGJFHNOLH_OFFSET UNITYSDK_OFFSET(0x16B6D920)
#define JODHJBFGGBO_ALMBFAMNHPC_OFFSET UNITYSDK_OFFSET(0x16B73CA0)
#define JODHJBFGGBO_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x16B6D660)
#define JODHJBFGGBO_BOMKIOHAKGC_OFFSET UNITYSDK_OFFSET(0x16B6CFF0)
#define JODHJBFGGBO_CALNPNGDJPM_OFFSET UNITYSDK_OFFSET(0x16B71A50)
#define JODHJBFGGBO_CBDLLNDABKJ_OFFSET UNITYSDK_OFFSET(0x16B72A30)
#define JODHJBFGGBO_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x16B6C260)
#define JODHJBFGGBO_DEFENLMLFLC_OFFSET UNITYSDK_OFFSET(0x16B6C7D0)
#define JODHJBFGGBO_DHGDECNICDB_OFFSET UNITYSDK_OFFSET(0x16B6F390)
#define JODHJBFGGBO_DKJMKKLLOOP_OFFSET UNITYSDK_OFFSET(0x16B6F8C0)
#define JODHJBFGGBO_DPJOANDDJBE_OFFSET UNITYSDK_OFFSET(0x16B71510)
#define JODHJBFGGBO_ECJKMFMHNPM_OFFSET UNITYSDK_OFFSET(0x16B6D490)
#define JODHJBFGGBO_EHIOHFBNOOK_OFFSET UNITYSDK_OFFSET(0x16B75170)
#define JODHJBFGGBO_FEGAIOOBFBD_OFFSET UNITYSDK_OFFSET(0x16B755E0)
#define JODHJBFGGBO_FGHJDCHPDBE_OFFSET UNITYSDK_OFFSET(0x16B74B30)
#define JODHJBFGGBO_GADEBPAOOMC_OFFSET UNITYSDK_OFFSET(0x16B70570)
#define JODHJBFGGBO_GBIPHDKBNPL_OFFSET UNITYSDK_OFFSET(0x16B6D3D0)
#define JODHJBFGGBO_GCFBBFOBHMO_OFFSET UNITYSDK_OFFSET(0x16B706E0)
#define JODHJBFGGBO_GMLONHCBDHF_OFFSET UNITYSDK_OFFSET(0x16B6E840)
#define JODHJBFGGBO_HAKIIIGPKMO_OFFSET UNITYSDK_OFFSET(0x16B73FC0)
#define JODHJBFGGBO_HILFLJJNDPA_OFFSET UNITYSDK_OFFSET(0x16B6E1F0)
#define JODHJBFGGBO_HMDKAHKAAJC_OFFSET UNITYSDK_OFFSET(0x16B6CBB0)
#define JODHJBFGGBO_IAMGOLINBKF_OFFSET UNITYSDK_OFFSET(0x16B71F90)
#define JODHJBFGGBO_ICFMJOHMDKD_OFFSET UNITYSDK_OFFSET(0x16B6F030)
#define JODHJBFGGBO_ICPBFEGBFFD_OFFSET UNITYSDK_OFFSET(0x16B71A80)
#define JODHJBFGGBO_IDDIFANIMEC_OFFSET UNITYSDK_OFFSET(0x16B6FE20)
#define JODHJBFGGBO_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x16B75550)
#define JODHJBFGGBO_IECLKIFILOM_OFFSET UNITYSDK_OFFSET(0x16B6F5A0)
#define JODHJBFGGBO_IGDLDPMPLCB_OFFSET UNITYSDK_OFFSET(0x16B72B20)
#define JODHJBFGGBO_IGJNKFEBHJD_OFFSET UNITYSDK_OFFSET(0x16B6E4C0)
#define JODHJBFGGBO_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x16B726F0)
#define JODHJBFGGBO_JCIJOJGIDIL_OFFSET UNITYSDK_OFFSET(0x16B721C0)
#define JODHJBFGGBO_JDMNDJDAIOM_OFFSET UNITYSDK_OFFSET(0x16B71090)
#define JODHJBFGGBO_JECAHDKCEEP_OFFSET UNITYSDK_OFFSET(0x16B71020)
#define JODHJBFGGBO_JGPDLMGEIMF_OFFSET UNITYSDK_OFFSET(0x16B70DA0)
#define JODHJBFGGBO_JJOKBMMAFHF_OFFSET UNITYSDK_OFFSET(0x16B6CB30)
#define JODHJBFGGBO_JMPCPOKNJPD_OFFSET UNITYSDK_OFFSET(0x16B6DC60)
#define JODHJBFGGBO_JOIICPPFLPH_OFFSET UNITYSDK_OFFSET(0x16B6D1F0)
#define JODHJBFGGBO_JOLFILMJKEM_OFFSET UNITYSDK_OFFSET(0x16B74310)
#define JODHJBFGGBO_KCJKGPBJILK_OFFSET UNITYSDK_OFFSET(0x16B6D980)
#define JODHJBFGGBO_KEFLHEMGHHI_OFFSET UNITYSDK_OFFSET(0x16B6F0D0)
#define JODHJBFGGBO_KFGBFCJFELN_OFFSET UNITYSDK_OFFSET(0x16B6CE10)
#define JODHJBFGGBO_KFLLOANINGE_OFFSET UNITYSDK_OFFSET(0x16B6D9B0)
#define JODHJBFGGBO_KIMIJKFCEKH_OFFSET UNITYSDK_OFFSET(0x16B71480)
#define JODHJBFGGBO_KMELANDPOHH_OFFSET UNITYSDK_OFFSET(0x16B6D830)
#define JODHJBFGGBO_KOOCNBIMIGN_OFFSET UNITYSDK_OFFSET(0x16B75110)
#define JODHJBFGGBO_LCCLIBHNJDC_OFFSET UNITYSDK_OFFSET(0x16B70240)
#define JODHJBFGGBO_LCPEIOPOLGD_OFFSET UNITYSDK_OFFSET(0x16B745F0)
#define JODHJBFGGBO_LDGKPAHOEPI_OFFSET UNITYSDK_OFFSET(0x16B6DF20)
#define JODHJBFGGBO_LHAFJEGBDFO_OFFSET UNITYSDK_OFFSET(0x16B6CD60)
#define JODHJBFGGBO_LJPIMLPNHOA_OFFSET UNITYSDK_OFFSET(0x16B741F0)
#define JODHJBFGGBO_LLJOKCLPOIB_OFFSET UNITYSDK_OFFSET(0x16B716B0)
#define JODHJBFGGBO_MIPLAIKIPCM_OFFSET UNITYSDK_OFFSET(0x16B71840)
#define JODHJBFGGBO_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x16B6D340)
#define JODHJBFGGBO_MNBAPILJDFP_OFFSET UNITYSDK_OFFSET(0x16B75630)
#define JODHJBFGGBO_NADMBLEHEMD_OFFSET UNITYSDK_OFFSET(0x16B6E2B0)
#define JODHJBFGGBO_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x16B725C0)
#define JODHJBFGGBO_NGPAOBLHLEA_OFFSET UNITYSDK_OFFSET(0x16B71710)
#define JODHJBFGGBO_NLAOPLKFEAF_OFFSET UNITYSDK_OFFSET(0x16B6FE90)
#define JODHJBFGGBO_NLMDKBJNGLI_OFFSET UNITYSDK_OFFSET(0x16B71220)
#define JODHJBFGGBO_NLONFCMNGFC_OFFSET UNITYSDK_OFFSET(0x16B715D0)
#define JODHJBFGGBO_NPOBJPHCHNB_OFFSET UNITYSDK_OFFSET(0x16B74570)
#define JODHJBFGGBO_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0x16B75380)
#define JODHJBFGGBO_PFKELHBKKNO_OFFSET UNITYSDK_OFFSET(0x16B74AA0)
#define JODHJBFGGBO_PICDKENBENF_OFFSET UNITYSDK_OFFSET(0x16B71E20)
#define JODHJBFGGBO_PNPBBJEHFOH_OFFSET UNITYSDK_OFFSET(0x16B70F40)
#define JODHJBFGGBO_UPDATE_OFFSET UNITYSDK_OFFSET(0x16B6C610)
#define JODHJBFGGBO__CTOR_OFFSET UNITYSDK_OFFSET(0x16B6C780)

inline static constexpr unsigned int JODHJBFGGBO_TypeDefinitionIndex = 52368;

class JODHJBFGGBO : public ::HBKEIGGNIKA
{
public:
	static ::System::Single* StaticGet_NLIJGAJCNPM()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(JODHJBFGGBO_TypeDefinitionIndex)->GetStaticField(0x15C10);
	}
	static ::System::Single* StaticGet_JDHCOHEODCG()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(JODHJBFGGBO_TypeDefinitionIndex)->GetStaticField(0x15C14);
	}
	static ::System::Boolean* StaticGet_MPFIAGACHNK()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(JODHJBFGGBO_TypeDefinitionIndex)->GetStaticField(0x15C18);
	}
	// static const ::System::Int32 IEAHGNMMOCD = 0x7; // 0x0
	// static const ::System::Single PAINFAFDEOL; // 0x0
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JODHJBFGGBO__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JODHJBFGGBO_UPDATE_OFFSET))(this);
	}

	static ::System::Void DEFENLMLFLC(::FHINLMOEGBK* MIJKLCGHLCG, ::UnityEngine::Vector3 OBEOOAFENKH, ::UnityEngine::Vector3 HHMGDPLPDOE)
	{
		return ((::System::Void(*)(::FHINLMOEGBK*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JODHJBFGGBO_DEFENLMLFLC_OFFSET))(MIJKLCGHLCG, OBEOOAFENKH, HHMGDPLPDOE);
	}

	static ::System::Void LHAFJEGBDFO(::System::Single& EEBMMDFPGME, ::System::Single& JNMPPJLLOIM)
	{
		return ((::System::Void(*)(::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + JODHJBFGGBO_LHAFJEGBDFO_OFFSET))(EEBMMDFPGME, JNMPPJLLOIM);
	}

	static ::System::Boolean KFGBFCJFELN(::MoleMole::Battle::Entity* MFHPCLJIBGA, ::MoleMole::Battle::Entity* LIDABMLIPGD)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_KFGBFCJFELN_OFFSET))(MFHPCLJIBGA, LIDABMLIPGD);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JODHJBFGGBO_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Void GBIPHDKBNPL(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_GBIPHDKBNPL_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void ECJKMFMHNPM(::FHINLMOEGBK* MIJKLCGHLCG, ::MoleMole::Config::EnterBattleState GAKHJKDFPAH)
	{
		return ((::System::Void(*)(::FHINLMOEGBK*, ::MoleMole::Config::EnterBattleState))((::PBYTE)hIl2Cpp + JODHJBFGGBO_ECJKMFMHNPM_OFFSET))(MIJKLCGHLCG, GAKHJKDFPAH);
	}

	static ::System::Boolean BOMKIOHAKGC(::MoleMole::Battle::Entity* LIDABMLIPGD)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_BOMKIOHAKGC_OFFSET))(LIDABMLIPGD);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::Void AGFGJFHNOLH(::FHINLMOEGBK* GPMEFOFJJHH)
	{
		return ((::System::Void(*)(::FHINLMOEGBK*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_AGFGJFHNOLH_OFFSET))(GPMEFOFJJHH);
	}

	static ::System::Single KCJKGPBJILK()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + JODHJBFGGBO_KCJKGPBJILK_OFFSET))();
	}

	static ::System::Void KFLLOANINGE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Config::EnterBattleState BAOFJNDGGCL, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Config::EnterBattleState, ::System::String*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_KFLLOANINGE_OFFSET))(GKLLGGAELNG, BAOFJNDGGCL, GDNBCIDDGGF);
	}

	static ::System::Void LDGKPAHOEPI(::System::Single JIFKLPMPILA, ::FHINLMOEGBK* MIJKLCGHLCG)
	{
		return ((::System::Void(*)(::System::Single, ::FHINLMOEGBK*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_LDGKPAHOEPI_OFFSET))(JIFKLPMPILA, MIJKLCGHLCG);
	}

	static ::System::Boolean IGJNKFEBHJD(::MoleMole::Battle::Entity* LIDABMLIPGD, ::OCEJPGNLIEA* DOGKEEDLKGJ)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::OCEJPGNLIEA*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_IGJNKFEBHJD_OFFSET))(LIDABMLIPGD, DOGKEEDLKGJ);
	}

	static ::System::Boolean GMLONHCBDHF(::FHINLMOEGBK* MIJKLCGHLCG, ::NPMDJLIFFLE* ABDJEACMJNO, ::MoleMole::Battle::Entity* LIDABMLIPGD, ::OCEJPGNLIEA* DOGKEEDLKGJ)
	{
		return ((::System::Boolean(*)(::FHINLMOEGBK*, ::NPMDJLIFFLE*, ::MoleMole::Battle::Entity*, ::OCEJPGNLIEA*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_GMLONHCBDHF_OFFSET))(MIJKLCGHLCG, ABDJEACMJNO, LIDABMLIPGD, DOGKEEDLKGJ);
	}

	static ::System::Void IDDIFANIMEC(::System::Single JIFKLPMPILA, ::FHINLMOEGBK* MIJKLCGHLCG)
	{
		return ((::System::Void(*)(::System::Single, ::FHINLMOEGBK*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_IDDIFANIMEC_OFFSET))(JIFKLPMPILA, MIJKLCGHLCG);
	}

	static ::System::Void NLAOPLKFEAF(::MoleMole::Battle::Entity* GKLLGGAELNG, ::NPMDJLIFFLE* ABDJEACMJNO)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_NLAOPLKFEAF_OFFSET))(GKLLGGAELNG, ABDJEACMJNO);
	}

	static ::UnityEngine::Vector3 IECLKIFILOM(::NPMDJLIFFLE* OFBIHBJCLGD, ::OCEJPGNLIEA* LLKIPELDMBP)
	{
		return ((::UnityEngine::Vector3(*)(::NPMDJLIFFLE*, ::OCEJPGNLIEA*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_IECLKIFILOM_OFFSET))(OFBIHBJCLGD, LLKIPELDMBP);
	}

	static ::System::Void LCCLIBHNJDC(::System::Single JIFKLPMPILA, ::FHINLMOEGBK* MIJKLCGHLCG)
	{
		return ((::System::Void(*)(::System::Single, ::FHINLMOEGBK*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_LCCLIBHNJDC_OFFSET))(JIFKLPMPILA, MIJKLCGHLCG);
	}

	static ::System::Void AAMCFAEFNMM(::FHINLMOEGBK* MIJKLCGHLCG, ::NPMDJLIFFLE* ABDJEACMJNO, ::MoleMole::Battle::Entity* LIDABMLIPGD, ::System::Int32 GICIJBCMMPI)
	{
		return ((::System::Void(*)(::FHINLMOEGBK*, ::NPMDJLIFFLE*, ::MoleMole::Battle::Entity*, ::System::Int32))((::PBYTE)hIl2Cpp + JODHJBFGGBO_AAMCFAEFNMM_OFFSET))(MIJKLCGHLCG, ABDJEACMJNO, LIDABMLIPGD, GICIJBCMMPI);
	}

	static ::System::Void GADEBPAOOMC(::FHINLMOEGBK* MIJKLCGHLCG, ::NPMDJLIFFLE* ABDJEACMJNO)
	{
		return ((::System::Void(*)(::FHINLMOEGBK*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_GADEBPAOOMC_OFFSET))(MIJKLCGHLCG, ABDJEACMJNO);
	}

	static ::System::Void ACNIDLAPMHB(::MoleMole::Battle::Entity* GKLLGGAELNG, ::PJPPLJDJMCI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::PJPPLJDJMCI*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_ACNIDLAPMHB_OFFSET))(GKLLGGAELNG, CKIBKCOOHPF);
	}

	static ::System::Boolean PNPBBJEHFOH(::System::Collections::Generic::HashSet_1<::UnityEngine::LayerMask>* KBNJINOLOJD, ::System::Int32 IDHKCLCPPFK)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::HashSet_1<::UnityEngine::LayerMask>*, ::System::Int32))((::PBYTE)hIl2Cpp + JODHJBFGGBO_PNPBBJEHFOH_OFFSET))(KBNJINOLOJD, IDHKCLCPPFK);
	}

	static ::System::Void JECAHDKCEEP(::FHINLMOEGBK* GPMEFOFJJHH)
	{
		return ((::System::Void(*)(::FHINLMOEGBK*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_JECAHDKCEEP_OFFSET))(GPMEFOFJJHH);
	}

	static ::UnityEngine::Vector3 KEFLHEMGHHI(::NPMDJLIFFLE* OFBIHBJCLGD, ::OCEJPGNLIEA* LLKIPELDMBP)
	{
		return ((::UnityEngine::Vector3(*)(::NPMDJLIFFLE*, ::OCEJPGNLIEA*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_KEFLHEMGHHI_OFFSET))(OFBIHBJCLGD, LLKIPELDMBP);
	}

	static ::System::Void JDMNDJDAIOM(::FHINLMOEGBK* GPMEFOFJJHH, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::FHINLMOEGBK*, ::System::String*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_JDMNDJDAIOM_OFFSET))(GPMEFOFJJHH, GJAIDBBKNBF);
	}

	static ::System::Single NLMDKBJNGLI(::FHINLMOEGBK* MIJKLCGHLCG, ::UnityEngine::Vector3 OBEOOAFENKH, ::UnityEngine::Vector3 HHMGDPLPDOE)
	{
		return ((::System::Single(*)(::FHINLMOEGBK*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JODHJBFGGBO_NLMDKBJNGLI_OFFSET))(MIJKLCGHLCG, OBEOOAFENKH, HHMGDPLPDOE);
	}

	static ::System::Void KIMIJKFCEKH(::FHINLMOEGBK* GPMEFOFJJHH)
	{
		return ((::System::Void(*)(::FHINLMOEGBK*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_KIMIJKFCEKH_OFFSET))(GPMEFOFJJHH);
	}

	static ::System::Void DPJOANDDJBE(::FHINLMOEGBK* GPMEFOFJJHH, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::FHINLMOEGBK*, ::System::String*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_DPJOANDDJBE_OFFSET))(GPMEFOFJJHH, GJAIDBBKNBF);
	}

	static ::System::Void NLONFCMNGFC(::FHINLMOEGBK* MIJKLCGHLCG, ::NPMDJLIFFLE* ABDJEACMJNO, ::System::Single PHKHKAABPKD)
	{
		return ((::System::Void(*)(::FHINLMOEGBK*, ::NPMDJLIFFLE*, ::System::Single))((::PBYTE)hIl2Cpp + JODHJBFGGBO_NLONFCMNGFC_OFFSET))(MIJKLCGHLCG, ABDJEACMJNO, PHKHKAABPKD);
	}

	static ::System::Void JMPCPOKNJPD(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Config::EnterBattleState BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Config::EnterBattleState))((::PBYTE)hIl2Cpp + JODHJBFGGBO_JMPCPOKNJPD_OFFSET))(GKLLGGAELNG, BAOFJNDGGCL);
	}

	static ::System::Single CALNPNGDJPM()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + JODHJBFGGBO_CALNPNGDJPM_OFFSET))();
	}

	static ::System::Void ICPBFEGBFFD(::MoleMole::Battle::Entity* GKLLGGAELNG, ::PJPPLJDJMCI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::PJPPLJDJMCI*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_ICPBFEGBFFD_OFFSET))(GKLLGGAELNG, CKIBKCOOHPF);
	}

	static ::System::Void PICDKENBENF(::FHINLMOEGBK* MIJKLCGHLCG, ::NPMDJLIFFLE* ABDJEACMJNO, ::MoleMole::Battle::Entity* LIDABMLIPGD, ::System::Int32 GICIJBCMMPI)
	{
		return ((::System::Void(*)(::FHINLMOEGBK*, ::NPMDJLIFFLE*, ::MoleMole::Battle::Entity*, ::System::Int32))((::PBYTE)hIl2Cpp + JODHJBFGGBO_PICDKENBENF_OFFSET))(MIJKLCGHLCG, ABDJEACMJNO, LIDABMLIPGD, GICIJBCMMPI);
	}

	static ::System::Void ACKDNKHPDCH(::FHINLMOEGBK* GPMEFOFJJHH)
	{
		return ((::System::Void(*)(::FHINLMOEGBK*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_ACKDNKHPDCH_OFFSET))(GPMEFOFJJHH);
	}

	static ::System::Void JCIJOJGIDIL(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Config::EnterBattleState BAOFJNDGGCL, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Config::EnterBattleState, ::System::String*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_JCIJOJGIDIL_OFFSET))(GKLLGGAELNG, BAOFJNDGGCL, GDNBCIDDGGF);
	}

	static ::UnityEngine::Vector3 DHGDECNICDB(::NPMDJLIFFLE* OFBIHBJCLGD, ::OCEJPGNLIEA* LLKIPELDMBP)
	{
		return ((::UnityEngine::Vector3(*)(::NPMDJLIFFLE*, ::OCEJPGNLIEA*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_DHGDECNICDB_OFFSET))(OFBIHBJCLGD, LLKIPELDMBP);
	}

	::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_NCHMFOGDCLG_OFFSET))(this, DMBMCPBOMMH);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JODHJBFGGBO_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Boolean JOIICPPFLPH(::MoleMole::Battle::Entity* MFHPCLJIBGA, ::MoleMole::Battle::Entity* LIDABMLIPGD)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_JOIICPPFLPH_OFFSET))(MFHPCLJIBGA, LIDABMLIPGD);
	}

	static ::System::Void HMDKAHKAAJC(::LKNPFADAHOE* OHGGEFKPFAG)
	{
		return ((::System::Void(*)(::LKNPFADAHOE*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_HMDKAHKAAJC_OFFSET))(OHGGEFKPFAG);
	}

	static ::System::Void IGDLDPMPLCB(::FHINLMOEGBK* MIJKLCGHLCG, ::NPMDJLIFFLE* ABDJEACMJNO, ::System::Single PHKHKAABPKD)
	{
		return ((::System::Void(*)(::FHINLMOEGBK*, ::NPMDJLIFFLE*, ::System::Single))((::PBYTE)hIl2Cpp + JODHJBFGGBO_IGDLDPMPLCB_OFFSET))(MIJKLCGHLCG, ABDJEACMJNO, PHKHKAABPKD);
	}

	static ::System::Boolean HAKIIIGPKMO(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_HAKIIIGPKMO_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Single ALMBFAMNHPC(::System::Collections::Generic::Dictionary_2<::System::Single, ::System::Single>* GBHNLMGNOCC, ::System::Single BBDMNCGNJMI)
	{
		return ((::System::Single(*)(::System::Collections::Generic::Dictionary_2<::System::Single, ::System::Single>*, ::System::Single))((::PBYTE)hIl2Cpp + JODHJBFGGBO_ALMBFAMNHPC_OFFSET))(GBHNLMGNOCC, BBDMNCGNJMI);
	}

	static ::System::Boolean JGPDLMGEIMF(::GKMDNEFCPIN* GPNGAJHEPEC)
	{
		return ((::System::Boolean(*)(::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_JGPDLMGEIMF_OFFSET))(GPNGAJHEPEC);
	}

	static ::System::Void LJPIMLPNHOA(::FHINLMOEGBK* GPMEFOFJJHH, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::FHINLMOEGBK*, ::System::String*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_LJPIMLPNHOA_OFFSET))(GPMEFOFJJHH, GJAIDBBKNBF);
	}

	static ::System::Boolean DKJMKKLLOOP(::FHINLMOEGBK* GPMEFOFJJHH, ::NPMDJLIFFLE* ABDJEACMJNO, ::UnityEngine::Vector3 BGBFLEPMMBL)
	{
		return ((::System::Boolean(*)(::FHINLMOEGBK*, ::NPMDJLIFFLE*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JODHJBFGGBO_DKJMKKLLOOP_OFFSET))(GPMEFOFJJHH, ABDJEACMJNO, BGBFLEPMMBL);
	}

	static ::System::Boolean NPOBJPHCHNB(::FHINLMOEGBK* GPMEFOFJJHH)
	{
		return ((::System::Boolean(*)(::FHINLMOEGBK*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_NPOBJPHCHNB_OFFSET))(GPMEFOFJJHH);
	}

	static ::System::Void KMELANDPOHH(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_KMELANDPOHH_OFFSET))(DMBMCPBOMMH);
	}

	static ::System::Boolean NGPAOBLHLEA(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Config::EnterBattleState BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::MoleMole::Config::EnterBattleState))((::PBYTE)hIl2Cpp + JODHJBFGGBO_NGPAOBLHLEA_OFFSET))(GKLLGGAELNG, BAOFJNDGGCL);
	}

	static ::System::Boolean IAMGOLINBKF(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_IAMGOLINBKF_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean HILFLJJNDPA(::FHINLMOEGBK* MIJKLCGHLCG)
	{
		return ((::System::Boolean(*)(::FHINLMOEGBK*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_HILFLJJNDPA_OFFSET))(MIJKLCGHLCG);
	}

	static ::System::Void LCPEIOPOLGD(::FHINLMOEGBK* MIJKLCGHLCG, ::NPMDJLIFFLE* ABDJEACMJNO, ::System::Single PHKHKAABPKD)
	{
		return ((::System::Void(*)(::FHINLMOEGBK*, ::NPMDJLIFFLE*, ::System::Single))((::PBYTE)hIl2Cpp + JODHJBFGGBO_LCPEIOPOLGD_OFFSET))(MIJKLCGHLCG, ABDJEACMJNO, PHKHKAABPKD);
	}

	static ::System::Void PFKELHBKKNO(::System::Single EEBMMDFPGME, ::System::Single JNMPPJLLOIM)
	{
		return ((::System::Void(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + JODHJBFGGBO_PFKELHBKKNO_OFFSET))(EEBMMDFPGME, JNMPPJLLOIM);
	}

	static ::System::Boolean FGHJDCHPDBE(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_FGHJDCHPDBE_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void KOOCNBIMIGN(::FHINLMOEGBK* GPMEFOFJJHH)
	{
		return ((::System::Void(*)(::FHINLMOEGBK*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_KOOCNBIMIGN_OFFSET))(GPMEFOFJJHH);
	}

	static ::System::Void EHIOHFBNOOK(::FHINLMOEGBK* MIJKLCGHLCG, ::NPMDJLIFFLE* ABDJEACMJNO, ::System::Single PHKHKAABPKD)
	{
		return ((::System::Void(*)(::FHINLMOEGBK*, ::NPMDJLIFFLE*, ::System::Single))((::PBYTE)hIl2Cpp + JODHJBFGGBO_EHIOHFBNOOK_OFFSET))(MIJKLCGHLCG, ABDJEACMJNO, PHKHKAABPKD);
	}

	static ::System::Void LLJOKCLPOIB(::System::Single JIFKLPMPILA, ::FHINLMOEGBK* MIJKLCGHLCG)
	{
		return ((::System::Void(*)(::System::Single, ::FHINLMOEGBK*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_LLJOKCLPOIB_OFFSET))(JIFKLPMPILA, MIJKLCGHLCG);
	}

	static ::System::Boolean ICFMJOHMDKD(::FHINLMOEGBK* IALCFNEGAAC, ::MoleMole::Battle::Entity* NNIDCOPLFKD)
	{
		return ((::System::Boolean(*)(::FHINLMOEGBK*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_ICFMJOHMDKD_OFFSET))(IALCFNEGAAC, NNIDCOPLFKD);
	}

	static ::System::Void OEDKJGMCKHA(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_OEDKJGMCKHA_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void FEGAIOOBFBD()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JODHJBFGGBO_FEGAIOOBFBD_OFFSET))();
	}

	static ::System::Single CBDLLNDABKJ(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* PNMFOKAHPHG)
	{
		return ((::System::Single(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_CBDLLNDABKJ_OFFSET))(PNMFOKAHPHG);
	}

	static ::System::Boolean MIPLAIKIPCM(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Config::EnterBattleState BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::MoleMole::Config::EnterBattleState))((::PBYTE)hIl2Cpp + JODHJBFGGBO_MIPLAIKIPCM_OFFSET))(GKLLGGAELNG, BAOFJNDGGCL);
	}

	static ::System::Boolean GCFBBFOBHMO(::FHINLMOEGBK* MIJKLCGHLCG, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::FHINLMOEGBK*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_GCFBBFOBHMO_OFFSET))(MIJKLCGHLCG, GKLLGGAELNG);
	}

	static ::System::Boolean NADMBLEHEMD(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_NADMBLEHEMD_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean MNBAPILJDFP(::MoleMole::Battle::Entity* CJAHLONALDK, ::MoleMole::Battle::Entity* IGGLFNJMIMD)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_MNBAPILJDFP_OFFSET))(CJAHLONALDK, IGGLFNJMIMD);
	}

	static ::System::Boolean JJOKBMMAFHF(::LKNPFADAHOE* OHGGEFKPFAG, ::System::Int32 NBKFIHEABOH)
	{
		return ((::System::Boolean(*)(::LKNPFADAHOE*, ::System::Int32))((::PBYTE)hIl2Cpp + JODHJBFGGBO_JJOKBMMAFHF_OFFSET))(OHGGEFKPFAG, NBKFIHEABOH);
	}

	static ::System::Boolean JOLFILMJKEM(::UnityEngine::Collider* ECPAKIFJBGP, ::System::Collections::Generic::HashSet_1<::System::String*>* JIABBLMPECO)
	{
		return ((::System::Boolean(*)(::UnityEngine::Collider*, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + JODHJBFGGBO_JOLFILMJKEM_OFFSET))(ECPAKIFJBGP, JIABBLMPECO);
	}
};
