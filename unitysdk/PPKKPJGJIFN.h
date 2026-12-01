#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHPJLBNEHEN.h"
#include "unitysdk/DGKJCMHEBGB.h"
#include "unitysdk/FJGDKDODDHD.h"
#include "unitysdk/LAMJPJGEOHE.h"
#include "unitysdk/LMKECBNMBGL.h"
#include "unitysdk/MAMEJIIIAGN.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/AnchorPointForwardAxis.h"
#include "unitysdk/MoleMole/CameraShotData_INPICNDHHBP.h"
#include "unitysdk/PPKKPJGJIFN_HFHGBJAKBGP.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/PhysicsAnimatorInterpolation.h"
#include "unitysdk/Cinemachine/CinemachineBlendDefinition.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BKMDNONIECM;
class DKCPKJCHFLH;
class EFNOKCPLBPJ;
class FAMIPHMIJJN;
class GAGFADNDPBL;
class HCPPOLDGNDL;
class HKGFKBDAGNA;
class JDGHLAHAEKE;
class LFCHLABMGLH;
class NPMDJLIFFLE;
namespace Cinemachine { class CinemachineComposer; }
namespace Cinemachine { class CinemachineVirtualCamera; }
namespace MoleMole { class CameraShotData; }
namespace MoleMole { class UIPerformPageController; }
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define PPKKPJGJIFN_AANMAIGEAIH_OFFSET UNITYSDK_OFFSET(0x14CD5CB0)
#define PPKKPJGJIFN_AJCPFIMAPGI_OFFSET UNITYSDK_OFFSET(0x14CD5F80)
#define PPKKPJGJIFN_AMAJHILEGIM_OFFSET UNITYSDK_OFFSET(0x14CD5E20)
#define PPKKPJGJIFN_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x14CD5C60)
#define PPKKPJGJIFN_BDCFNLDGMPF_OFFSET UNITYSDK_OFFSET(0x14CD2B10)
#define PPKKPJGJIFN_BDFBJBMMHCO_OFFSET UNITYSDK_OFFSET(0x14CD3220)
#define PPKKPJGJIFN_BDLDIJDPENO_1_OFFSET UNITYSDK_OFFSET(0x14CD5600)
#define PPKKPJGJIFN_BDLDIJDPENO_OFFSET UNITYSDK_OFFSET(0x14CD2360)
#define PPKKPJGJIFN_BDLPJAEOAJA_OFFSET UNITYSDK_OFFSET(0x14CD6500)
#define PPKKPJGJIFN_BGFBPGJCHBF_OFFSET UNITYSDK_OFFSET(0x14CD3C50)
#define PPKKPJGJIFN_BGNLOPIMIJJ_OFFSET UNITYSDK_OFFSET(0x14CD2BA0)
#define PPKKPJGJIFN_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x14CD4470)
#define PPKKPJGJIFN_BKOINNGHDDG_OFFSET UNITYSDK_OFFSET(0x14CD3F60)
#define PPKKPJGJIFN_BNJIAABJOHB_OFFSET UNITYSDK_OFFSET(0x14CD6200)
#define PPKKPJGJIFN_CBKIDDGKLOA_OFFSET UNITYSDK_OFFSET(0x14CD5BB0)
#define PPKKPJGJIFN_CGBNJJEMPKE_OFFSET UNITYSDK_OFFSET(0x14CD4540)
#define PPKKPJGJIFN_CMEEMIGAHBB_OFFSET UNITYSDK_OFFSET(0x14CD3960)
#define PPKKPJGJIFN_DEKJGEFCBOD_OFFSET UNITYSDK_OFFSET(0x14CD5020)
#define PPKKPJGJIFN_DENOBKABHEO_OFFSET UNITYSDK_OFFSET(0x14CD4260)
#define PPKKPJGJIFN_DIGJNPILPGD_OFFSET UNITYSDK_OFFSET(0x14CD2340)
#define PPKKPJGJIFN_EANPEHKFJOH_OFFSET UNITYSDK_OFFSET(0x14CD41C0)
#define PPKKPJGJIFN_EFIBFGNBJML_OFFSET UNITYSDK_OFFSET(0x14CD4550)
#define PPKKPJGJIFN_EIBADIOJPJI_OFFSET UNITYSDK_OFFSET(0x14CD4400)
#define PPKKPJGJIFN_EPCMKEJNIMK_OFFSET UNITYSDK_OFFSET(0x14CD49E0)
#define PPKKPJGJIFN_EPOAPHDJKNC_OFFSET UNITYSDK_OFFSET(0x14CD1F60)
#define PPKKPJGJIFN_FCAKOEMNKAL_OFFSET UNITYSDK_OFFSET(0x14CD20D0)
#define PPKKPJGJIFN_FGLEMJIOFGJ_OFFSET UNITYSDK_OFFSET(0x14CD4EE0)
#define PPKKPJGJIFN_FHDFEBNGDKN_OFFSET UNITYSDK_OFFSET(0x14CD47C0)
#define PPKKPJGJIFN_FMFGHMGIOIB_OFFSET UNITYSDK_OFFSET(0x14CD5BE0)
#define PPKKPJGJIFN_GADFAJIFMEP_OFFSET UNITYSDK_OFFSET(0x14CD1EA0)
#define PPKKPJGJIFN_GGFEGNNIJGA_OFFSET UNITYSDK_OFFSET(0x14CD2120)
#define PPKKPJGJIFN_GMMAHPHIDAG_1_OFFSET UNITYSDK_OFFSET(0x14CD4840)
#define PPKKPJGJIFN_GMMAHPHIDAG_OFFSET UNITYSDK_OFFSET(0x14CD44C0)
#define PPKKPJGJIFN_GPGKEIJFPOH_OFFSET UNITYSDK_OFFSET(0x14CD6470)
#define PPKKPJGJIFN_HBEFJDDGDCK_OFFSET UNITYSDK_OFFSET(0x14CD5960)
#define PPKKPJGJIFN_HEGJDLDDKHB_OFFSET UNITYSDK_OFFSET(0x14CD2B20)
#define PPKKPJGJIFN_HKBOJHAABAC_OFFSET UNITYSDK_OFFSET(0x14CD2190)
#define PPKKPJGJIFN_IAGBANOAFJI_OFFSET UNITYSDK_OFFSET(0x14CD5D70)
#define PPKKPJGJIFN_IBODKOCAFCA_OFFSET UNITYSDK_OFFSET(0x14CD22A0)
#define PPKKPJGJIFN_IEOEBJFKOME_OFFSET UNITYSDK_OFFSET(0x14CD5700)
#define PPKKPJGJIFN_IFIBPPIGHIB_OFFSET UNITYSDK_OFFSET(0x14CD5090)
#define PPKKPJGJIFN_IGLDNPAABPP_OFFSET UNITYSDK_OFFSET(0x14CD56F0)
#define PPKKPJGJIFN_IHEMHNPNLKK_OFFSET UNITYSDK_OFFSET(0x14CD41A0)
#define PPKKPJGJIFN_IIHBMFNIKMO_OFFSET UNITYSDK_OFFSET(0x14CD6510)
#define PPKKPJGJIFN_IJMOPEOGJAO_OFFSET UNITYSDK_OFFSET(0x14CD5AE0)
#define PPKKPJGJIFN_IMCOMLNLDEG_OFFSET UNITYSDK_OFFSET(0x14CD4670)
#define PPKKPJGJIFN_IPICLEBJLHL_OFFSET UNITYSDK_OFFSET(0x14CD3D80)
#define PPKKPJGJIFN_JBCMBIMHNEE_OFFSET UNITYSDK_OFFSET(0x14CD40F0)
#define PPKKPJGJIFN_JCMLOIHDNLO_OFFSET UNITYSDK_OFFSET(0x14CD61F0)
#define PPKKPJGJIFN_JDCKIDHLOAK_OFFSET UNITYSDK_OFFSET(0x14CD5C20)
#define PPKKPJGJIFN_JKJAHHOLABI_OFFSET UNITYSDK_OFFSET(0x14CD5CA0)
#define PPKKPJGJIFN_JLBGNPABHPM_1_OFFSET UNITYSDK_OFFSET(0x14CD4E30)
#define PPKKPJGJIFN_JLBGNPABHPM_OFFSET UNITYSDK_OFFSET(0x14CD4D00)
#define PPKKPJGJIFN_JNPEPJPLIOF_OFFSET UNITYSDK_OFFSET(0x14CD4C90)
#define PPKKPJGJIFN_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14CD2BC0)
#define PPKKPJGJIFN_KBMIOHILLHK_OFFSET UNITYSDK_OFFSET(0x14CD6540)
#define PPKKPJGJIFN_KDPFNODCHEO_OFFSET UNITYSDK_OFFSET(0x14CD4690)
#define PPKKPJGJIFN_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x14CD4730)
#define PPKKPJGJIFN_KHGJHMICOAO_OFFSET UNITYSDK_OFFSET(0x14CD2090)
#define PPKKPJGJIFN_KKGMIKCJNFE_OFFSET UNITYSDK_OFFSET(0x14CD4CF0)
#define PPKKPJGJIFN_KNMPIANGBAA_OFFSET UNITYSDK_OFFSET(0x14CD5970)
#define PPKKPJGJIFN_LACAAGLCMMI_OFFSET UNITYSDK_OFFSET(0x14CD5C00)
#define PPKKPJGJIFN_LDKFIHIEKFA_OFFSET UNITYSDK_OFFSET(0x14CD2BB0)
#define PPKKPJGJIFN_LHPBMDALHOO_1_OFFSET UNITYSDK_OFFSET(0x14CD3BF0)
#define PPKKPJGJIFN_LHPBMDALHOO_OFFSET UNITYSDK_OFFSET(0x14CD5A10)
#define PPKKPJGJIFN_LJOLNKEDIKJ_OFFSET UNITYSDK_OFFSET(0x14CD54D0)
#define PPKKPJGJIFN_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x14CD5D50)
#define PPKKPJGJIFN_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x14CD3700)
#define PPKKPJGJIFN_LPGGPECDAHM_OFFSET UNITYSDK_OFFSET(0x14CD2AF0)
#define PPKKPJGJIFN_MALCLEJIHIP_OFFSET UNITYSDK_OFFSET(0x14CD6530)
#define PPKKPJGJIFN_MCMLEBPKMCB_OFFSET UNITYSDK_OFFSET(0x14CD40E0)
#define PPKKPJGJIFN_MFDOCMEFKPE_OFFSET UNITYSDK_OFFSET(0x14CD47D0)
#define PPKKPJGJIFN_MHNBFDKLCAK_OFFSET UNITYSDK_OFFSET(0x14CD6390)
#define PPKKPJGJIFN_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x14CD4050)
#define PPKKPJGJIFN_MILKFGCBEFK_OFFSET UNITYSDK_OFFSET(0x14CD1EC0)
#define PPKKPJGJIFN_MNFHBLMJMKP_OFFSET UNITYSDK_OFFSET(0x14CD49C0)
#define PPKKPJGJIFN_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x14CD5B40)
#define PPKKPJGJIFN_NDHLNNOHBFK_OFFSET UNITYSDK_OFFSET(0x14CD5D80)
#define PPKKPJGJIFN_NJCNCPHEIPI_OFFSET UNITYSDK_OFFSET(0x14CD62E0)
#define PPKKPJGJIFN_NKLHMNJBOFN_OFFSET UNITYSDK_OFFSET(0x14CD5BA0)
#define PPKKPJGJIFN_NOHMCANBFOO_OFFSET UNITYSDK_OFFSET(0x14CD4450)
#define PPKKPJGJIFN_OBBNFHFOHDO_OFFSET UNITYSDK_OFFSET(0x14CD4EB0)
#define PPKKPJGJIFN_ODMHMBNJIND_OFFSET UNITYSDK_OFFSET(0x14CD4830)
#define PPKKPJGJIFN_OEPPNCFJCKC_OFFSET UNITYSDK_OFFSET(0x14CD55F0)
#define PPKKPJGJIFN_OOANMPOLKFK_OFFSET UNITYSDK_OFFSET(0x14CD4560)
#define PPKKPJGJIFN_PLJJPLAHMFK_OFFSET UNITYSDK_OFFSET(0x14CD6340)
#define PPKKPJGJIFN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14CD1DB0)
#define PPKKPJGJIFN__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CD1E90)
#define PPKKPJGJIFN__CTOR_OFFSET UNITYSDK_OFFSET(0x14CD1DA0)

