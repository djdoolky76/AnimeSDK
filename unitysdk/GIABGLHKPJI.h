#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJOOELOGLLF.h"
#include "unitysdk/JDBCEBNDPDL.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/OFPFOENFOAE.h"
#include "unitysdk/GIABGLHKPJI_MAGEIPEDLCG.h"
#include "unitysdk/GIABGLHKPJI_OGMIHEJLAME.h"
#include "unitysdk/GIABGLHKPJI_PNJAHAJGIIM.h"

class BAOFILPHGHP;
class CELGCNHJKFD;
class CMIIFPHJMEJ;
class DGDGCIIGGCO;
class EBBIMNDILCO;
class FINBKLLLFJO_KDHEKFMLAKA;
class FMBNFPJMLKH;
class FMHCEPEBFEC;
class HJHDHIOGGAI;
class HJNHFCNFLPK;
class JPPALFIMMFC;
class JPPALFIMMFC_GIOAFGEMAMJ;
class LEJAFLOMBCN;
class LKNOBEPAMII;
class LPIFJMMBJMG;
class PAOHFLCDGHA;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GIABGLHKPJI_ABFPHGENKIG_OFFSET UNITYSDK_OFFSET(0x1C63F6B0)
#define GIABGLHKPJI_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x1750F0A0)
#define GIABGLHKPJI_AODEPGMLBMG_OFFSET UNITYSDK_OFFSET(0x17514140)
#define GIABGLHKPJI_BFJIIEDNNHH_OFFSET UNITYSDK_OFFSET(0x1750F750)
#define GIABGLHKPJI_BFOHEEIAIKE_OFFSET UNITYSDK_OFFSET(0x1750E150)
#define GIABGLHKPJI_CAAGAFEFBCA_OFFSET UNITYSDK_OFFSET(0x175123C0)
#define GIABGLHKPJI_CADLFCDEKFA_OFFSET UNITYSDK_OFFSET(0x1750EB50)
#define GIABGLHKPJI_CEMIGCPABAD_OFFSET UNITYSDK_OFFSET(0x1750F790)
#define GIABGLHKPJI_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x1C63D470)
#define GIABGLHKPJI_CLFJBOCEFMB_OFFSET UNITYSDK_OFFSET(0x17515910)
#define GIABGLHKPJI_CLHBLHBKBFM_OFFSET UNITYSDK_OFFSET(0x1750F2F0)
#define GIABGLHKPJI_CNLNHKMLEEG_OFFSET UNITYSDK_OFFSET(0x1750DCD0)
#define GIABGLHKPJI_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1C63C7B0)
#define GIABGLHKPJI_DAOCCKOOBPG_OFFSET UNITYSDK_OFFSET(0x17515540)
#define GIABGLHKPJI_DOLPNCJBIAM_OFFSET UNITYSDK_OFFSET(0x1C63E1C0)
#define GIABGLHKPJI_EHDLOJDADFD_OFFSET UNITYSDK_OFFSET(0x17515830)
#define GIABGLHKPJI_EHPPCGLDCPK_OFFSET UNITYSDK_OFFSET(0x17513F60)
#define GIABGLHKPJI_EMOABLANNOB_OFFSET UNITYSDK_OFFSET(0x1750F150)
#define GIABGLHKPJI_ENPAAIAFGFO_OFFSET UNITYSDK_OFFSET(0x1750E680)
#define GIABGLHKPJI_EPKPBINFGKK_OFFSET UNITYSDK_OFFSET(0x1750F900)
#define GIABGLHKPJI_FCBEONCPPJK_1_OFFSET UNITYSDK_OFFSET(0x1C63DFE0)
#define GIABGLHKPJI_FCBEONCPPJK_OFFSET UNITYSDK_OFFSET(0x1C63D540)
#define GIABGLHKPJI_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x1C63E900)
#define GIABGLHKPJI_FLIFLELMGKC_OFFSET UNITYSDK_OFFSET(0x1C63E3A0)
#define GIABGLHKPJI_FPJNNCCLCMJ_OFFSET UNITYSDK_OFFSET(0x17512EC0)
#define GIABGLHKPJI_GHBNMNBDKGK_OFFSET UNITYSDK_OFFSET(0x1750E030)
#define GIABGLHKPJI_HAAKFJHLFCA_OFFSET UNITYSDK_OFFSET(0x1C63F630)
#define GIABGLHKPJI_HBBLIBJBNCK_OFFSET UNITYSDK_OFFSET(0x17518D70)
#define GIABGLHKPJI_HDMOAPABGMN_OFFSET UNITYSDK_OFFSET(0x17517130)
#define GIABGLHKPJI_HFJMMGPBGKA_OFFSET UNITYSDK_OFFSET(0x175183D0)
#define GIABGLHKPJI_HHMOAHPNIPF_OFFSET UNITYSDK_OFFSET(0x17515C30)
#define GIABGLHKPJI_HKNAGFKNKMB_1_OFFSET UNITYSDK_OFFSET(0x17510AC0)
#define GIABGLHKPJI_HKNAGFKNKMB_OFFSET UNITYSDK_OFFSET(0x17510A60)
#define GIABGLHKPJI_IBCGPPOPECD_OFFSET UNITYSDK_OFFSET(0x17512410)
#define GIABGLHKPJI_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1750E5F0)
#define GIABGLHKPJI_IINPEALAHEJ_OFFSET UNITYSDK_OFFSET(0x17518BF0)
#define GIABGLHKPJI_IJOLINPDHAI_OFFSET UNITYSDK_OFFSET(0x17515590)
#define GIABGLHKPJI_IKHIDPLNKGF_OFFSET UNITYSDK_OFFSET(0x175172C0)
#define GIABGLHKPJI_INBOACDPDGI_OFFSET UNITYSDK_OFFSET(0x17517530)
#define GIABGLHKPJI_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x175165D0)
#define GIABGLHKPJI_JJGIOHOJCCM_OFFSET UNITYSDK_OFFSET(0x17515E40)
#define GIABGLHKPJI_JNDDFLOMLLJ_OFFSET UNITYSDK_OFFSET(0x17517810)
#define GIABGLHKPJI_JOKEMLKJIDE_OFFSET UNITYSDK_OFFSET(0x1C63E030)
#define GIABGLHKPJI_JPOMCLJAMFI_OFFSET UNITYSDK_OFFSET(0x17510270)
#define GIABGLHKPJI_KAFDPMOJIGC_OFFSET UNITYSDK_OFFSET(0x17515340)
#define GIABGLHKPJI_KFDDOCNPJOO_OFFSET UNITYSDK_OFFSET(0x17518A10)
#define GIABGLHKPJI_KGOHFEHLOEO_OFFSET UNITYSDK_OFFSET(0x1C63FE60)
#define GIABGLHKPJI_KKOGALCOKNA_OFFSET UNITYSDK_OFFSET(0x17513070)
#define GIABGLHKPJI_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1C63D3E0)
#define GIABGLHKPJI_LDHKJCBNBBE_OFFSET UNITYSDK_OFFSET(0x1750E5B0)
#define GIABGLHKPJI_LFKLJMFKHCA_OFFSET UNITYSDK_OFFSET(0x175116F0)
#define GIABGLHKPJI_LHJDONJPKMM_OFFSET UNITYSDK_OFFSET(0x17511430)
#define GIABGLHKPJI_LLPPHOLIILF_OFFSET UNITYSDK_OFFSET(0x17511B90)
#define GIABGLHKPJI_MEGBMDNDNAG_OFFSET UNITYSDK_OFFSET(0x1C63D500)
#define GIABGLHKPJI_MIJNHKCILLM_OFFSET UNITYSDK_OFFSET(0x175112A0)
#define GIABGLHKPJI_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x1750E520)
#define GIABGLHKPJI_MNDHNFKCFKF_OFFSET UNITYSDK_OFFSET(0x175141F0)
#define GIABGLHKPJI_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x1C63DE60)
#define GIABGLHKPJI_NCMDIKANFHH_OFFSET UNITYSDK_OFFSET(0x17512500)
#define GIABGLHKPJI_NFHENNKPHIM_1_OFFSET UNITYSDK_OFFSET(0x17511B00)
#define GIABGLHKPJI_NFHENNKPHIM_OFFSET UNITYSDK_OFFSET(0x1C63DF30)
#define GIABGLHKPJI_NHGMIBHGBHG_OFFSET UNITYSDK_OFFSET(0x175169A0)
#define GIABGLHKPJI_NLDHHJJLGHN_OFFSET UNITYSDK_OFFSET(0x175159C0)
#define GIABGLHKPJI_NNLFHFMCKIN_OFFSET UNITYSDK_OFFSET(0x17516E30)
#define GIABGLHKPJI_OAHHHNILMDJ_OFFSET UNITYSDK_OFFSET(0x17510C90)
#define GIABGLHKPJI_ODFPBHOHIGF_OFFSET UNITYSDK_OFFSET(0x1C63F340)
#define GIABGLHKPJI_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0x17517FD0)
#define GIABGLHKPJI_OFOIGDAGPGB_OFFSET UNITYSDK_OFFSET(0x1750FCF0)
#define GIABGLHKPJI_OGGHEPCPAAB_OFFSET UNITYSDK_OFFSET(0x1750E0C0)
#define GIABGLHKPJI_OGGNIDKPOMH_OFFSET UNITYSDK_OFFSET(0x17510E30)
#define GIABGLHKPJI_OIKCIPFAFMI_1_OFFSET UNITYSDK_OFFSET(0x17512BE0)
#define GIABGLHKPJI_OIKCIPFAFMI_2_OFFSET UNITYSDK_OFFSET(0x17512270)
#define GIABGLHKPJI_OIKCIPFAFMI_OFFSET UNITYSDK_OFFSET(0x17510CD0)
#define GIABGLHKPJI_OJNMADDJBKJ_OFFSET UNITYSDK_OFFSET(0x17514080)
#define GIABGLHKPJI_OKHCEJEKJOG_OFFSET UNITYSDK_OFFSET(0x175129F0)
#define GIABGLHKPJI_OMHKFFMCNIH_OFFSET UNITYSDK_OFFSET(0x17512D60)
#define GIABGLHKPJI_OOCFCPFGHBH_OFFSET UNITYSDK_OFFSET(0x17513220)
#define GIABGLHKPJI_OPMFDPPOHPM_OFFSET UNITYSDK_OFFSET(0x17518E80)
#define GIABGLHKPJI_OPPOLHJGOJH_OFFSET UNITYSDK_OFFSET(0x17518390)
#define GIABGLHKPJI_PAOEDNEIDNB_OFFSET UNITYSDK_OFFSET(0x1C63FA20)
#define GIABGLHKPJI_PEGFIBABPFH_OFFSET UNITYSDK_OFFSET(0x175138C0)
#define GIABGLHKPJI_PFNLOAAKABK_OFFSET UNITYSDK_OFFSET(0x17517D90)
#define GIABGLHKPJI_PGOMDNAEKAM_OFFSET UNITYSDK_OFFSET(0x175155E0)
#define GIABGLHKPJI_UPDATE_OFFSET UNITYSDK_OFFSET(0x1C63D270)
#define GIABGLHKPJI__CTOR_OFFSET UNITYSDK_OFFSET(0x1C63D420)

