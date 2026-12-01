#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCCLKJDLIIM_1.h"
#include "unitysdk/HEIMOBDKOFK.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessPieceSizeType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/IIJKOHNAOPH_MCGNFFGEDIC.h"
#include "unitysdk/IPHOOFAEGLJ.h"
#include "unitysdk/ONNJNOGJPJM.h"
#include "unitysdk/UnityEngine/Rect.h"

class AKHJKPKCKHE;
class ALFEDBPCABI;
class ANMFFGFKDGJ;
class BHGIEGMOPHL;
class EJDDAENDHCO;
class EPMAEMHNBDJ;
class FLIAIFKGEGI;
class IIJKOHNAOPH_NIFDACKCKLB;
class LCFIEGFNNHK;
class MDBEEJMAGHM;
namespace MoleMole::Config { class ConfigHollowChessboard; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
template <typename T> class AJPMONBDCCH_1;

#define IIJKOHNAOPH_ABMMOFFPEFI_1_OFFSET UNITYSDK_OFFSET(0x1CB39D10)
#define IIJKOHNAOPH_ABMMOFFPEFI_OFFSET UNITYSDK_OFFSET(0x1CB38350)
#define IIJKOHNAOPH_ALEBFBABGIG_OFFSET UNITYSDK_OFFSET(0x1CB38680)
#define IIJKOHNAOPH_AMFFBFHBAJJ_OFFSET UNITYSDK_OFFSET(0x1CB36F00)
#define IIJKOHNAOPH_BCLJCJEOCPJ_OFFSET UNITYSDK_OFFSET(0x1CB3B730)
#define IIJKOHNAOPH_BKGHHKPHOHO_OFFSET UNITYSDK_OFFSET(0x1CB396B0)
#define IIJKOHNAOPH_CBOOHKJKCOP_OFFSET UNITYSDK_OFFSET(0x1CB38580)
#define IIJKOHNAOPH_CCKNKNOADBB_OFFSET UNITYSDK_OFFSET(0x1CB38860)
#define IIJKOHNAOPH_CEHNEAHMPDL_OFFSET UNITYSDK_OFFSET(0x1CB3A900)
#define IIJKOHNAOPH_CGGMHIDEKCM_OFFSET UNITYSDK_OFFSET(0x1CB367A0)
#define IIJKOHNAOPH_CPKFAAMDFJO_1_OFFSET UNITYSDK_OFFSET(0x1CB38CB0)
#define IIJKOHNAOPH_CPKFAAMDFJO_OFFSET UNITYSDK_OFFSET(0x1CB37640)
#define IIJKOHNAOPH_DCBJKOBMPHB_OFFSET UNITYSDK_OFFSET(0x1CB39230)
#define IIJKOHNAOPH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1CB36270)
#define IIJKOHNAOPH_DMGAJBCLHNB_OFFSET UNITYSDK_OFFSET(0x1CB3B5A0)
#define IIJKOHNAOPH_EKHKDIACIAG_OFFSET UNITYSDK_OFFSET(0x1CB36E00)
#define IIJKOHNAOPH_ELLKOJGHPAL_OFFSET UNITYSDK_OFFSET(0x1CB3B590)
#define IIJKOHNAOPH_EPBGJJKOJGL_OFFSET UNITYSDK_OFFSET(0x1CB39E20)
#define IIJKOHNAOPH_EPJNPBFLPCM_OFFSET UNITYSDK_OFFSET(0x1CB3A370)
#define IIJKOHNAOPH_FAEDPDGIMGB_OFFSET UNITYSDK_OFFSET(0x1CB36730)
#define IIJKOHNAOPH_FECHNGNNCEM_OFFSET UNITYSDK_OFFSET(0x1CB36660)
#define IIJKOHNAOPH_FNCNLIGFPOL_OFFSET UNITYSDK_OFFSET(0x1CB382C0)
#define IIJKOHNAOPH_FPOHBNOIAND_OFFSET UNITYSDK_OFFSET(0x1CB39F00)
#define IIJKOHNAOPH_GGBDNOCOMDD_OFFSET UNITYSDK_OFFSET(0x1CB39F80)
#define IIJKOHNAOPH_GHNNBIMNGHO_OFFSET UNITYSDK_OFFSET(0x1CB38AB0)
#define IIJKOHNAOPH_GJMLJDPCKJD_OFFSET UNITYSDK_OFFSET(0x1CB3A090)
#define IIJKOHNAOPH_HKNEPBKDLPE_OFFSET UNITYSDK_OFFSET(0x1CB36E10)
#define IIJKOHNAOPH_HOEFCHDKLEE_OFFSET UNITYSDK_OFFSET(0x1CB3A7A0)
#define IIJKOHNAOPH_IBEDKIHBLNE_OFFSET UNITYSDK_OFFSET(0x1CB3B0C0)
#define IIJKOHNAOPH_IFCJDJNLOMP_1_OFFSET UNITYSDK_OFFSET(0x1CB36A10)
#define IIJKOHNAOPH_IFCJDJNLOMP_OFFSET UNITYSDK_OFFSET(0x1CB36870)
#define IIJKOHNAOPH_IHLLPGGOAOA_OFFSET UNITYSDK_OFFSET(0x1CB39E70)
#define IIJKOHNAOPH_JBAAHAJCELM_OFFSET UNITYSDK_OFFSET(0x1CB3B940)
#define IIJKOHNAOPH_JDJICBBBHDC_OFFSET UNITYSDK_OFFSET(0x1CB36E80)
#define IIJKOHNAOPH_JEKGLKGBAJO_OFFSET UNITYSDK_OFFSET(0x1CB3A6B0)
#define IIJKOHNAOPH_JNHCINKAGAE_OFFSET UNITYSDK_OFFSET(0x1CB39EF0)
#define IIJKOHNAOPH_KFBKEBOFFAJ_OFFSET UNITYSDK_OFFSET(0x1CB36F10)
#define IIJKOHNAOPH_KLKMPJIKPIE_OFFSET UNITYSDK_OFFSET(0x1CB3A780)
#define IIJKOHNAOPH_KMIKKNPBJNO_OFFSET UNITYSDK_OFFSET(0x1CB3A190)
#define IIJKOHNAOPH_KOAJCGJGAGB_OFFSET UNITYSDK_OFFSET(0x1CB36B60)
#define IIJKOHNAOPH_KPHLGCNGCOF_OFFSET UNITYSDK_OFFSET(0x1CB372B0)
#define IIJKOHNAOPH_LCLNGFDAODE_OFFSET UNITYSDK_OFFSET(0x1CB3B920)
#define IIJKOHNAOPH_LIOJHCHILEO_OFFSET UNITYSDK_OFFSET(0x1CB3B0A0)
#define IIJKOHNAOPH_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1CB3B020)
#define IIJKOHNAOPH_MBNHHKHGFIN_OFFSET UNITYSDK_OFFSET(0x1CB3B510)
#define IIJKOHNAOPH_MLCNNJAMNPA_OFFSET UNITYSDK_OFFSET(0x1CB3A230)
#define IIJKOHNAOPH_MLNCPKLFNNJ_OFFSET UNITYSDK_OFFSET(0x1CB38D80)
#define IIJKOHNAOPH_NBEPGGAKAID_OFFSET UNITYSDK_OFFSET(0x1CB3A9E0)
#define IIJKOHNAOPH_NCJMANOIFFH_OFFSET UNITYSDK_OFFSET(0x1CB36420)
#define IIJKOHNAOPH_NEDPAIAPLAI_OFFSET UNITYSDK_OFFSET(0x1CB36680)
#define IIJKOHNAOPH_NPBIBKABECF_OFFSET UNITYSDK_OFFSET(0x1CB36D80)
#define IIJKOHNAOPH_OJECFIABJJC_OFFSET UNITYSDK_OFFSET(0x1CB39160)
#define IIJKOHNAOPH_PGAEHBHEBHN_OFFSET UNITYSDK_OFFSET(0x1CB3B4B0)
#define IIJKOHNAOPH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB35F70)

inline static constexpr unsigned int IIJKOHNAOPH_TypeDefinitionIndex = 92582;

class IIJKOHNAOPH : public ::System::Object
{
public:
	static ::IIJKOHNAOPH_NIFDACKCKLB** StaticGet_KGKBDLFOJAG()
	{
		return (::IIJKOHNAOPH_NIFDACKCKLB**)Il2CppClass::FromTypeDefinitionIndex(IIJKOHNAOPH_TypeDefinitionIndex)->GetStaticField(0x3E120);
	}
	static ::MoleMole::Config::ConfigHollowChessboard** StaticGet_INJMFJHCBNE()
	{
		return (::MoleMole::Config::ConfigHollowChessboard**)Il2CppClass::FromTypeDefinitionIndex(IIJKOHNAOPH_TypeDefinitionIndex)->GetStaticField(0x3E128);
	}
	// static const ::System::Int32 MOLFNEIOONE = 0x1E; // 0x0
	::System::Action_1<::EPMAEMHNBDJ*>* ABDPKCCHEFP; // 0x10
	::System::Action_1<::EPMAEMHNBDJ*>* LCGAPNMBDKO; // 0x18
	::System::Action_1<::EPMAEMHNBDJ*>* AFJONEGOGPI; // 0x20
	::LCFIEGFNNHK* MIKBNKLBPLO; // 0x28
	::EJDDAENDHCO* KPEDNAHNKPJ; // 0x30
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::BCCLKJDLIIM_1<::HEIMOBDKOFK>>* IMPMMBEIIAA; // 0x38
	::System::Collections::Generic::HashSet_1<::MoleMole::HollowChessboard::HollowCell>* HHHDHOLHKFL; // 0x40
	::System::Action* AMJJMICCCFC; // 0x48
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* FNFGCHFPEKH; // 0x50
	::FLIAIFKGEGI* EPCLBDEECMI; // 0x58
	::ALFEDBPCABI* LMGAFIBMHHH; // 0x60
	::System::Action_1<::MoleMole::HollowChessboard::HollowCell>* KGMOKCPELLJ; // 0x68
	::BHGIEGMOPHL* BEIAJPENMAA; // 0x70
	::AKHJKPKCKHE* DPLHKKLKKBN; // 0x78
	::AJPMONBDCCH_1<::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*>* LIIGDGJCMAI; // 0x80
	::MDBEEJMAGHM* MMPJGFLAIKI; // 0x88
	::System::Boolean _GOGKJGHKABG_k__BackingField; // 0x90
	::System::Boolean OLLLIDJOBCF; // 0x91
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector3 _MDEIMDILENF_k__BackingField; // 0x94
	::System::Int32 BLKOMPJCNEH; // 0xA0
	::UnityEngine::Matrix4x4 IOLFPEJDHDG; // 0xA4
	::UnityEngine::Vector3 _GONILMPBMHN_k__BackingField; // 0xE4
	::System::Single LBKPOPEGPFH; // 0xF0

