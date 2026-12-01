#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPPJLDJKNJE.h"
#include "unitysdk/JHHICBNEPJC.h"
#include "unitysdk/KHMNJHLLHPP.h"
#include "unitysdk/NDDAFHCLKCM.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BIGPODBGHDN;
class EIECCEIPLNF;
class OFMPKIKPOAA;
namespace MoleMole { class ValueAdjustSettings; }
namespace MoleMole::Config { class ConfigPhotoMode; }
namespace MoleMole::Config { class PhotoDepthOfFieldConfig; }
namespace MoleMole::Config { class PhotoDepthOfFieldRanges; }
namespace MoleMole::Config { class PhotoDepthOfFieldSettings; }
namespace MoleMole::Photo { class PhotoDepthOfFieldRuntimeDriver; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define COHAPGABMNJ_AEBKCJBMNEM_OFFSET UNITYSDK_OFFSET(0x1324FDC0)
#define COHAPGABMNJ_AEMKMBBHLPJ_OFFSET UNITYSDK_OFFSET(0x13252390)
#define COHAPGABMNJ_AJAPKFNIBKF_OFFSET UNITYSDK_OFFSET(0x13252220)
#define COHAPGABMNJ_ALNDPDLJFHA_OFFSET UNITYSDK_OFFSET(0x13250920)
#define COHAPGABMNJ_AOHLHBCOAJJ_OFFSET UNITYSDK_OFFSET(0x13250360)
#define COHAPGABMNJ_APCOPNNPPIE_OFFSET UNITYSDK_OFFSET(0x1324E810)
#define COHAPGABMNJ_BAIHOHJKJGD_OFFSET UNITYSDK_OFFSET(0x13250910)
#define COHAPGABMNJ_BEBANCHAAJI_OFFSET UNITYSDK_OFFSET(0x1324DB90)
#define COHAPGABMNJ_BECKALDEEBH_OFFSET UNITYSDK_OFFSET(0x13252C30)
#define COHAPGABMNJ_BELIDDHNJLE_OFFSET UNITYSDK_OFFSET(0x13252960)
#define COHAPGABMNJ_BHCDAKHBHFC_OFFSET UNITYSDK_OFFSET(0x13250730)
#define COHAPGABMNJ_BHGKPPBOIPJ_OFFSET UNITYSDK_OFFSET(0x13250C60)
#define COHAPGABMNJ_BHHAFIJLCOO_OFFSET UNITYSDK_OFFSET(0x13250C50)
#define COHAPGABMNJ_BICLPMFKAFA_OFFSET UNITYSDK_OFFSET(0x13251970)
#define COHAPGABMNJ_BPCJFGKKJAN_OFFSET UNITYSDK_OFFSET(0x13250C30)
#define COHAPGABMNJ_CAIJODNFHCO_OFFSET UNITYSDK_OFFSET(0x1324EC90)
#define COHAPGABMNJ_CANPAKFIPCN_OFFSET UNITYSDK_OFFSET(0x1324E7F0)
#define COHAPGABMNJ_CBNHNLNHOEK_OFFSET UNITYSDK_OFFSET(0x13252690)
#define COHAPGABMNJ_CEDANDKKNJN_OFFSET UNITYSDK_OFFSET(0x132529E0)
#define COHAPGABMNJ_CFIAHCAFAEK_OFFSET UNITYSDK_OFFSET(0x13252100)
#define COHAPGABMNJ_CJAODBJFGJI_OFFSET UNITYSDK_OFFSET(0x132527B0)
#define COHAPGABMNJ_CMIEGKEAINI_OFFSET UNITYSDK_OFFSET(0x13253240)
#define COHAPGABMNJ_COKBBKLEKHJ_OFFSET UNITYSDK_OFFSET(0x13253190)
#define COHAPGABMNJ_CPCAKEFJJGF_OFFSET UNITYSDK_OFFSET(0x1324EF40)
#define COHAPGABMNJ_DAFLHPLNKKF_OFFSET UNITYSDK_OFFSET(0x132509B0)
#define COHAPGABMNJ_DBLEBJBMCOH_OFFSET UNITYSDK_OFFSET(0x13250520)
#define COHAPGABMNJ_DEJFMFCOKEL_OFFSET UNITYSDK_OFFSET(0x13250000)
#define COHAPGABMNJ_DFBGHHPMHNH_OFFSET UNITYSDK_OFFSET(0x1324FEC0)
#define COHAPGABMNJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1324D9F0)
#define COHAPGABMNJ_DKHBIBIJHIG_OFFSET UNITYSDK_OFFSET(0x13251CC0)
#define COHAPGABMNJ_DODLHGDBBGO_OFFSET UNITYSDK_OFFSET(0x132501E0)
#define COHAPGABMNJ_EBDCAJJMACK_OFFSET UNITYSDK_OFFSET(0x13250B80)
#define COHAPGABMNJ_EGFGKGDBCGD_OFFSET UNITYSDK_OFFSET(0x13251150)
#define COHAPGABMNJ_EGGBLANEOLD_OFFSET UNITYSDK_OFFSET(0x1324E520)
#define COHAPGABMNJ_EHLHIIOFMLO_OFFSET UNITYSDK_OFFSET(0x1324E780)
#define COHAPGABMNJ_EIPMCGFKIJO_OFFSET UNITYSDK_OFFSET(0x1324D720)
#define COHAPGABMNJ_ELCKIPICOFC_OFFSET UNITYSDK_OFFSET(0x132513A0)
#define COHAPGABMNJ_ELJCPCFFNMC_OFFSET UNITYSDK_OFFSET(0x1324EFA0)
#define COHAPGABMNJ_ELJKAAKIPCB_OFFSET UNITYSDK_OFFSET(0x1324E980)
#define COHAPGABMNJ_EPIDKFJINOA_OFFSET UNITYSDK_OFFSET(0x1324E3F0)
#define COHAPGABMNJ_EPKBEOGHNDE_OFFSET UNITYSDK_OFFSET(0x1324EFC0)
#define COHAPGABMNJ_FAHFBEFMGMD_OFFSET UNITYSDK_OFFSET(0x13250940)
#define COHAPGABMNJ_FDBMPFHGIIG_OFFSET UNITYSDK_OFFSET(0x1324F3B0)
#define COHAPGABMNJ_FFLJOLDHCHF_OFFSET UNITYSDK_OFFSET(0x13252210)
#define COHAPGABMNJ_FHHJHGMMPIK_OFFSET UNITYSDK_OFFSET(0x1324F140)
#define COHAPGABMNJ_FHNIHPIIHJM_OFFSET UNITYSDK_OFFSET(0x13251710)
#define COHAPGABMNJ_FJPAPFBBGDH_OFFSET UNITYSDK_OFFSET(0x132505F0)
#define COHAPGABMNJ_FLNJEKBCJLL_OFFSET UNITYSDK_OFFSET(0x132530A0)
#define COHAPGABMNJ_GNDLKPMALAP_OFFSET UNITYSDK_OFFSET(0x13252810)
#define COHAPGABMNJ_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x1324DAC0)
#define COHAPGABMNJ_HKCKLONOHCC_OFFSET UNITYSDK_OFFSET(0x13251C50)
#define COHAPGABMNJ_HKDOLDIJCIB_OFFSET UNITYSDK_OFFSET(0x132528C0)
#define COHAPGABMNJ_HLJKAJOLJHL_OFFSET UNITYSDK_OFFSET(0x1324DD50)
#define COHAPGABMNJ_HNFKKLBHHAE_OFFSET UNITYSDK_OFFSET(0x132517D0)
#define COHAPGABMNJ_HOHBGDBCGLK_OFFSET UNITYSDK_OFFSET(0x132531A0)
#define COHAPGABMNJ_HOKBMOAJJHB_OFFSET UNITYSDK_OFFSET(0x132523B0)
#define COHAPGABMNJ_IAGMFAHKHHG_OFFSET UNITYSDK_OFFSET(0x1324E5B0)
#define COHAPGABMNJ_IAHCBBOHFDE_OFFSET UNITYSDK_OFFSET(0x1324EE70)
#define COHAPGABMNJ_IBFPMKAJINI_OFFSET UNITYSDK_OFFSET(0x13252E30)
#define COHAPGABMNJ_ICFBJMMHPCG_OFFSET UNITYSDK_OFFSET(0x1324E100)
#define COHAPGABMNJ_IIKELLGKKBE_OFFSET UNITYSDK_OFFSET(0x13252B60)
#define COHAPGABMNJ_IOMPJAGOPJN_OFFSET UNITYSDK_OFFSET(0x13250EB0)
#define COHAPGABMNJ_IPKHAJHKPIB_OFFSET UNITYSDK_OFFSET(0x13250740)
#define COHAPGABMNJ_JAIFBKLPIPK_OFFSET UNITYSDK_OFFSET(0x1324D480)
#define COHAPGABMNJ_JCMGGLCIHBG_OFFSET UNITYSDK_OFFSET(0x1324E530)
#define COHAPGABMNJ_JCOGBKPKGNL_OFFSET UNITYSDK_OFFSET(0x13251DA0)
#define COHAPGABMNJ_JEEJGDIFILP_OFFSET UNITYSDK_OFFSET(0x1324FE60)
#define COHAPGABMNJ_JGKEEFNIIJE_OFFSET UNITYSDK_OFFSET(0x1324F070)
#define COHAPGABMNJ_JKDFPDJPILD_OFFSET UNITYSDK_OFFSET(0x13251920)
#define COHAPGABMNJ_JLEPJCPEKHM_OFFSET UNITYSDK_OFFSET(0x132516B0)
#define COHAPGABMNJ_JMLKIMDLNGJ_OFFSET UNITYSDK_OFFSET(0x1324E7D0)
#define COHAPGABMNJ_KCJGMMGPIMG_OFFSET UNITYSDK_OFFSET(0x132518A0)
#define COHAPGABMNJ_KDKNKJFAECD_OFFSET UNITYSDK_OFFSET(0x132519D0)
#define COHAPGABMNJ_KEHLDHPLOLI_OFFSET UNITYSDK_OFFSET(0x13252C40)
#define COHAPGABMNJ_KJEGPAFNGMK_OFFSET UNITYSDK_OFFSET(0x13250F10)
#define COHAPGABMNJ_KLIHENDDKEN_OFFSET UNITYSDK_OFFSET(0x1324FED0)
#define COHAPGABMNJ_KMPIHODOPNA_OFFSET UNITYSDK_OFFSET(0x13250FB0)
#define COHAPGABMNJ_KPGPINOJLEI_OFFSET UNITYSDK_OFFSET(0x13252E40)
#define COHAPGABMNJ_LCHCHNGPPAG_OFFSET UNITYSDK_OFFSET(0x13252860)
#define COHAPGABMNJ_LELDDGLIOMK_OFFSET UNITYSDK_OFFSET(0x13251D40)
#define COHAPGABMNJ_LNFALDJCNID_OFFSET UNITYSDK_OFFSET(0x13252200)
#define COHAPGABMNJ_LNFMFGPLGEF_OFFSET UNITYSDK_OFFSET(0x132525C0)
#define COHAPGABMNJ_MAPFOCFBIOD_OFFSET UNITYSDK_OFFSET(0x1324FDE0)
#define COHAPGABMNJ_MEPKKFFHPDG_OFFSET UNITYSDK_OFFSET(0x13251460)
#define COHAPGABMNJ_MIILBJKFCDL_OFFSET UNITYSDK_OFFSET(0x13251AE0)
#define COHAPGABMNJ_MJJEFFKGPEN_OFFSET UNITYSDK_OFFSET(0x1324EE60)
#define COHAPGABMNJ_MKPPDNOCHFA_OFFSET UNITYSDK_OFFSET(0x13252680)
#define COHAPGABMNJ_NBAAMBKDBHO_OFFSET UNITYSDK_OFFSET(0x1324FC40)
#define COHAPGABMNJ_NFBDAHIPCMA_OFFSET UNITYSDK_OFFSET(0x13251240)
#define COHAPGABMNJ_NGLGIBPPBLD_OFFSET UNITYSDK_OFFSET(0x13252DD0)
#define COHAPGABMNJ_NHAEEKCCJHM_OFFSET UNITYSDK_OFFSET(0x132508B0)
#define COHAPGABMNJ_NJMAKOOFENL_OFFSET UNITYSDK_OFFSET(0x1324EB20)
#define COHAPGABMNJ_NMIEIEJBANP_OFFSET UNITYSDK_OFFSET(0x13251730)
#define COHAPGABMNJ_NMLJBINCJCF_OFFSET UNITYSDK_OFFSET(0x1324DB30)
#define COHAPGABMNJ_NNHJOCBLPOL_OFFSET UNITYSDK_OFFSET(0x1324FDA0)
#define COHAPGABMNJ_OBBMHDAIBNG_OFFSET UNITYSDK_OFFSET(0x132508A0)
#define COHAPGABMNJ_OCGDECLHKHN_OFFSET UNITYSDK_OFFSET(0x1324EF20)
#define COHAPGABMNJ_ODMIGOBNGIG_OFFSET UNITYSDK_OFFSET(0x13253000)
#define COHAPGABMNJ_OFFPEONBNPP_OFFSET UNITYSDK_OFFSET(0x132506B0)
#define COHAPGABMNJ_OFNFJIJDBMG_OFFSET UNITYSDK_OFFSET(0x132507E0)
#define COHAPGABMNJ_OGAOKLLHCID_OFFSET UNITYSDK_OFFSET(0x1324FE00)
#define COHAPGABMNJ_OLICLFNLJNG_OFFSET UNITYSDK_OFFSET(0x13251400)
#define COHAPGABMNJ_OLNKONMOPDN_OFFSET UNITYSDK_OFFSET(0x13250800)
#define COHAPGABMNJ_OMOMDMLOPLB_OFFSET UNITYSDK_OFFSET(0x1324E630)
#define COHAPGABMNJ_ONCKGECEEMM_OFFSET UNITYSDK_OFFSET(0x132526A0)
#define COHAPGABMNJ_PAEICOICIEI_OFFSET UNITYSDK_OFFSET(0x1324ECB0)
#define COHAPGABMNJ_PGAMKCKKFGC_OFFSET UNITYSDK_OFFSET(0x13250B20)
#define COHAPGABMNJ_PGOGNAAOBAK_OFFSET UNITYSDK_OFFSET(0x1324EC70)
#define COHAPGABMNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1324D3D0)

inline static constexpr unsigned int COHAPGABMNJ_TypeDefinitionIndex = 57774;

class COHAPGABMNJ : public ::System::Object
{
public:
	// static const ::System::String* PCCCAJBBFCN; // 0x0
	// static const ::System::String* KFMKDLFOAKM; // 0x0
	::System::String* GEECFAKHFBA; // 0x10
	::BIGPODBGHDN* JCPBNJKMLHA; // 0x18
	::MoleMole::Config::PhotoDepthOfFieldConfig* JHGIBLBPCCG; // 0x20
	::System::Action_1<::IPPJLDJKNJE>* GGKLPLEFEII; // 0x28
	::MoleMole::ValueAdjustSettings* DFPGJAJCFHC; // 0x30
	::MoleMole::Config::PhotoDepthOfFieldSettings* NFPODEOBBLJ; // 0x38
	::System::Action* JHJNPAAGGNC; // 0x40
	::MoleMole::Config::PhotoDepthOfFieldRanges* OBFCLABKLMF; // 0x48
	::System::String* _NHDNABHDNAN_k__BackingField; // 0x50
	::EIECCEIPLNF* AEPIDGJJMEC; // 0x58
	::OFMPKIKPOAA* LKEABOIPINO; // 0x60
	::UnityEngine::GameObject* FNPGKDEAHAM; // 0x68
	::MoleMole::Photo::PhotoDepthOfFieldRuntimeDriver* NKEMKKJJMIO; // 0x70
	::MoleMole::Config::ConfigPhotoMode* EAIELMFGIOJ; // 0x78
	::IPPJLDJKNJE EBJEKIKCBCC; // 0x80
	::System::Boolean DCIEIHOIEKF; // 0x84
	::System::Boolean KIHAAIHJOGP; // 0x85
	::System::Boolean DCELHDPHMGO; // 0x86
	::System::Boolean CNJFGAMBNBB; // 0x87
	::System::Int32 JDCHNNLBAHJ; // 0x88
	::System::Boolean _BGPMFPJIHLA_k__BackingField; // 0x8C
	::System::Boolean PIHJKNBKLOB; // 0x8D
	::System::Boolean BDMKEABCADK; // 0x8E

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_DISPOSE_OFFSET))(this);
	}

	::System::Boolean NMLJBINCJCF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_NMLJBINCJCF_OFFSET))(this);
	}

	::System::Boolean BEBANCHAAJI(::System::Boolean HFNJIODCBFM, ::System::Boolean HIJAFPPKOGG, ::JHHICBNEPJC NEKOGHNOOHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::JHHICBNEPJC))((::PBYTE)hIl2Cpp + COHAPGABMNJ_BEBANCHAAJI_OFFSET))(this, HFNJIODCBFM, HIJAFPPKOGG, NEKOGHNOOHE);
	}

	::System::Boolean EGGBLANEOLD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_EGGBLANEOLD_OFFSET))(this);
	}

	::System::Void JCMGGLCIHBG(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + COHAPGABMNJ_JCMGGLCIHBG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IAGMFAHKHHG(::System::Action_1<::IPPJLDJKNJE>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::IPPJLDJKNJE>*))((::PBYTE)hIl2Cpp + COHAPGABMNJ_IAGMFAHKHHG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OMOMDMLOPLB(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + COHAPGABMNJ_OMOMDMLOPLB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single APCOPNNPPIE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_APCOPNNPPIE_OFFSET))(this);
	}

	::System::Void NJMAKOOFENL(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + COHAPGABMNJ_NJMAKOOFENL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single ICFBJMMHPCG(::JHHICBNEPJC NEKOGHNOOHE)
	{
		return ((::System::Single(*)(::PVOID, ::JHHICBNEPJC))((::PBYTE)hIl2Cpp + COHAPGABMNJ_ICFBJMMHPCG_OFFSET))(this, NEKOGHNOOHE);
	}

	::System::Single CAIJODNFHCO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_CAIJODNFHCO_OFFSET))(this);
	}

	::System::Boolean MJJEFFKGPEN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_MJJEFFKGPEN_OFFSET))(this);
	}

	::System::Boolean IAHCBBOHFDE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_IAHCBBOHFDE_OFFSET))(this);
	}

	::System::Boolean OCGDECLHKHN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_OCGDECLHKHN_OFFSET))(this);
	}

	::System::Boolean CPCAKEFJJGF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_CPCAKEFJJGF_OFFSET))(this);
	}

	::System::Single ELJCPCFFNMC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_ELJCPCFFNMC_OFFSET))(this);
	}

	::System::Void EPKBEOGHNDE(::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + COHAPGABMNJ_EPKBEOGHNDE_OFFSET))(this, AJFEGCIIIFK);
	}

	::System::Boolean FHHJHGMMPIK(::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + COHAPGABMNJ_FHHJHGMMPIK_OFFSET))(this, AJFEGCIIIFK);
	}

	::System::Void NBAAMBKDBHO(::MoleMole::Config::PhotoDepthOfFieldSettings* KBOLAOHHOPB, ::MoleMole::Config::PhotoDepthOfFieldSettings* KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::PhotoDepthOfFieldSettings*, ::MoleMole::Config::PhotoDepthOfFieldSettings*))((::PBYTE)hIl2Cpp + COHAPGABMNJ_NBAAMBKDBHO_OFFSET))(this, KBOLAOHHOPB, KDGLIEKCDJB);
	}

	::System::Boolean EPIDKFJINOA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_EPIDKFJINOA_OFFSET))(this);
	}

	::UnityEngine::Vector2 JEEJGDIFILP()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_JEEJGDIFILP_OFFSET))(this);
	}

	::System::Boolean DFBGHHPMHNH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_DFBGHHPMHNH_OFFSET))(this);
	}

	::System::Void KLIHENDDKEN(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + COHAPGABMNJ_KLIHENDDKEN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean DEJFMFCOKEL(::System::String* AMEKPGNJHBE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + COHAPGABMNJ_DEJFMFCOKEL_OFFSET))(this, AMEKPGNJHBE);
	}

	::System::String* AOHLHBCOAJJ(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + COHAPGABMNJ_AOHLHBCOAJJ_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void DBLEBJBMCOH(::IPPJLDJKNJE NKEKHKDPNKD)
	{
		return ((::System::Void(*)(::PVOID, ::IPPJLDJKNJE))((::PBYTE)hIl2Cpp + COHAPGABMNJ_DBLEBJBMCOH_OFFSET))(this, NKEKHKDPNKD);
	}

	::System::Single MAPFOCFBIOD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_MAPFOCFBIOD_OFFSET))(this);
	}

	::System::Void EIPMCGFKIJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_EIPMCGFKIJO_OFFSET))(this);
	}

	::UnityEngine::GameObject* BHCDAKHBHFC()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_BHCDAKHBHFC_OFFSET))(this);
	}

	::System::Single IPKHAJHKPIB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_IPKHAJHKPIB_OFFSET))(this);
	}

	::System::Boolean OLNKONMOPDN(::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + COHAPGABMNJ_OLNKONMOPDN_OFFSET))(this, AJFEGCIIIFK);
	}

	::System::String* OBBMHDAIBNG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_OBBMHDAIBNG_OFFSET))(this);
	}

	::KHMNJHLLHPP NHAEEKCCJHM()
	{
		return ((::KHMNJHLLHPP(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_NHAEEKCCJHM_OFFSET))(this);
	}

	::System::Boolean BAIHOHJKJGD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_BAIHOHJKJGD_OFFSET))(this);
	}

	::System::Single ALNDPDLJFHA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_ALNDPDLJFHA_OFFSET))(this);
	}

	::System::Boolean FAHFBEFMGMD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_FAHFBEFMGMD_OFFSET))(this);
	}

	::System::Single PGAMKCKKFGC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_PGAMKCKKFGC_OFFSET))(this);
	}

	::UnityEngine::Transform* EBDCAJJMACK()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_EBDCAJJMACK_OFFSET))(this);
	}

	::System::Single BPCJFGKKJAN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_BPCJFGKKJAN_OFFSET))(this);
	}

	::System::Single BHHAFIJLCOO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_BHHAFIJLCOO_OFFSET))(this);
	}

	::System::Boolean DAFLHPLNKKF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_DAFLHPLNKKF_OFFSET))(this);
	}

	::System::Single PGOGNAAOBAK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_PGOGNAAOBAK_OFFSET))(this);
	}

	::System::Boolean FDBMPFHGIIG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_FDBMPFHGIIG_OFFSET))(this);
	}

	::System::Void JAIFBKLPIPK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_JAIFBKLPIPK_OFFSET))(this);
	}

	::System::Boolean EGFGKGDBCGD(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + COHAPGABMNJ_EGFGKGDBCGD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean ELCKIPICOFC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_ELCKIPICOFC_OFFSET))(this);
	}

	::System::Int32 OLICLFNLJNG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_OLICLFNLJNG_OFFSET))(this);
	}

	::System::Boolean MEPKKFFHPDG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_MEPKKFFHPDG_OFFSET))(this);
	}

	::System::Single CANPAKFIPCN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_CANPAKFIPCN_OFFSET))(this);
	}

	::System::Boolean JLEPJCPEKHM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_JLEPJCPEKHM_OFFSET))(this);
	}

	static ::MoleMole::Config::PhotoDepthOfFieldConfig* KJEGPAFNGMK()
	{
		return ((::MoleMole::Config::PhotoDepthOfFieldConfig*(*)())((::PBYTE)hIl2Cpp + COHAPGABMNJ_KJEGPAFNGMK_OFFSET))();
	}

	::System::Single FHNIHPIIHJM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_FHNIHPIIHJM_OFFSET))(this);
	}

	::System::Void NMIEIEJBANP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_NMIEIEJBANP_OFFSET))(this);
	}

	::System::Single OFNFJIJDBMG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_OFNFJIJDBMG_OFFSET))(this);
	}

	::System::Boolean HNFKKLBHHAE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_HNFKKLBHHAE_OFFSET))(this);
	}

	::System::Single PAEICOICIEI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_PAEICOICIEI_OFFSET))(this);
	}

	::System::Void KCJGMMGPIMG(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + COHAPGABMNJ_KCJGMMGPIMG_OFFSET))(this, HNKPIJBBEMN);
	}

	::NDDAFHCLKCM JKDFPDJPILD()
	{
		return ((::NDDAFHCLKCM(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_JKDFPDJPILD_OFFSET))(this);
	}

	::System::Single BICLPMFKAFA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_BICLPMFKAFA_OFFSET))(this);
	}

	::System::Void KDKNKJFAECD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_KDKNKJFAECD_OFFSET))(this);
	}

	::System::Void MIILBJKFCDL(::JHHICBNEPJC NEKOGHNOOHE)
	{
		return ((::System::Void(*)(::PVOID, ::JHHICBNEPJC))((::PBYTE)hIl2Cpp + COHAPGABMNJ_MIILBJKFCDL_OFFSET))(this, NEKOGHNOOHE);
	}

	::System::Void EHLHIIOFMLO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_EHLHIIOFMLO_OFFSET))(this);
	}

	::UnityEngine::Vector3 DKHBIBIJHIG()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_DKHBIBIJHIG_OFFSET))(this);
	}

	::System::Single AEBKCJBMNEM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_AEBKCJBMNEM_OFFSET))(this);
	}

	::MoleMole::ValueAdjustSettings* LELDDGLIOMK()
	{
		return ((::MoleMole::ValueAdjustSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_LELDDGLIOMK_OFFSET))(this);
	}

	::System::Void JCOGBKPKGNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_JCOGBKPKGNL_OFFSET))(this);
	}

	::MoleMole::EntityHandle CFIAHCAFAEK()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_CFIAHCAFAEK_OFFSET))(this);
	}

	::System::Boolean LNFALDJCNID()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_LNFALDJCNID_OFFSET))(this);
	}

	::System::Single FFLJOLDHCHF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_FFLJOLDHCHF_OFFSET))(this);
	}

	::System::Void DODLHGDBBGO(::MoleMole::Config::PhotoDepthOfFieldSettings* HINBGFBCNKN, ::System::String* AMEKPGNJHBE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::PhotoDepthOfFieldSettings*, ::System::String*))((::PBYTE)hIl2Cpp + COHAPGABMNJ_DODLHGDBBGO_OFFSET))(this, HINBGFBCNKN, AMEKPGNJHBE);
	}

	::System::Boolean AJAPKFNIBKF(::UnityEngine::Vector2 LAJMGMDFBND)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + COHAPGABMNJ_AJAPKFNIBKF_OFFSET))(this, LAJMGMDFBND);
	}

	::System::Single AEMKMBBHLPJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_AEMKMBBHLPJ_OFFSET))(this);
	}

	::System::Boolean HOKBMOAJJHB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_HOKBMOAJJHB_OFFSET))(this);
	}

	::System::Void LNFMFGPLGEF(::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + COHAPGABMNJ_LNFMFGPLGEF_OFFSET))(this, AJFEGCIIIFK);
	}

	::System::String* MKPPDNOCHFA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_MKPPDNOCHFA_OFFSET))(this);
	}

	::System::Void CBNHNLNHOEK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + COHAPGABMNJ_CBNHNLNHOEK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean ONCKGECEEMM(::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + COHAPGABMNJ_ONCKGECEEMM_OFFSET))(this, AJFEGCIIIFK);
	}

	::System::Single CJAODBJFGJI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_CJAODBJFGJI_OFFSET))(this);
	}

	static ::MoleMole::Config::PhotoDepthOfFieldSettings* OFFPEONBNPP()
	{
		return ((::MoleMole::Config::PhotoDepthOfFieldSettings*(*)())((::PBYTE)hIl2Cpp + COHAPGABMNJ_OFFPEONBNPP_OFFSET))();
	}

	::System::Void GNDLKPMALAP(::EIECCEIPLNF* HINBGFBCNKN)
	{
		return ((::System::Void(*)(::PVOID, ::EIECCEIPLNF*))((::PBYTE)hIl2Cpp + COHAPGABMNJ_GNDLKPMALAP_OFFSET))(this, HINBGFBCNKN);
	}

	::System::Void HKCKLONOHCC(::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + COHAPGABMNJ_HKCKLONOHCC_OFFSET))(this, AJFEGCIIIFK);
	}

	::System::Boolean LCHCHNGPPAG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_LCHCHNGPPAG_OFFSET))(this);
	}

	::System::Void HKDOLDIJCIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_HKDOLDIJCIB_OFFSET))(this);
	}

	::System::Void BELIDDHNJLE(::System::Action_1<::IPPJLDJKNJE>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::IPPJLDJKNJE>*))((::PBYTE)hIl2Cpp + COHAPGABMNJ_BELIDDHNJLE_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::UnityEngine::Camera* ELJKAAKIPCB()
	{
		return ((::UnityEngine::Camera*(*)())((::PBYTE)hIl2Cpp + COHAPGABMNJ_ELJKAAKIPCB_OFFSET))();
	}

	::System::Boolean IOMPJAGOPJN(::System::String* DLJMODDIHLD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + COHAPGABMNJ_IOMPJAGOPJN_OFFSET))(this, DLJMODDIHLD);
	}

	::System::Int32 CEDANDKKNJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_CEDANDKKNJN_OFFSET))(this);
	}

	::System::Single NNHJOCBLPOL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_NNHJOCBLPOL_OFFSET))(this);
	}

	::System::Void IIKELLGKKBE(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + COHAPGABMNJ_IIKELLGKKBE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BECKALDEEBH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + COHAPGABMNJ_BECKALDEEBH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FJPAPFBBGDH(::IPPJLDJKNJE NKEKHKDPNKD)
	{
		return ((::System::Void(*)(::PVOID, ::IPPJLDJKNJE))((::PBYTE)hIl2Cpp + COHAPGABMNJ_FJPAPFBBGDH_OFFSET))(this, NKEKHKDPNKD);
	}

	::System::Void KEHLDHPLOLI(::JHHICBNEPJC NEKOGHNOOHE)
	{
		return ((::System::Void(*)(::PVOID, ::JHHICBNEPJC))((::PBYTE)hIl2Cpp + COHAPGABMNJ_KEHLDHPLOLI_OFFSET))(this, NEKOGHNOOHE);
	}

	::System::Boolean OGAOKLLHCID()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_OGAOKLLHCID_OFFSET))(this);
	}

	::System::Single NGLGIBPPBLD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_NGLGIBPPBLD_OFFSET))(this);
	}

	::System::Boolean IBFPMKAJINI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_IBFPMKAJINI_OFFSET))(this);
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_HGIACFPEPKO_OFFSET))(this);
	}

	::System::Boolean KPGPINOJLEI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_KPGPINOJLEI_OFFSET))(this);
	}

	static ::MoleMole::Config::PhotoDepthOfFieldRanges* KMPIHODOPNA(::MoleMole::Config::PhotoDepthOfFieldConfig* HBJOMBHDEDL)
	{
		return ((::MoleMole::Config::PhotoDepthOfFieldRanges*(*)(::MoleMole::Config::PhotoDepthOfFieldConfig*))((::PBYTE)hIl2Cpp + COHAPGABMNJ_KMPIHODOPNA_OFFSET))(HBJOMBHDEDL);
	}

	::System::Boolean ODMIGOBNGIG(::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + COHAPGABMNJ_ODMIGOBNGIG_OFFSET))(this, AJFEGCIIIFK);
	}

	::System::Boolean NFBDAHIPCMA(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + COHAPGABMNJ_NFBDAHIPCMA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JGKEEFNIIJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_JGKEEFNIIJE_OFFSET))(this);
	}

	::System::Void HLJKAJOLJHL(::System::Single PMHGODFCBPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + COHAPGABMNJ_HLJKAJOLJHL_OFFSET))(this, PMHGODFCBPE);
	}

	::System::Void FLNJEKBCJLL(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + COHAPGABMNJ_FLNJEKBCJLL_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Void BHGKPPBOIPJ(::UnityEngine::GameObject* FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + COHAPGABMNJ_BHGKPPBOIPJ_OFFSET))(FANKJIKKAJJ);
	}

	::IPPJLDJKNJE COKBBKLEKHJ()
	{
		return ((::IPPJLDJKNJE(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_COKBBKLEKHJ_OFFSET))(this);
	}

	::System::Boolean HOHBGDBCGLK(::UnityEngine::Vector2 LAJMGMDFBND)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + COHAPGABMNJ_HOHBGDBCGLK_OFFSET))(this, LAJMGMDFBND);
	}

	::System::Single JMLKIMDLNGJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COHAPGABMNJ_JMLKIMDLNGJ_OFFSET))(this);
	}

	::System::Boolean CMIEGKEAINI(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + COHAPGABMNJ_CMIEGKEAINI_OFFSET))(this, HNKPIJBBEMN);
	}
};
