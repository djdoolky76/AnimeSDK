#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGHMOJCPNMD.h"
#include "unitysdk/CJLGAHPBMNL.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/MoleMole/ELocalPlayType.h"
#include "unitysdk/MoleMole/GameplayTag.h"
#include "unitysdk/System/Nullable_1.h"

class BKDCOOGMAAE;
class CAJPOMFEFDH;
class DAIOPBANLIE_PIDMFIKEPNE;
class EEONKHCODBK;
class FHDNMOPEPKI;
class FKMNMEMACEC;
class GHMOOHMHMPM;
class HJHDHIOGGAI;
class ILMJMKNLMCO;
class MJJBOGDNLGL;
namespace MoleMole { class UIBaseController; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define OCEOKCJIEEJ_AABBPFECBAA_OFFSET UNITYSDK_OFFSET(0x1956A790)
#define OCEOKCJIEEJ_ACCMGAOGAEC_OFFSET UNITYSDK_OFFSET(0x19569A00)
#define OCEOKCJIEEJ_AFILDPMADHM_OFFSET UNITYSDK_OFFSET(0x19569600)
#define OCEOKCJIEEJ_AGBCMDIIPGC_OFFSET UNITYSDK_OFFSET(0x19569070)
#define OCEOKCJIEEJ_AMMFLBBKLCI_OFFSET UNITYSDK_OFFSET(0x195667E0)
#define OCEOKCJIEEJ_AMOINDGICLJ_OFFSET UNITYSDK_OFFSET(0x1956A660)
#define OCEOKCJIEEJ_AOFOAPFLEOC_OFFSET UNITYSDK_OFFSET(0x19569B70)
#define OCEOKCJIEEJ_BBAANFJMAHB_OFFSET UNITYSDK_OFFSET(0x19569DE0)
#define OCEOKCJIEEJ_BCMCPCDMCAM_OFFSET UNITYSDK_OFFSET(0x19568960)
#define OCEOKCJIEEJ_BKIDGDCDMAG_OFFSET UNITYSDK_OFFSET(0x195672D0)
#define OCEOKCJIEEJ_BMDFOJCCGNN_OFFSET UNITYSDK_OFFSET(0x19566720)
#define OCEOKCJIEEJ_CBKKDKBKBDI_OFFSET UNITYSDK_OFFSET(0x19569720)
#define OCEOKCJIEEJ_DENPDPNKBGG_OFFSET UNITYSDK_OFFSET(0x19569630)
#define OCEOKCJIEEJ_DJELANEFKCK_OFFSET UNITYSDK_OFFSET(0x195691C0)
#define OCEOKCJIEEJ_DMBAJKKNFGA_OFFSET UNITYSDK_OFFSET(0x1956A270)
#define OCEOKCJIEEJ_DNJABBGNKIA_OFFSET UNITYSDK_OFFSET(0x19568610)
#define OCEOKCJIEEJ_EADPIDNMHBN_OFFSET UNITYSDK_OFFSET(0x19569940)
#define OCEOKCJIEEJ_ENONLOBNJOD_OFFSET UNITYSDK_OFFSET(0x1956A3D0)
#define OCEOKCJIEEJ_FKDNDIMPFIM_OFFSET UNITYSDK_OFFSET(0x19566500)
#define OCEOKCJIEEJ_FKIKLJLECAE_OFFSET UNITYSDK_OFFSET(0x1956A360)
#define OCEOKCJIEEJ_FPGCHPNPCBN_OFFSET UNITYSDK_OFFSET(0x19567280)
#define OCEOKCJIEEJ_GIGLLEEJJAB_OFFSET UNITYSDK_OFFSET(0x19568A50)
#define OCEOKCJIEEJ_GPFKENJMLAL_OFFSET UNITYSDK_OFFSET(0x19569DF0)
#define OCEOKCJIEEJ_HGPCGMJOBJB_OFFSET UNITYSDK_OFFSET(0x19568CF0)
#define OCEOKCJIEEJ_HIFBIGKLBEI_OFFSET UNITYSDK_OFFSET(0x19567960)
#define OCEOKCJIEEJ_HJJOEDMABKP_OFFSET UNITYSDK_OFFSET(0x1956A320)
#define OCEOKCJIEEJ_HJJPIDIGJKM_OFFSET UNITYSDK_OFFSET(0x19568080)
#define OCEOKCJIEEJ_HJNINKPADEE_OFFSET UNITYSDK_OFFSET(0x19565EF0)
#define OCEOKCJIEEJ_IEPIMLNAOAK_OFFSET UNITYSDK_OFFSET(0x19569C00)
#define OCEOKCJIEEJ_IFNBCKCEMPE_OFFSET UNITYSDK_OFFSET(0x19565E30)
#define OCEOKCJIEEJ_IGAHJLCFCEN_OFFSET UNITYSDK_OFFSET(0x1956A260)
#define OCEOKCJIEEJ_ILHKPCIJJCA_OFFSET UNITYSDK_OFFSET(0x19565FB0)
#define OCEOKCJIEEJ_JCKMKAMONJB_OFFSET UNITYSDK_OFFSET(0x19567EF0)
#define OCEOKCJIEEJ_KBEJJGEGNKF_OFFSET UNITYSDK_OFFSET(0x19567050)
#define OCEOKCJIEEJ_KFFDDJHOKAF_OFFSET UNITYSDK_OFFSET(0x19569E00)
#define OCEOKCJIEEJ_KIPEPOKAMNH_OFFSET UNITYSDK_OFFSET(0x195660B0)
#define OCEOKCJIEEJ_KJJPDMBPOLB_OFFSET UNITYSDK_OFFSET(0x19566F90)
#define OCEOKCJIEEJ_KNNAFJMGPEJ_OFFSET UNITYSDK_OFFSET(0x19565E40)
#define OCEOKCJIEEJ_LBFIMKNJPJB_OFFSET UNITYSDK_OFFSET(0x19568D60)
#define OCEOKCJIEEJ_LGAHNAHODGH_OFFSET UNITYSDK_OFFSET(0x19569220)
#define OCEOKCJIEEJ_LGKKKHNEIFG_OFFSET UNITYSDK_OFFSET(0x1956A600)
#define OCEOKCJIEEJ_LGNIFEHDDNK_OFFSET UNITYSDK_OFFSET(0x19569CA0)
#define OCEOKCJIEEJ_LOKDEKBACCF_OFFSET UNITYSDK_OFFSET(0x19568B80)
#define OCEOKCJIEEJ_LONAHBFONAO_OFFSET UNITYSDK_OFFSET(0x1956A700)
#define OCEOKCJIEEJ_LPFPJHMKOMP_OFFSET UNITYSDK_OFFSET(0x1956A280)
#define OCEOKCJIEEJ_MOMGPGAOPJF_OFFSET UNITYSDK_OFFSET(0x19566010)
#define OCEOKCJIEEJ_NGJHECIPNKA_OFFSET UNITYSDK_OFFSET(0x1956A290)
#define OCEOKCJIEEJ_OEFENPPILLN_OFFSET UNITYSDK_OFFSET(0x19569EB0)
#define OCEOKCJIEEJ_OGDMDDIEIOF_OFFSET UNITYSDK_OFFSET(0x1956A6F0)
#define OCEOKCJIEEJ_ONOEFELMHAJ_OFFSET UNITYSDK_OFFSET(0x1956A350)
#define OCEOKCJIEEJ_PCNIPAONEFG_OFFSET UNITYSDK_OFFSET(0x19569D40)
#define OCEOKCJIEEJ_PIFGCJDJAOF_OFFSET UNITYSDK_OFFSET(0x195679B0)
#define OCEOKCJIEEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19569370)

inline static constexpr unsigned int OCEOKCJIEEJ_TypeDefinitionIndex = 96557;

class OCEOKCJIEEJ : public ::CJLGAHPBMNL
{
public:
	// static const ::System::String* IPPPNFNELLO; // 0x0
	// static const ::System::String* JCMCCKADBIN; // 0x0
	// static const ::System::String* GIHALNJMKPF; // 0x0
	// static const ::System::String* IIIDAFOEJBH; // 0x0
	::System::String* EPMHPGMKFHC; // 0x300
	::System::Collections::Generic::List_1<::CGHMOJCPNMD>* EHENKGLIMJI; // 0x308
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* DGLDDMPJOBN; // 0x310
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* ABLGDMGHBEG; // 0x318
	::System::String* FGLJOGHJNFJ; // 0x320
	::System::Collections::Generic::List_1<::MoleMole::GameplayTag>* JIABBLMPECO; // 0x328
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* ANJEODPECDF; // 0x330
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* PBOIBJFIODA; // 0x338
	::System::Nullable_1<::System::Int32> KJBKEONPDLO; // 0x340
	::System::Single LICNCACINCC; // 0x348
	::System::Int32 KONMOMPCPIA; // 0x34C
	::System::Boolean DHMADFLLMJI; // 0x350
	::System::Boolean ILAKOILDLEL; // 0x351

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ__CTOR_OFFSET))(this);
	}

	::MoleMole::ELocalPlayType IFNBCKCEMPE()
	{
		return ((::MoleMole::ELocalPlayType(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_IFNBCKCEMPE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::CGHMOJCPNMD>* KNNAFJMGPEJ()
	{
		return ((::System::Collections::Generic::List_1<::CGHMOJCPNMD>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_KNNAFJMGPEJ_OFFSET))(this);
	}

	::System::Single ILHKPCIJJCA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_ILHKPCIJJCA_OFFSET))(this);
	}

	::System::Boolean MOMGPGAOPJF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_MOMGPGAOPJF_OFFSET))(this);
	}

	::System::Void KIPEPOKAMNH(::EEONKHCODBK* AFPEGJNOBDA)
	{
		return ((::System::Void(*)(::PVOID, ::EEONKHCODBK*))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_KIPEPOKAMNH_OFFSET))(this, AFPEGJNOBDA);
	}

	::MoleMole::UIBaseController* BMDFOJCCGNN(::MoleMole::UIBaseController* JLHCCPGACLD, ::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_BMDFOJCCGNN_OFFSET))(this, JLHCCPGACLD, IHLDAGIKMKN);
	}

	::System::Void AMMFLBBKLCI(::FKMNMEMACEC* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::FKMNMEMACEC*))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_AMMFLBBKLCI_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void KJJPDMBPOLB(::MoleMole::Battle::Entity* DALNPOOPHEO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_KJJPDMBPOLB_OFFSET))(this, DALNPOOPHEO);
	}

	::System::Boolean FPGCHPNPCBN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_FPGCHPNPCBN_OFFSET))(this);
	}

	::System::Void BKIDGDCDMAG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_BKIDGDCDMAG_OFFSET))(this);
	}

	::System::Void JCKMKAMONJB(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_JCKMKAMONJB_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Boolean GIGLLEEJJAB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_GIGLLEEJJAB_OFFSET))(this);
	}

	::System::Void LOKDEKBACCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_LOKDEKBACCF_OFFSET))(this);
	}

	::System::Void HGPCGMJOBJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_HGPCGMJOBJB_OFFSET))(this);
	}

	::System::Void LBFIMKNJPJB(::ILMJMKNLMCO* OCJPKDGEDCC)
	{
		return ((::System::Void(*)(::PVOID, ::ILMJMKNLMCO*))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_LBFIMKNJPJB_OFFSET))(this, OCJPKDGEDCC);
	}

	::System::Boolean DJELANEFKCK(::MoleMole::Level::RatingType& EALJJDJEJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Level::RatingType&))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_DJELANEFKCK_OFFSET))(this, EALJJDJEJBO);
	}

	::System::Int32 LGAHNAHODGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_LGAHNAHODGH_OFFSET))(this);
	}

	::System::Void AFILDPMADHM(::FHDNMOPEPKI* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::FHDNMOPEPKI*))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_AFILDPMADHM_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void DENPDPNKBGG(::MJJBOGDNLGL* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::MJJBOGDNLGL*))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_DENPDPNKBGG_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void HJJPIDIGJKM(::GHMOOHMHMPM* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::GHMOOHMHMPM*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_HJJPIDIGJKM_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	::MoleMole::Level::RatingType AOFOAPFLEOC(::System::Int32 LMEMAAGFNIG, ::System::Boolean HNLAKMMINNB)
	{
		return ((::MoleMole::Level::RatingType(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_AOFOAPFLEOC_OFFSET))(this, LMEMAAGFNIG, HNLAKMMINNB);
	}

	::System::Int32 BCMCPCDMCAM(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_BCMCPCDMCAM_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void IEPIMLNAOAK(::FKMNMEMACEC* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::FKMNMEMACEC*))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_IEPIMLNAOAK_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::UIBaseController* LGNIFEHDDNK(::MoleMole::UIBaseController* JHCNJMPAMGC, ::UnityEngine::Transform* HKHKMBJKEBI)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_LGNIFEHDDNK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean PCNIPAONEFG(::MoleMole::Level::RatingType& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Level::RatingType&))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_PCNIPAONEFG_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BBAANFJMAHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_BBAANFJMAHB_OFFSET))(this);
	}

	::System::Void GPFKENJMLAL(::ILMJMKNLMCO* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::ILMJMKNLMCO*))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_GPFKENJMLAL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean KFFDDJHOKAF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_KFFDDJHOKAF_OFFSET))(this);
	}

	::System::Void ACCMGAOGAEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_ACCMGAOGAEC_OFFSET))(this);
	}

	::System::Int32 KBEJJGEGNKF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_KBEJJGEGNKF_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::CGHMOJCPNMD>* HJNINKPADEE(::System::Int32 HOGDLKJPCCG, ::System::Boolean EPBHAFDOHLC)
	{
		return ((::System::Collections::Generic::List_1<::CGHMOJCPNMD>*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_HJNINKPADEE_OFFSET))(this, HOGDLKJPCCG, EPBHAFDOHLC);
	}

	::System::Void OEFENPPILLN(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_OEFENPPILLN_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void IGAHJLCFCEN(::MoleMole::Battle::Entity* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_IGAHJLCFCEN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DMBAJKKNFGA(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_DMBAJKKNFGA_OFFSET))(this, DLJMODDIHLD);
	}

	::System::Void LPFPJHMKOMP(::EEONKHCODBK* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EEONKHCODBK*))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_LPFPJHMKOMP_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NGJHECIPNKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_NGJHECIPNKA_OFFSET))(this);
	}

	::System::Boolean HJJOEDMABKP(::BKDCOOGMAAE* FLECECGLAEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::BKDCOOGMAAE*))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_HJJOEDMABKP_OFFSET))(this, FLECECGLAEC);
	}

	::System::Boolean ONOEFELMHAJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_ONOEFELMHAJ_OFFSET))(this);
	}

	::System::Void CBKKDKBKBDI(::System::String* GDNBCIDDGGF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_CBKKDKBKBDI_OFFSET))(this, GDNBCIDDGGF, GKLLGGAELNG);
	}

	::System::Double EADPIDNMHBN(::System::Double LEAOGNCHKHG, ::System::Double EKEOJJGKOJL)
	{
		return ((::System::Double(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_EADPIDNMHBN_OFFSET))(this, LEAOGNCHKHG, EKEOJJGKOJL);
	}

	::System::String* FKIKLJLECAE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_FKIKLJLECAE_OFFSET))(this);
	}

	::DAIOPBANLIE_PIDMFIKEPNE* ENONLOBNJOD(::System::String* GJAIDBBKNBF)
	{
		return ((::DAIOPBANLIE_PIDMFIKEPNE*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_ENONLOBNJOD_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Boolean AGBCMDIIPGC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_AGBCMDIIPGC_OFFSET))(this);
	}

	::System::Boolean DNJABBGNKIA(::System::UInt32 PNIBDLLBEFK, ::System::String*& DJPGPFKHLIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::String*&))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_DNJABBGNKIA_OFFSET))(this, PNIBDLLBEFK, DJPGPFKHLIA);
	}

	::System::Single HIFBIGKLBEI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_HIFBIGKLBEI_OFFSET))(this);
	}

	::MoleMole::Level::RatingType PIFGCJDJAOF(::System::Boolean HNLAKMMINNB)
	{
		return ((::MoleMole::Level::RatingType(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_PIFGCJDJAOF_OFFSET))(this, HNLAKMMINNB);
	}

	::System::Int32 LGKKKHNEIFG(::MoleMole::Level::RatingType EDLHIBBHHIK)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::Level::RatingType))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_LGKKKHNEIFG_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void FKDNDIMPFIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_FKDNDIMPFIM_OFFSET))(this);
	}

	::System::Boolean AMOINDGICLJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_AMOINDGICLJ_OFFSET))(this);
	}

	::System::Void OGDMDDIEIOF(::HJHDHIOGGAI* JHCNJMPAMGC, ::MoleMole::Battle::Entity* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_OGDMDDIEIOF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void LONAHBFONAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_LONAHBFONAO_OFFSET))(this);
	}

	::DAIOPBANLIE_PIDMFIKEPNE* AABBPFECBAA()
	{
		return ((::DAIOPBANLIE_PIDMFIKEPNE*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEOKCJIEEJ_AABBPFECBAA_OFFSET))(this);
	}
};