	::System::Void _ctor(::MoleMole::Config::ConfigHollowChessboard* AEAOBOAOGPJ, ::AKHJKPKCKHE* EONIFEJFDKA, ::LCFIEGFNNHK* INDNEFPOFCJ, ::MDBEEJMAGHM* LPCGOFLANME, ::EJDDAENDHCO* LACABAFFHAP, ::BHGIEGMOPHL* OMKIKONMMLD, ::FLIAIFKGEGI* PCEIABGMBMD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard*, ::AKHJKPKCKHE*, ::LCFIEGFNNHK*, ::MDBEEJMAGHM*, ::EJDDAENDHCO*, ::BHGIEGMOPHL*, ::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + IIJKOHNAOPH__CTOR_OFFSET))(this, AEAOBOAOGPJ, EONIFEJFDKA, INDNEFPOFCJ, LPCGOFLANME, LACABAFFHAP, OMKIKONMMLD, PCEIABGMBMD);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_DISPOSE_OFFSET))(this);
	}

	::System::Void NCJMANOIFFH(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_NCJMANOIFFH_OFFSET))(this, NFFGCGIEKIO);
	}

	::System::Void FECHNGNNCEM(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_FECHNGNNCEM_OFFSET))(this, HNKPIJBBEMN);
	}

	::LCFIEGFNNHK* NEDPAIAPLAI()
	{
		return ((::LCFIEGFNNHK*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_NEDPAIAPLAI_OFFSET))(this);
	}

	::System::Void FAEDPDGIMGB(::MoleMole::HollowChessPieceSizeType EDLHIBBHHIK, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessPieceSizeType, ::System::Int32))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_FAEDPDGIMGB_OFFSET))(this, EDLHIBBHHIK, GFFMHPMPOKP);
	}

	::ANMFFGFKDGJ* CGGMHIDEKCM(::EPMAEMHNBDJ* KJHCACIPENN)
	{
		return ((::ANMFFGFKDGJ*(*)(::PVOID, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_CGGMHIDEKCM_OFFSET))(this, KJHCACIPENN);
	}

	::System::Void IFCJDJNLOMP(::EPMAEMHNBDJ* KJHCACIPENN)
	{
		return ((::System::Void(*)(::PVOID, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_IFCJDJNLOMP_OFFSET))(this, KJHCACIPENN);
	}

	::System::Void KOAJCGJGAGB(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::HEIMOBDKOFK PHMDHAPANBN, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::HEIMOBDKOFK, ::System::Boolean))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_KOAJCGJGAGB_OFFSET))(this, NFFGCGIEKIO, PHMDHAPANBN, HNKPIJBBEMN);
	}

	::System::Boolean NPBIBKABECF(::EPMAEMHNBDJ* MOIMEAFDJHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_NPBIBKABECF_OFFSET))(this, MOIMEAFDJHG);
	}

	::EJDDAENDHCO* EKHKDIACIAG()
	{
		return ((::EJDDAENDHCO*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_EKHKDIACIAG_OFFSET))(this);
	}

	::System::Boolean HKNEPBKDLPE(::EPMAEMHNBDJ* KJHCACIPENN)
	{
		return ((::System::Boolean(*)(::PVOID, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_HKNEPBKDLPE_OFFSET))(this, KJHCACIPENN);
	}

	::LCFIEGFNNHK* AMFFBFHBAJJ()
	{
		return ((::LCFIEGFNNHK*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_AMFFBFHBAJJ_OFFSET))(this);
	}

	::System::Collections::Generic::HashSet_1<::MoleMole::HollowChessboard::HollowCell>* KFBKEBOFFAJ()
	{
		return ((::System::Collections::Generic::HashSet_1<::MoleMole::HollowChessboard::HollowCell>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_KFBKEBOFFAJ_OFFSET))(this);
	}

	::System::Boolean CPKFAAMDFJO(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* LMDLIOAEHGK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_CPKFAAMDFJO_OFFSET))(this, LMDLIOAEHGK);
	}

	::System::Void ABMMOFFPEFI(::EPMAEMHNBDJ* MOIMEAFDJHG)
	{
		return ((::System::Void(*)(::PVOID, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_ABMMOFFPEFI_OFFSET))(this, MOIMEAFDJHG);
	}

	::System::Void CCKNKNOADBB(::System::Collections::Generic::List_1<::EPMAEMHNBDJ*>* GIJPJIJGKLH, ::System::Collections::Generic::List_1<::EPMAEMHNBDJ*>* JGBJIGPPACA, ::System::Action_1<::EPMAEMHNBDJ*>* AHNPJOCMLEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::EPMAEMHNBDJ*>*, ::System::Collections::Generic::List_1<::EPMAEMHNBDJ*>*, ::System::Action_1<::EPMAEMHNBDJ*>*))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_CCKNKNOADBB_OFFSET))(this, GIJPJIJGKLH, JGBJIGPPACA, AHNPJOCMLEI);
	}

	::System::Void GHNNBIMNGHO(::System::Single JIFKLPMPILA, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_GHNNBIMNGHO_OFFSET))(this, JIFKLPMPILA, NFFGCGIEKIO);
	}

	::System::Boolean CPKFAAMDFJO_1(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_CPKFAAMDFJO_1_OFFSET))(this, NFFGCGIEKIO);
	}

	::System::Void MLNCPKLFNNJ(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_MLNCPKLFNNJ_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void OJECFIABJJC(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::System::Boolean HIJJOFLPHDN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::System::Boolean))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_OJECFIABJJC_OFFSET))(this, NFFGCGIEKIO, HIJJOFLPHDN);
	}

	::System::Void DCBJKOBMPHB(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_DCBJKOBMPHB_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void ABMMOFFPEFI_1(::EPMAEMHNBDJ* MOIMEAFDJHG, ::System::Boolean NMHDIPLJMNE)
	{
		return ((::System::Void(*)(::PVOID, ::EPMAEMHNBDJ*, ::System::Boolean))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_ABMMOFFPEFI_1_OFFSET))(this, MOIMEAFDJHG, NMHDIPLJMNE);
	}

	::System::Boolean EPBGJJKOJGL(::EPMAEMHNBDJ* LIAKPCCGNHN)
	{
		return ((::System::Boolean(*)(::PVOID, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_EPBGJJKOJGL_OFFSET))(this, LIAKPCCGNHN);
	}

	::System::Void IHLLPGGOAOA(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_IHLLPGGOAOA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean JNHCINKAGAE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_JNHCINKAGAE_OFFSET))(this);
	}

	::System::Void FPOHBNOIAND(::EPMAEMHNBDJ* KJHCACIPENN, ::ANMFFGFKDGJ* HFPALBLPPOO)
	{
		return ((::System::Void(*)(::PVOID, ::EPMAEMHNBDJ*, ::ANMFFGFKDGJ*))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_FPOHBNOIAND_OFFSET))(this, KJHCACIPENN, HFPALBLPPOO);
	}

	::UnityEngine::Transform* GJMLJDPCKJD(::EPMAEMHNBDJ* KJHCACIPENN)
	{
		return ((::UnityEngine::Transform*(*)(::PVOID, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_GJMLJDPCKJD_OFFSET))(this, KJHCACIPENN);
	}

	::System::Void GGBDNOCOMDD(::EPMAEMHNBDJ* KJHCACIPENN)
	{
		return ((::System::Void(*)(::PVOID, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_GGBDNOCOMDD_OFFSET))(this, KJHCACIPENN);
	}

	::System::Boolean KMIKKNPBJNO(::EPMAEMHNBDJ* MOIMEAFDJHG, ::System::Boolean BOMKBNMECEL)
	{
		return ((::System::Boolean(*)(::PVOID, ::EPMAEMHNBDJ*, ::System::Boolean))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_KMIKKNPBJNO_OFFSET))(this, MOIMEAFDJHG, BOMKBNMECEL);
	}

	static ::System::Void IFCJDJNLOMP_1(::EPMAEMHNBDJ* KJHCACIPENN, ::Il2CppArray<::UnityEngine::Vector3>* DFBIBIDMFII, ::System::Collections::Generic::HashSet_1<::MoleMole::HollowChessboard::HollowCell>* GLGLDJLPKOA, ::System::Func_2<::EPMAEMHNBDJ*, ::System::Boolean>* CDAAIFNAIMO)
	{
		return ((::System::Void(*)(::EPMAEMHNBDJ*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Collections::Generic::HashSet_1<::MoleMole::HollowChessboard::HollowCell>*, ::System::Func_2<::EPMAEMHNBDJ*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_IFCJDJNLOMP_1_OFFSET))(KJHCACIPENN, DFBIBIDMFII, GLGLDJLPKOA, CDAAIFNAIMO);
	}

	::System::Void MLCNNJAMNPA(::System::Single JIFKLPMPILA, ::System::Single LHPBAGCFALE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_MLCNNJAMNPA_OFFSET))(this, JIFKLPMPILA, LHPBAGCFALE);
	}

	::System::Void EPJNPBFLPCM(::MoleMole::HollowChessboard::HollowCell PNINDMPCMCO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_EPJNPBFLPCM_OFFSET))(this, PNINDMPCMCO);
	}

	::System::Boolean CBOOHKJKCOP(::EPMAEMHNBDJ* MOIMEAFDJHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_CBOOHKJKCOP_OFFSET))(this, MOIMEAFDJHG);
	}

	::System::Void JEKGLKGBAJO(::EPMAEMHNBDJ* MOIMEAFDJHG)
	{
		return ((::System::Void(*)(::PVOID, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_JEKGLKGBAJO_OFFSET))(this, MOIMEAFDJHG);
	}

	::System::Void KLKMPJIKPIE(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_KLKMPJIKPIE_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Void HOEFCHDKLEE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IIJKOHNAOPH_HOEFCHDKLEE_OFFSET))();
	}

	::MoleMole::HollowChessboard::HollowCell CEHNEAHMPDL(::UnityEngine::Vector3 NIDIPFPEPPK)
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_CEHNEAHMPDL_OFFSET))(this, NIDIPFPEPPK);
	}

	::ONNJNOGJPJM NBEPGGAKAID(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::MoleMole::HollowChessPieceSizeType CFJBLHEGAAM)
	{
		return ((::ONNJNOGJPJM(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessPieceSizeType))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_NBEPGGAKAID_OFFSET))(this, NFFGCGIEKIO, CFJBLHEGAAM);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA, ::System::Single LHPBAGCFALE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA, LHPBAGCFALE);
	}

	::UnityEngine::Vector3 LIOJHCHILEO()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_LIOJHCHILEO_OFFSET))(this);
	}

	::System::Void BKGHHKPHOHO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_BKGHHKPHOHO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void IBEDKIHBLNE(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::IPHOOFAEGLJ NGLIEGDCCKA, ::IIJKOHNAOPH_MCGNFFGEDIC& param_2)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::IPHOOFAEGLJ, ::IIJKOHNAOPH_MCGNFFGEDIC&))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_IBEDKIHBLNE_OFFSET))(this, NFFGCGIEKIO, NGLIEGDCCKA, param_2);
	}

	::UnityEngine::Rect KPHLGCNGCOF()
	{
		return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_KPHLGCNGCOF_OFFSET))(this);
	}

	::System::Void PGAEHBHEBHN(::EPMAEMHNBDJ* MOIMEAFDJHG)
	{
		return ((::System::Void(*)(::PVOID, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_PGAEHBHEBHN_OFFSET))(this, MOIMEAFDJHG);
	}

	::System::Void MBNHHKHGFIN(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_MBNHHKHGFIN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ELLKOJGHPAL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_ELLKOJGHPAL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DMGAJBCLHNB(::UnityEngine::Transform* FLMBHOFPEPN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_DMGAJBCLHNB_OFFSET))(this, FLMBHOFPEPN);
	}

	::System::Void BCLJCJEOCPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_BCLJCJEOCPJ_OFFSET))(this);
	}

	::UnityEngine::Vector3 LCLNGFDAODE()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_LCLNGFDAODE_OFFSET))(this);
	}

	::System::Void JDJICBBBHDC(::EPMAEMHNBDJ* KJHCACIPENN)
	{
		return ((::System::Void(*)(::PVOID, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_JDJICBBBHDC_OFFSET))(this, KJHCACIPENN);
	}

	::System::Void FNCNLIGFPOL(::MoleMole::HollowChessboard::HollowCell CONEJGHMFOC, ::IIJKOHNAOPH_MCGNFFGEDIC& param_1)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::IIJKOHNAOPH_MCGNFFGEDIC&))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_FNCNLIGFPOL_OFFSET))(this, CONEJGHMFOC, param_1);
	}

	::System::Void ALEBFBABGIG(::EPMAEMHNBDJ* KJHCACIPENN)
	{
		return ((::System::Void(*)(::PVOID, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_ALEBFBABGIG_OFFSET))(this, KJHCACIPENN);
	}

	::System::Void JBAAHAJCELM(::System::Single JIFKLPMPILA, ::System::Single LHPBAGCFALE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_JBAAHAJCELM_OFFSET))(this, JIFKLPMPILA, LHPBAGCFALE);
	}
};