inline static constexpr unsigned int PPKKPJGJIFN_TypeDefinitionIndex = 95653;

class PPKKPJGJIFN : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_JJJMDJGJADO()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PPKKPJGJIFN_TypeDefinitionIndex)->GetStaticField(0xD7A0);
	}
	static ::UnityEngine::PhysicsAnimatorInterpolation* StaticGet_MOLMNECJAKL()
	{
		return (::UnityEngine::PhysicsAnimatorInterpolation*)Il2CppClass::FromTypeDefinitionIndex(PPKKPJGJIFN_TypeDefinitionIndex)->GetStaticField(0xD7A4);
	}
	// static const ::System::String* GDHIMMBDIKC; // 0x0
	::LMKECBNMBGL NIAJMNCEHID; // 0x10
	::DGKJCMHEBGB OHNPHPDOADC; // 0x28
	::System::String* HMKBIFIBJON; // 0x70
	::JDGHLAHAEKE* APNIMOPCBAP; // 0x78
	::DKCPKJCHFLH* HADKOAAOEOC; // 0x80
	::FAMIPHMIJJN* PLBBBLOMLPB; // 0x88
	::HCPPOLDGNDL* EDICOCKAEHG; // 0x90
	::System::Action* BAIFMAFGPII; // 0x98
	::System::Action* GNMJDAFKCGO; // 0xA0
	::LFCHLABMGLH* BIODCFGPJOI; // 0xA8
	::BKMDNONIECM* KKNCNJBHACE; // 0xB0
	::EFNOKCPLBPJ* ALGNJKLHOOM; // 0xB8
	::MAMEJIIIAGN DBKLAAEMDEF; // 0xC0
	::System::Action* ACKGFCGKBHN; // 0xC8
	::GAGFADNDPBL* IBNHAMLJLDO; // 0xD0
	::MoleMole::CameraShotData* CNMODHGCKLA; // 0xD8
	::HKGFKBDAGNA* HHFPBLEODDO; // 0xE0
	::AHPJLBNEHEN KIOCDJPKDIC; // 0xE8
	::PPKKPJGJIFN_HFHGBJAKBGP PPPDDBIBGMO; // 0xEC
	::System::Boolean LJNCMGCAOBP; // 0xED
	::System::Byte _padding0[0x2];
	::System::Single EGJJIGDAGAD; // 0xF0
	::System::UInt32 GJDBEBLIDJI; // 0xF4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PPKKPJGJIFN__CCTOR_OFFSET))();
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_TOSTRING_OFFSET))(this);
	}

	::System::Void GADFAJIFMEP(::UnityEngine::Quaternion HKNICFIFEFK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_GADFAJIFMEP_OFFSET))(this, HKNICFIFEFK);
	}

	::System::Action* MILKFGCBEFK(::GAGFADNDPBL* MDGNKOIMIDJ)
	{
		return ((::System::Action*(*)(::PVOID, ::GAGFADNDPBL*))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_MILKFGCBEFK_OFFSET))(this, MDGNKOIMIDJ);
	}

	static ::System::Boolean EPOAPHDJKNC(::AHPJLBNEHEN NEIFPHKEJFK, ::FJGDKDODDHD JIBBNFCJEJB, ::Cinemachine::CinemachineBlendDefinition& PCPGMDMBPPL)
	{
		return ((::System::Boolean(*)(::AHPJLBNEHEN, ::FJGDKDODDHD, ::Cinemachine::CinemachineBlendDefinition&))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_EPOAPHDJKNC_OFFSET))(NEIFPHKEJFK, JIBBNFCJEJB, PCPGMDMBPPL);
	}

	::System::Void KHGJHMICOAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_KHGJHMICOAO_OFFSET))(this);
	}

	::System::Boolean FCAKOEMNKAL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_FCAKOEMNKAL_OFFSET))(this);
	}

	::System::Void GGFEGNNIJGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_GGFEGNNIJGA_OFFSET))(this);
	}

	::UnityEngine::Vector3 HKBOJHAABAC()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_HKBOJHAABAC_OFFSET))(this);
	}

	::System::Action* IBODKOCAFCA(::FAMIPHMIJJN* MDGNKOIMIDJ)
	{
		return ((::System::Action*(*)(::PVOID, ::FAMIPHMIJJN*))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_IBODKOCAFCA_OFFSET))(this, MDGNKOIMIDJ);
	}

	::System::Single DIGJNPILPGD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_DIGJNPILPGD_OFFSET))(this);
	}

	static ::System::String* BDLDIJDPENO(::System::Collections::Generic::List_1<::System::String*>* MOLLDLCGDLI)
	{
		return ((::System::String*(*)(::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_BDLDIJDPENO_OFFSET))(MOLLDLCGDLI);
	}

	::NPMDJLIFFLE* LPGGPECDAHM()
	{
		return ((::NPMDJLIFFLE*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_LPGGPECDAHM_OFFSET))(this);
	}

	::System::Void BDCFNLDGMPF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_BDCFNLDGMPF_OFFSET))(this);
	}

	::System::Void HEGJDLDDKHB(::System::Single PNAJLBOHIIN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_HEGJDLDDKHB_OFFSET))(this, PNAJLBOHIIN);
	}

	::PPKKPJGJIFN_HFHGBJAKBGP BGNLOPIMIJJ()
	{
		return ((::PPKKPJGJIFN_HFHGBJAKBGP(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_BGNLOPIMIJJ_OFFSET))(this);
	}

	::System::Void LDKFIHIEKFA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_LDKFIHIEKFA_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::String* KEDPHBPCCDC, ::MoleMole::CameraShotData* GELKNCGIAME)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::CameraShotData*))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_KBMCCJFGBFI_OFFSET))(this, KEDPHBPCCDC, GELKNCGIAME);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	static ::System::Boolean CMEEMIGAHBB(::System::Boolean EHBBKLNLLFP)
	{
		return ((::System::Boolean(*)(::System::Boolean))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_CMEEMIGAHBB_OFFSET))(EHBBKLNLLFP);
	}

	::System::Boolean BGFBPGJCHBF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_BGFBPGJCHBF_OFFSET))(this);
	}

	::System::Boolean IPICLEBJLHL(::AHPJLBNEHEN NEIFPHKEJFK, ::FJGDKDODDHD JIBBNFCJEJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::AHPJLBNEHEN, ::FJGDKDODDHD))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_IPICLEBJLHL_OFFSET))(this, NEIFPHKEJFK, JIBBNFCJEJB);
	}

	::System::Void MCMLEBPKMCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_MCMLEBPKMCB_OFFSET))(this);
	}

	::UnityEngine::Transform* JBCMBIMHNEE(::System::String* GJAIDBBKNBF)
	{
		return ((::UnityEngine::Transform*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_JBCMBIMHNEE_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Action* IHEMHNPNLKK()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_IHEMHNPNLKK_OFFSET))(this);
	}

	::System::Void EANPEHKFJOH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_EANPEHKFJOH_OFFSET))(this);
	}

	::System::Void DENOBKABHEO(::System::Boolean BGJDBKLCFMM, ::System::Boolean CDDKKJDFPJO, ::MoleMole::UIPerformPageController* KIJAFBEAGCD, ::System::Boolean BIBFPFGANEG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::MoleMole::UIPerformPageController*, ::System::Boolean))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_DENOBKABHEO_OFFSET))(this, BGJDBKLCFMM, CDDKKJDFPJO, KIJAFBEAGCD, BIBFPFGANEG);
	}

	::System::Void EIBADIOJPJI(::System::UInt32 DAOPNPALNBM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_EIBADIOJPJI_OFFSET))(this, DAOPNPALNBM);
	}

	::System::Void NOHMCANBFOO(::UnityEngine::Vector3 BMKOEFEGINI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_NOHMCANBFOO_OFFSET))(this, BMKOEFEGINI);
	}

	::System::Boolean BHKNLJBKEEP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_BHKNLJBKEEP_OFFSET))(this);
	}

	static ::System::Boolean GMMAHPHIDAG(::PPKKPJGJIFN* EGLJHKNLMMP)
	{
		return ((::System::Boolean(*)(::PPKKPJGJIFN*))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_GMMAHPHIDAG_OFFSET))(EGLJHKNLMMP);
	}

	::System::UInt32 CGBNJJEMPKE()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_CGBNJJEMPKE_OFFSET))(this);
	}

	::AHPJLBNEHEN EFIBFGNBJML()
	{
		return ((::AHPJLBNEHEN(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_EFIBFGNBJML_OFFSET))(this);
	}

	::UnityEngine::Vector3 OOANMPOLKFK()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_OOANMPOLKFK_OFFSET))(this);
	}

	::Cinemachine::CinemachineVirtualCamera* IMCOMLNLDEG()
	{
		return ((::Cinemachine::CinemachineVirtualCamera*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_IMCOMLNLDEG_OFFSET))(this);
	}

	::System::Action* KDPFNODCHEO(::DKCPKJCHFLH* MDGNKOIMIDJ)
	{
		return ((::System::Action*(*)(::PVOID, ::DKCPKJCHFLH*))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_KDPFNODCHEO_OFFSET))(this, MDGNKOIMIDJ);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Single FHDFEBNGDKN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_FHDFEBNGDKN_OFFSET))(this);
	}

	::System::Void BDFBJBMMHCO(::MoleMole::CameraShotData* GELKNCGIAME)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CameraShotData*))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_BDFBJBMMHCO_OFFSET))(this, GELKNCGIAME);
	}

	::System::Boolean MFDOCMEFKPE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_MFDOCMEFKPE_OFFSET))(this);
	}

	::System::Boolean ODMHMBNJIND()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_ODMHMBNJIND_OFFSET))(this);
	}

	static ::System::Boolean GMMAHPHIDAG_1()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + PPKKPJGJIFN_GMMAHPHIDAG_1_OFFSET))();
	}

	::System::Action* MNFHBLMJMKP()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_MNFHBLMJMKP_OFFSET))(this);
	}

	::System::Void EPCMKEJNIMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_EPCMKEJNIMK_OFFSET))(this);
	}

	::System::Action* JNPEPJPLIOF(::EFNOKCPLBPJ* MDGNKOIMIDJ)
	{
		return ((::System::Action*(*)(::PVOID, ::EFNOKCPLBPJ*))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_JNPEPJPLIOF_OFFSET))(this, MDGNKOIMIDJ);
	}

	::System::Void KKGMIKCJNFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_KKGMIKCJNFE_OFFSET))(this);
	}

	static ::System::Boolean JLBGNPABHPM()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + PPKKPJGJIFN_JLBGNPABHPM_OFFSET))();
	}

	::DGKJCMHEBGB OBBNFHFOHDO()
	{
		return ((::DGKJCMHEBGB(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_OBBNFHFOHDO_OFFSET))(this);
	}

	static ::System::Boolean FGLEMJIOFGJ(::System::String* KEDPHBPCCDC, ::MoleMole::Battle::Entity* JFNHCNEMFNC, ::AHPJLBNEHEN NEIFPHKEJFK, ::FJGDKDODDHD JIBBNFCJEJB)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Battle::Entity*, ::AHPJLBNEHEN, ::FJGDKDODDHD))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_FGLEMJIOFGJ_OFFSET))(KEDPHBPCCDC, JFNHCNEMFNC, NEIFPHKEJFK, JIBBNFCJEJB);
	}

	::MoleMole::CameraShotData_INPICNDHHBP DEKJGEFCBOD()
	{
		return ((::MoleMole::CameraShotData_INPICNDHHBP(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_DEKJGEFCBOD_OFFSET))(this);
	}

	static ::PPKKPJGJIFN* IFIBPPIGHIB(::System::UInt32 DAOPNPALNBM, ::System::String* KEDPHBPCCDC, ::MoleMole::CameraShotData* GELKNCGIAME, ::System::Action_1<::PPKKPJGJIFN*>* NBOKIEEHJOG, ::System::Boolean OEOCCFADHJP)
	{
		return ((::PPKKPJGJIFN*(*)(::System::UInt32, ::System::String*, ::MoleMole::CameraShotData*, ::System::Action_1<::PPKKPJGJIFN*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_IFIBPPIGHIB_OFFSET))(DAOPNPALNBM, KEDPHBPCCDC, GELKNCGIAME, NBOKIEEHJOG, OEOCCFADHJP);
	}

	::System::Void MHPACIPADJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_MHPACIPADJO_OFFSET))(this);
	}

	static ::System::Boolean JLBGNPABHPM_1(::PPKKPJGJIFN* EGLJHKNLMMP)
	{
		return ((::System::Boolean(*)(::PPKKPJGJIFN*))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_JLBGNPABHPM_1_OFFSET))(EGLJHKNLMMP);
	}

	::System::Void LJOLNKEDIKJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_LJOLNKEDIKJ_OFFSET))(this);
	}

	::System::Void OEPPNCFJCKC(::System::String* JIMGACEBMKM, ::MoleMole::FlowCanvas::Nodes::AnchorPointForwardAxis KOJOGEIJCOL, ::System::Int32 PCFFFMFILGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::FlowCanvas::Nodes::AnchorPointForwardAxis, ::System::Int32))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_OEPPNCFJCKC_OFFSET))(this, JIMGACEBMKM, KOJOGEIJCOL, PCFFFMFILGE);
	}

	static ::MoleMole::CameraShotData* BDLDIJDPENO_1(::System::String*& GJAIDBBKNBF, ::System::Boolean DNMJFDPECDH)
	{
		return ((::MoleMole::CameraShotData*(*)(::System::String*&, ::System::Boolean))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_BDLDIJDPENO_1_OFFSET))(GJAIDBBKNBF, DNMJFDPECDH);
	}

	::System::Void IGLDNPAABPP(::System::Single DLKGKPBLJAK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_IGLDNPAABPP_OFFSET))(this, DLKGKPBLJAK);
	}

	::System::Void IEOEBJFKOME(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_IEOEBJFKOME_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void HBEFJDDGDCK(::System::Single DPONMBMLDGP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_HBEFJDDGDCK_OFFSET))(this, DPONMBMLDGP);
	}

	::System::Boolean KNMPIANGBAA(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_KNMPIANGBAA_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Boolean LHPBMDALHOO(::System::Boolean EHBBKLNLLFP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_LHPBMDALHOO_OFFSET))(this, EHBBKLNLLFP);
	}

	::System::Void BKOINNGHDDG(::Cinemachine::CinemachineBlendDefinition CNHAIGOBKBH)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineBlendDefinition))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_BKOINNGHDDG_OFFSET))(this, CNHAIGOBKBH);
	}

	::System::Action* NKLHMNJBOFN()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_NKLHMNJBOFN_OFFSET))(this);
	}

	::LMKECBNMBGL CBKIDDGKLOA()
	{
		return ((::LMKECBNMBGL(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_CBKIDDGKLOA_OFFSET))(this);
	}

	::System::Action* FMFGHMGIOIB()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_FMFGHMGIOIB_OFFSET))(this);
	}

	::System::Void LACAAGLCMMI(::MoleMole::CameraShotData_INPICNDHHBP EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CameraShotData_INPICNDHHBP))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_LACAAGLCMMI_OFFSET))(this, EDLHIBBHHIK);
	}

	::UnityEngine::Vector3 JDCKIDHLOAK()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_JDCKIDHLOAK_OFFSET))(this);
	}

	static ::System::Boolean LHPBMDALHOO_1(::PPKKPJGJIFN* EGLJHKNLMMP, ::System::Boolean EHBBKLNLLFP)
	{
		return ((::System::Boolean(*)(::PPKKPJGJIFN*, ::System::Boolean))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_LHPBMDALHOO_1_OFFSET))(EGLJHKNLMMP, EHBBKLNLLFP);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void JKJAHHOLABI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_JKJAHHOLABI_OFFSET))(this);
	}

	::System::Action* AANMAIGEAIH(::LFCHLABMGLH* MDGNKOIMIDJ)
	{
		return ((::System::Action*(*)(::PVOID, ::LFCHLABMGLH*))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_AANMAIGEAIH_OFFSET))(this, MDGNKOIMIDJ);
	}

	::System::Single LKPKJCJHEIL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_LKPKJCJHEIL_OFFSET))(this);
	}

	::System::Void IAGBANOAFJI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_IAGBANOAFJI_OFFSET))(this);
	}

	::System::Action* NDHLNNOHBFK(::BKMDNONIECM* MDGNKOIMIDJ)
	{
		return ((::System::Action*(*)(::PVOID, ::BKMDNONIECM*))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_NDHLNNOHBFK_OFFSET))(this, MDGNKOIMIDJ);
	}

	static ::PPKKPJGJIFN* AMAJHILEGIM(::System::String* KEDPHBPCCDC, ::MoleMole::CameraShotData* GELKNCGIAME, ::System::Action_1<::PPKKPJGJIFN*>* NBOKIEEHJOG)
	{
		return ((::PPKKPJGJIFN*(*)(::System::String*, ::MoleMole::CameraShotData*, ::System::Action_1<::PPKKPJGJIFN*>*))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_AMAJHILEGIM_OFFSET))(KEDPHBPCCDC, GELKNCGIAME, NBOKIEEHJOG);
	}

	::System::Void AJCPFIMAPGI(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_AJCPFIMAPGI_OFFSET))(this, JIFKLPMPILA);
	}

	::MoleMole::CameraShotData* JCMLOIHDNLO()
	{
		return ((::MoleMole::CameraShotData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_JCMLOIHDNLO_OFFSET))(this);
	}

	::System::Void BNJIAABJOHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_BNJIAABJOHB_OFFSET))(this);
	}

	static ::LAMJPJGEOHE PLJJPLAHMFK(::AHPJLBNEHEN NEIFPHKEJFK)
	{
		return ((::LAMJPJGEOHE(*)(::AHPJLBNEHEN))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_PLJJPLAHMFK_OFFSET))(NEIFPHKEJFK);
	}

	::Nap::NapECS::EcsWorld* MHNBFDKLCAK()
	{
		return ((::Nap::NapECS::EcsWorld*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_MHNBFDKLCAK_OFFSET))(this);
	}

	::System::Action* GPGKEIJFPOH(::JDGHLAHAEKE* MDGNKOIMIDJ)
	{
		return ((::System::Action*(*)(::PVOID, ::JDGHLAHAEKE*))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_GPGKEIJFPOH_OFFSET))(this, MDGNKOIMIDJ);
	}

	::System::Void BDLPJAEOAJA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_BDLPJAEOAJA_OFFSET))(this);
	}

	::System::Void IJMOPEOGJAO(::System::Boolean KKIFICLPEMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_IJMOPEOGJAO_OFFSET))(this, KKIFICLPEMG);
	}

	::Cinemachine::CinemachineComposer* IIHBMFNIKMO()
	{
		return ((::Cinemachine::CinemachineComposer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_IIHBMFNIKMO_OFFSET))(this);
	}

	::System::Void MALCLEJIHIP(::System::Single OABBPLJMHKF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_MALCLEJIHIP_OFFSET))(this, OABBPLJMHKF);
	}

	::System::Void KBMIOHILLHK(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_KBMIOHILLHK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Boolean NJCNCPHEIPI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_NJCNCPHEIPI_OFFSET))(this);
	}
};