inline static constexpr unsigned int GIABGLHKPJI_TypeDefinitionIndex = 78824;

class GIABGLHKPJI : public ::NDJOJFEBDBM
{
public:
	// static const ::System::Int32 NMGMFKFEGDP = 0x5; // 0x0
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIABGLHKPJI__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIABGLHKPJI_UPDATE_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIABGLHKPJI_LATEUPDATE_OFFSET))(this);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIABGLHKPJI_CFEMCKDOIEH_OFFSET))(this);
	}

	static ::System::Void MEGBMDNDNAG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIABGLHKPJI_MEGBMDNDNAG_OFFSET))();
	}

	static ::System::Void FCBEONCPPJK(::System::Collections::Generic::IEnumerable_1<::System::Int32>* JKOOFEEHNGG, ::System::Boolean GILPIIILAPN)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IEnumerable_1<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + GIABGLHKPJI_FCBEONCPPJK_OFFSET))(JKOOFEEHNGG, GILPIIILAPN);
	}

	static ::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_NCHMFOGDCLG_OFFSET))(BLCJIDCNOJE);
	}

	static ::System::Void NFHENNKPHIM(::System::Int32 FEIIEJMFOFL, ::System::Int32 FNEDLMGPLJN, ::System::Single JJDFNIIGKLD, ::System::Int32 GMMIOCPBGKF, ::OFPFOENFOAE MGLJIMHEEEM, ::System::Boolean NBOCKHMADAL, ::System::Boolean BOHADKIKAAN)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Single, ::System::Int32, ::OFPFOENFOAE, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + GIABGLHKPJI_NFHENNKPHIM_OFFSET))(FEIIEJMFOFL, FNEDLMGPLJN, JJDFNIIGKLD, GMMIOCPBGKF, MGLJIMHEEEM, NBOCKHMADAL, BOHADKIKAAN);
	}

	static ::System::Void FCBEONCPPJK_1(::System::Boolean GILPIIILAPN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + GIABGLHKPJI_FCBEONCPPJK_1_OFFSET))(GILPIIILAPN);
	}

	static ::System::Void JOKEMLKJIDE(::MoleMole::Battle::Entity* BLCJIDCNOJE, ::System::Int32 JNLKHNMEPEO)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Int32))((::PBYTE)hIl2Cpp + GIABGLHKPJI_JOKEMLKJIDE_OFFSET))(BLCJIDCNOJE, JNLKHNMEPEO);
	}

	static ::System::Void DOLPNCJBIAM(::JDBCEBNDPDL EDLHIBBHHIK, ::System::Single HFAHNEFJOKN)
	{
		return ((::System::Void(*)(::JDBCEBNDPDL, ::System::Single))((::PBYTE)hIl2Cpp + GIABGLHKPJI_DOLPNCJBIAM_OFFSET))(EDLHIBBHHIK, HFAHNEFJOKN);
	}

	static ::System::Void FLIFLELMGKC(::DJOOELOGLLF IACOPCAAPPF, ::System::Single PCHAJFOIPAG, ::System::Single MBEGGHCLOND, ::System::Int32 PBKNMHHCLMB, ::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::DJOOELOGLLF, ::System::Single, ::System::Single, ::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_FLIFLELMGKC_OFFSET))(IACOPCAAPPF, PCHAJFOIPAG, MBEGGHCLOND, PBKNMHHCLMB, BLCJIDCNOJE);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void ODFPBHOHIGF(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_ODFPBHOHIGF_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void HAAKFJHLFCA(::FINBKLLLFJO_KDHEKFMLAKA* HJONGEBNAHE, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::FINBKLLLFJO_KDHEKFMLAKA*, ::System::Int32))((::PBYTE)hIl2Cpp + GIABGLHKPJI_HAAKFJHLFCA_OFFSET))(HJONGEBNAHE, GFFMHPMPOKP);
	}

	static ::System::Void ABFPHGENKIG(::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_ABFPHGENKIG_OFFSET))(BLCJIDCNOJE);
	}

	static ::System::Void PAOEDNEIDNB(::System::Single JIFKLPMPILA, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::System::Single, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_PAOEDNEIDNB_OFFSET))(JIFKLPMPILA, GKLLGGAELNG);
	}

	static ::System::Void KGOHFEHLOEO(::MoleMole::Config::BaseProperty PJFKNDEJPGA, ::System::Double MBEGGHCLOND, ::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::MoleMole::Config::BaseProperty, ::System::Double, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_KGOHFEHLOEO_OFFSET))(PJFKNDEJPGA, MBEGGHCLOND, BLCJIDCNOJE);
	}

	static ::System::Boolean CNLNHKMLEEG(::JPPALFIMMFC_GIOAFGEMAMJ* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::JPPALFIMMFC_GIOAFGEMAMJ*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_CNLNHKMLEEG_OFFSET))(PHHDCIKMJBO);
	}

	static ::System::Void OGGHEPCPAAB(::System::Single PHKNDOEODBN, ::System::Single HINKHEJFHGF, ::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::System::Single, ::System::Single, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_OGGHEPCPAAB_OFFSET))(PHKNDOEODBN, HINKHEJFHGF, BLCJIDCNOJE);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIABGLHKPJI_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Void LDHKJCBNBBE(::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_LDHKJCBNBBE_OFFSET))(BLCJIDCNOJE);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void ENPAAIAFGFO(::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_ENPAAIAFGFO_OFFSET))(BLCJIDCNOJE);
	}

	static ::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_ANNJEGKCDHP_OFFSET))(DMBMCPBOMMH);
	}

	static ::System::Void EMOABLANNOB(::System::Int32 EIGKEMPDGDD, ::System::UInt32 PPBFFOGFOEO, ::System::Boolean BGJPOLMFDAA, ::MoleMole::Battle::Entity* DALNPOOPHEO, ::System::Int32 FNEDLMGPLJN, ::System::Int32 GMMIOCPBGKF, ::OFPFOENFOAE MGLJIMHEEEM, ::System::Single JJDFNIIGKLD)
	{
		return ((::System::Void(*)(::System::Int32, ::System::UInt32, ::System::Boolean, ::MoleMole::Battle::Entity*, ::System::Int32, ::System::Int32, ::OFPFOENFOAE, ::System::Single))((::PBYTE)hIl2Cpp + GIABGLHKPJI_EMOABLANNOB_OFFSET))(EIGKEMPDGDD, PPBFFOGFOEO, BGJPOLMFDAA, DALNPOOPHEO, FNEDLMGPLJN, GMMIOCPBGKF, MGLJIMHEEEM, JJDFNIIGKLD);
	}

	static ::System::Void BFJIIEDNNHH()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIABGLHKPJI_BFJIIEDNNHH_OFFSET))();
	}

	static ::System::Void CEMIGCPABAD(::DJOOELOGLLF IACOPCAAPPF, ::MoleMole::Battle::Entity* ECMJAOFGLBB, ::Il2CppArray<::System::Int32>* DEMAFMKJCCD, ::GIABGLHKPJI_PNJAHAJGIIM& param_3)
	{
		return ((::System::Void(*)(::DJOOELOGLLF, ::MoleMole::Battle::Entity*, ::Il2CppArray<::System::Int32>*, ::GIABGLHKPJI_PNJAHAJGIIM&))((::PBYTE)hIl2Cpp + GIABGLHKPJI_CEMIGCPABAD_OFFSET))(IACOPCAAPPF, ECMJAOFGLBB, DEMAFMKJCCD, param_3);
	}

	static ::System::Boolean JPOMCLJAMFI(::MoleMole::Battle::Entity* BOFIKMGHDHJ, ::MoleMole::Battle::Entity* BLCJIDCNOJE, ::System::Boolean& HBMJKCIMGLN)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Boolean&))((::PBYTE)hIl2Cpp + GIABGLHKPJI_JPOMCLJAMFI_OFFSET))(BOFIKMGHDHJ, BLCJIDCNOJE, HBMJKCIMGLN);
	}

	static ::System::Void HKNAGFKNKMB(::System::Int32 EIGKEMPDGDD)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + GIABGLHKPJI_HKNAGFKNKMB_OFFSET))(EIGKEMPDGDD);
	}

	static ::System::Void OAHHHNILMDJ(::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_OAHHHNILMDJ_OFFSET))(BLCJIDCNOJE);
	}

	static ::System::Boolean OIKCIPFAFMI(::DJOOELOGLLF IACOPCAAPPF, ::System::UInt32 PPBFFOGFOEO, ::MoleMole::Battle::Entity* BLCJIDCNOJE, ::Il2CppArray<::System::Int32>* DEMAFMKJCCD)
	{
		return ((::System::Boolean(*)(::DJOOELOGLLF, ::System::UInt32, ::MoleMole::Battle::Entity*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_OIKCIPFAFMI_OFFSET))(IACOPCAAPPF, PPBFFOGFOEO, BLCJIDCNOJE, DEMAFMKJCCD);
	}

	static ::System::Void MIJNHKCILLM(::LKNOBEPAMII* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::LKNOBEPAMII*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_MIJNHKCILLM_OFFSET))(CKIBKCOOHPF);
	}

	static ::System::Boolean LHJDONJPKMM(::System::Int32 EEIHAABEFME, ::System::Int32& GFFMHPMPOKP, ::System::Int32& HNKPIJBBEMN, ::System::Single& HNADDAHLIFJ)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Int32&, ::System::Int32&, ::System::Single&))((::PBYTE)hIl2Cpp + GIABGLHKPJI_LHJDONJPKMM_OFFSET))(EEIHAABEFME, GFFMHPMPOKP, HNKPIJBBEMN, HNADDAHLIFJ);
	}

	static ::System::Void LFKLJMFKHCA(::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_LFKLJMFKHCA_OFFSET))(BLCJIDCNOJE);
	}

	static ::System::Void NFHENNKPHIM_1(::System::Int32 FEIIEJMFOFL, ::System::Int32 FNEDLMGPLJN, ::System::Single JJDFNIIGKLD, ::System::Boolean NBOCKHMADAL, ::System::Boolean BOHADKIKAAN)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + GIABGLHKPJI_NFHENNKPHIM_1_OFFSET))(FEIIEJMFOFL, FNEDLMGPLJN, JJDFNIIGKLD, NBOCKHMADAL, BOHADKIKAAN);
	}

	static ::System::Void LLPPHOLIILF(::EBBIMNDILCO* CKIBKCOOHPF, ::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::EBBIMNDILCO*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_LLPPHOLIILF_OFFSET))(CKIBKCOOHPF, BLCJIDCNOJE);
	}

	static ::System::Void GHBNMNBDKGK(::System::Int32 HFDAAEKGDCK)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + GIABGLHKPJI_GHBNMNBDKGK_OFFSET))(HFDAAEKGDCK);
	}

	static ::System::Void CAAGAFEFBCA(::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_CAAGAFEFBCA_OFFSET))(BLCJIDCNOJE);
	}

	static ::System::Void CLHBLHBKBFM(::System::Int32 FEIIEJMFOFL, ::GIABGLHKPJI_OGMIHEJLAME ONKMLLCHOOF, ::System::Boolean NBOCKHMADAL, ::System::Boolean BOHADKIKAAN)
	{
		return ((::System::Void(*)(::System::Int32, ::GIABGLHKPJI_OGMIHEJLAME, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + GIABGLHKPJI_CLHBLHBKBFM_OFFSET))(FEIIEJMFOFL, ONKMLLCHOOF, NBOCKHMADAL, BOHADKIKAAN);
	}

	static ::System::Void OKHCEJEKJOG(::System::Boolean IELOGFDHGBM, ::System::Boolean PEIGINBPHPO, ::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Boolean, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_OKHCEJEKJOG_OFFSET))(IELOGFDHGBM, PEIGINBPHPO, BLCJIDCNOJE);
	}

	static ::System::Boolean OIKCIPFAFMI_1(::DJOOELOGLLF IACOPCAAPPF, ::System::UInt32 PPBFFOGFOEO, ::System::Boolean BGJPOLMFDAA, ::MoleMole::Battle::Entity* BLCJIDCNOJE, ::Il2CppArray<::System::Int32>* DEMAFMKJCCD)
	{
		return ((::System::Boolean(*)(::DJOOELOGLLF, ::System::UInt32, ::System::Boolean, ::MoleMole::Battle::Entity*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_OIKCIPFAFMI_1_OFFSET))(IACOPCAAPPF, PPBFFOGFOEO, BGJPOLMFDAA, BLCJIDCNOJE, DEMAFMKJCCD);
	}

	static ::System::Void OMHKFFMCNIH(::JPPALFIMMFC* IHHFPJKIILF)
	{
		return ((::System::Void(*)(::JPPALFIMMFC*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_OMHKFFMCNIH_OFFSET))(IHHFPJKIILF);
	}

	static ::System::Void HKNAGFKNKMB_1(::System::Int32 EIGKEMPDGDD, ::System::Int32 FNEDLMGPLJN, ::System::Int32 GMMIOCPBGKF, ::OFPFOENFOAE MGLJIMHEEEM, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Int32, ::OFPFOENFOAE, ::System::Single))((::PBYTE)hIl2Cpp + GIABGLHKPJI_HKNAGFKNKMB_1_OFFSET))(EIGKEMPDGDD, FNEDLMGPLJN, GMMIOCPBGKF, MGLJIMHEEEM, HNADDAHLIFJ);
	}

	static ::System::Int32 BFOHEEIAIKE(::DJOOELOGLLF IACOPCAAPPF, ::System::Single PCHAJFOIPAG, ::System::Single MBEGGHCLOND, ::System::Int32 PBKNMHHCLMB, ::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Int32(*)(::DJOOELOGLLF, ::System::Single, ::System::Single, ::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_BFOHEEIAIKE_OFFSET))(IACOPCAAPPF, PCHAJFOIPAG, MBEGGHCLOND, PBKNMHHCLMB, BLCJIDCNOJE);
	}

	static ::System::Void FPJNNCCLCMJ(::JPPALFIMMFC* ODBKMIHGLJO)
	{
		return ((::System::Void(*)(::JPPALFIMMFC*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_FPJNNCCLCMJ_OFFSET))(ODBKMIHGLJO);
	}

	static ::System::Void KKOGALCOKNA(::MoleMole::Config::BaseProperty PJFKNDEJPGA, ::System::Double MBEGGHCLOND, ::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::MoleMole::Config::BaseProperty, ::System::Double, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_KKOGALCOKNA_OFFSET))(PJFKNDEJPGA, MBEGGHCLOND, BLCJIDCNOJE);
	}

	static ::System::Void EHPPCGLDCPK(::JPPALFIMMFC* ODBKMIHGLJO)
	{
		return ((::System::Void(*)(::JPPALFIMMFC*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_EHPPCGLDCPK_OFFSET))(ODBKMIHGLJO);
	}

	static ::System::Void OJNMADDJBKJ(::CELGCNHJKFD* CKIBKCOOHPF, ::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::CELGCNHJKFD*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_OJNMADDJBKJ_OFFSET))(CKIBKCOOHPF, BLCJIDCNOJE);
	}

	static ::System::Void AODEPGMLBMG(::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_AODEPGMLBMG_OFFSET))(BLCJIDCNOJE);
	}

	static ::System::Void MNDHNFKCFKF(::System::UInt32 BCBJPOIBIGD, ::MoleMole::Config::BaseProperty PJFKNDEJPGA, ::System::String* NAIKKEBNDFI, ::System::Double PCHAJFOIPAG, ::System::Double MBEGGHCLOND, ::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::System::UInt32, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Double, ::System::Double, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_MNDHNFKCFKF_OFFSET))(BCBJPOIBIGD, PJFKNDEJPGA, NAIKKEBNDFI, PCHAJFOIPAG, MBEGGHCLOND, BLCJIDCNOJE);
	}

	static ::System::Void KAFDPMOJIGC(::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_KAFDPMOJIGC_OFFSET))(BLCJIDCNOJE);
	}

	static ::System::Void DAOCCKOOBPG(::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_DAOCCKOOBPG_OFFSET))(BLCJIDCNOJE);
	}

	static ::System::Void OFOIGDAGPGB(::DJOOELOGLLF IACOPCAAPPF, ::MoleMole::Battle::Entity* BLCJIDCNOJE, ::Il2CppArray<::System::Int32>* DEMAFMKJCCD)
	{
		return ((::System::Void(*)(::DJOOELOGLLF, ::MoleMole::Battle::Entity*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_OFOIGDAGPGB_OFFSET))(IACOPCAAPPF, BLCJIDCNOJE, DEMAFMKJCCD);
	}

	static ::System::Boolean EHDLOJDADFD(::FMBNFPJMLKH* CDAAIFNAIMO, ::System::Single PCHAJFOIPAG, ::System::Single MBEGGHCLOND, ::System::Int32 PBKNMHHCLMB, ::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Boolean(*)(::FMBNFPJMLKH*, ::System::Single, ::System::Single, ::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_EHDLOJDADFD_OFFSET))(CDAAIFNAIMO, PCHAJFOIPAG, MBEGGHCLOND, PBKNMHHCLMB, BLCJIDCNOJE);
	}

	static ::System::Void CLFJBOCEFMB(::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_CLFJBOCEFMB_OFFSET))(BLCJIDCNOJE);
	}

	static ::System::Void NLDHHJJLGHN(::Nap::NapECS::EcsEntity* DALNPOOPHEO)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_NLDHHJJLGHN_OFFSET))(DALNPOOPHEO);
	}

	static ::System::Void HHMOAHPNIPF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIABGLHKPJI_HHMOAHPNIPF_OFFSET))();
	}

	static ::System::Void JAOHJCHNKDE(::FMHCEPEBFEC* CKIBKCOOHPF, ::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::FMHCEPEBFEC*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_JAOHJCHNKDE_OFFSET))(CKIBKCOOHPF, BLCJIDCNOJE);
	}

	static ::System::Void CADLFCDEKFA(::MoleMole::Battle::Entity* BOFIKMGHDHJ, ::System::Boolean FCNJBPKNIHA, ::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Boolean, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_CADLFCDEKFA_OFFSET))(BOFIKMGHDHJ, FCNJBPKNIHA, BLCJIDCNOJE);
	}

	static ::System::Void NHGMIBHGBHG(::DGDGCIIGGCO* FFJPLNEIAFP)
	{
		return ((::System::Void(*)(::DGDGCIIGGCO*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_NHGMIBHGBHG_OFFSET))(FFJPLNEIAFP);
	}

	static ::System::Boolean OGGNIDKPOMH(::GIABGLHKPJI_MAGEIPEDLCG PHHDCIKMJBO, ::System::Action_1<::System::Object*>* LLFPLAKAHMK, ::Il2CppArray<::System::Int32>* DEMAFMKJCCD)
	{
		return ((::System::Boolean(*)(::GIABGLHKPJI_MAGEIPEDLCG, ::System::Action_1<::System::Object*>*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_OGGNIDKPOMH_OFFSET))(PHHDCIKMJBO, LLFPLAKAHMK, DEMAFMKJCCD);
	}

	static ::System::Boolean OIKCIPFAFMI_2(::DJOOELOGLLF IACOPCAAPPF, ::MoleMole::Battle::Entity* BLCJIDCNOJE, ::Il2CppArray<::System::Int32>* DEMAFMKJCCD)
	{
		return ((::System::Boolean(*)(::DJOOELOGLLF, ::MoleMole::Battle::Entity*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_OIKCIPFAFMI_2_OFFSET))(IACOPCAAPPF, BLCJIDCNOJE, DEMAFMKJCCD);
	}

	static ::System::Void PEGFIBABPFH(::MoleMole::Config::BaseProperty PJFKNDEJPGA, ::System::Double MBEGGHCLOND, ::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::MoleMole::Config::BaseProperty, ::System::Double, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_PEGFIBABPFH_OFFSET))(PJFKNDEJPGA, MBEGGHCLOND, BLCJIDCNOJE);
	}

	static ::System::Void HDMOAPABGMN(::LEJAFLOMBCN* CKIBKCOOHPF, ::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::LEJAFLOMBCN*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_HDMOAPABGMN_OFFSET))(CKIBKCOOHPF, BLCJIDCNOJE);
	}

	static ::System::Void IKHIDPLNKGF(::PAOHFLCDGHA* FHBBPMAGMII, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PAOHFLCDGHA*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_IKHIDPLNKGF_OFFSET))(FHBBPMAGMII, GKLLGGAELNG);
	}

	static ::System::Void INBOACDPDGI(::FINBKLLLFJO_KDHEKFMLAKA* HJONGEBNAHE, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::FINBKLLLFJO_KDHEKFMLAKA*, ::System::Int32))((::PBYTE)hIl2Cpp + GIABGLHKPJI_INBOACDPDGI_OFFSET))(HJONGEBNAHE, GFFMHPMPOKP);
	}

	static ::System::Void JNDDFLOMLLJ(::System::UInt32 JDJHONKJOHM, ::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::System::UInt32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_JNDDFLOMLLJ_OFFSET))(JDJHONKJOHM, BLCJIDCNOJE);
	}

	static ::System::Void PFNLOAAKABK(::HJNHFCNFLPK* IPHEKHLDMAD, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJNHFCNFLPK*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_PFNLOAAKABK_OFFSET))(IPHEKHLDMAD, GKLLGGAELNG);
	}

	static ::System::Void OEDKJGMCKHA(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_OEDKJGMCKHA_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void JJGIOHOJCCM(::JPPALFIMMFC* IHHFPJKIILF)
	{
		return ((::System::Void(*)(::JPPALFIMMFC*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_JJGIOHOJCCM_OFFSET))(IHHFPJKIILF);
	}

	static ::System::Void OPPOLHJGOJH(::CMIIFPHJMEJ* NPLKHJNKDIK)
	{
		return ((::System::Void(*)(::CMIIFPHJMEJ*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_OPPOLHJGOJH_OFFSET))(NPLKHJNKDIK);
	}

	static ::System::Void IJOLINPDHAI(::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_IJOLINPDHAI_OFFSET))(BLCJIDCNOJE);
	}

	static ::System::Void NNLFHFMCKIN(::JPPALFIMMFC* IHHFPJKIILF, ::System::Collections::Generic::List_1<::System::Int32>* OEGEJGEPMFG)
	{
		return ((::System::Void(*)(::JPPALFIMMFC*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_NNLFHFMCKIN_OFFSET))(IHHFPJKIILF, OEGEJGEPMFG);
	}

	static ::System::Boolean EPKPBINFGKK(::DJOOELOGLLF IACOPCAAPPF, ::MoleMole::Battle::Entity* BLCJIDCNOJE, ::System::Action_1<::System::Int32>* LLFPLAKAHMK, ::Il2CppArray<::System::Int32>* DEMAFMKJCCD)
	{
		return ((::System::Boolean(*)(::DJOOELOGLLF, ::MoleMole::Battle::Entity*, ::System::Action_1<::System::Int32>*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_EPKPBINFGKK_OFFSET))(IACOPCAAPPF, BLCJIDCNOJE, LLFPLAKAHMK, DEMAFMKJCCD);
	}

	static ::System::Void HFJMMGPBGKA(::LPIFJMMBJMG* CKIBKCOOHPF, ::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::LPIFJMMBJMG*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_HFJMMGPBGKA_OFFSET))(CKIBKCOOHPF, BLCJIDCNOJE);
	}

	static ::System::Void KFDDOCNPJOO(::BAOFILPHGHP* CKIBKCOOHPF, ::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::BAOFILPHGHP*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_KFDDOCNPJOO_OFFSET))(CKIBKCOOHPF, BLCJIDCNOJE);
	}

	static ::System::Void IINPEALAHEJ(::JPPALFIMMFC* ODBKMIHGLJO)
	{
		return ((::System::Void(*)(::JPPALFIMMFC*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_IINPEALAHEJ_OFFSET))(ODBKMIHGLJO);
	}

	static ::System::Void OOCFCPFGHBH(::MoleMole::Config::BaseProperty PJFKNDEJPGA, ::System::Double MBEGGHCLOND, ::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::MoleMole::Config::BaseProperty, ::System::Double, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_OOCFCPFGHBH_OFFSET))(PJFKNDEJPGA, MBEGGHCLOND, BLCJIDCNOJE);
	}

	static ::System::Void NCMDIKANFHH(::System::Int32 EIGKEMPDGDD, ::System::UInt32 PPBFFOGFOEO, ::System::Boolean BGJPOLMFDAA)
	{
		return ((::System::Void(*)(::System::Int32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + GIABGLHKPJI_NCMDIKANFHH_OFFSET))(EIGKEMPDGDD, PPBFFOGFOEO, BGJPOLMFDAA);
	}

	static ::System::Void HBBLIBJBNCK(::System::Int32 BONJPKKOKFK, ::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_HBBLIBJBNCK_OFFSET))(BONJPKKOKFK, BLCJIDCNOJE);
	}

	static ::System::Void PGOMDNAEKAM(::System::Int32 EIGKEMPDGDD, ::System::Int32 KIIBMJHNODP, ::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_PGOMDNAEKAM_OFFSET))(EIGKEMPDGDD, KIIBMJHNODP, BLCJIDCNOJE);
	}

	static ::System::Void OPMFDPPOHPM(::MoleMole::Battle::Entity* BOFIKMGHDHJ, ::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GIABGLHKPJI_OPMFDPPOHPM_OFFSET))(BOFIKMGHDHJ, BLCJIDCNOJE);
	}

	static ::System::Void IBCGPPOPECD(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* EEAPHDGOIEE, ::System::Int32 FEIIEJMFOFL, ::GIABGLHKPJI_OGMIHEJLAME ONKMLLCHOOF)
	{
		return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*, ::System::Int32, ::GIABGLHKPJI_OGMIHEJLAME))((::PBYTE)hIl2Cpp + GIABGLHKPJI_IBCGPPOPECD_OFFSET))(EEAPHDGOIEE, FEIIEJMFOFL, ONKMLLCHOOF);
	}
};
