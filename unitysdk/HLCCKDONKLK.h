#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/System/ValueTuple_2.h"

class BMCCOANLABH;
class EHKAKHCIPKA;
class FBFPEFGMBEO;
class FKLDIKCEPNL;
class HLGLMCGJKFC;
class KECCFLAGEFG;
class KLNOCCPCGGH;
class PJDLCOABLKM;
namespace MoleMole { class UIOverlordFeastDishObjectControlWidgetController; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigOverlordFeast; }
namespace System { class Action; }
namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
template <typename T> class GNLPHIKEIML_1;

#define HLCCKDONKLK_AEAEPNIGKFI_OFFSET UNITYSDK_OFFSET(0x1A41F670)
#define HLCCKDONKLK_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x1A41BEA0)
#define HLCCKDONKLK_AGAHJDGHBCH_OFFSET UNITYSDK_OFFSET(0x18B10510)
#define HLCCKDONKLK_AJPHCAOHKOP_OFFSET UNITYSDK_OFFSET(0x1A419960)
#define HLCCKDONKLK_AKGLEPNNGME_OFFSET UNITYSDK_OFFSET(0x1A41AFE0)
#define HLCCKDONKLK_AKPDFBELAIN_OFFSET UNITYSDK_OFFSET(0x1A4192A0)
#define HLCCKDONKLK_ALJGMHMIELO_OFFSET UNITYSDK_OFFSET(0x1A4158E0)
#define HLCCKDONKLK_BAHNDLPLMLC_OFFSET UNITYSDK_OFFSET(0x1A419770)
#define HLCCKDONKLK_BAKBIPKCPPJ_OFFSET UNITYSDK_OFFSET(0x1A415F30)
#define HLCCKDONKLK_BEPEDHJJBDD_OFFSET UNITYSDK_OFFSET(0x1A4211B0)
#define HLCCKDONKLK_BGMPCOOMOJN_OFFSET UNITYSDK_OFFSET(0x1A41C650)
#define HLCCKDONKLK_BHIPDJOIOMB_OFFSET UNITYSDK_OFFSET(0x1A41BEB0)
#define HLCCKDONKLK_BOFOHKFGHPG_OFFSET UNITYSDK_OFFSET(0x1A41A920)
#define HLCCKDONKLK_CBHFHAIJBNK_OFFSET UNITYSDK_OFFSET(0x1A41C660)
#define HLCCKDONKLK_CBOCBHDDMNE_OFFSET UNITYSDK_OFFSET(0x1A415840)
#define HLCCKDONKLK_CCPGNNOMIGB_OFFSET UNITYSDK_OFFSET(0x1A4209E0)
#define HLCCKDONKLK_CDGGCCEODKL_OFFSET UNITYSDK_OFFSET(0x1A420290)
#define HLCCKDONKLK_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x1A420750)
#define HLCCKDONKLK_CFBHGNFDMHC_OFFSET UNITYSDK_OFFSET(0x1A415830)
#define HLCCKDONKLK_COLFHKBFEDK_OFFSET UNITYSDK_OFFSET(0x1A414FC0)
#define HLCCKDONKLK_DEGNIAMCBAJ_OFFSET UNITYSDK_OFFSET(0x1A414FD0)
#define HLCCKDONKLK_DEKFGBFHBNG_OFFSET UNITYSDK_OFFSET(0x1A417700)
#define HLCCKDONKLK_DFCFFFDOPHC_OFFSET UNITYSDK_OFFSET(0x1A419040)
#define HLCCKDONKLK_DIIDLCJEHFC_OFFSET UNITYSDK_OFFSET(0x18B10E70)
#define HLCCKDONKLK_DIIJMHJDBHL_OFFSET UNITYSDK_OFFSET(0x1A415E30)
#define HLCCKDONKLK_DKPECEFAFHF_OFFSET UNITYSDK_OFFSET(0x1A41D750)
#define HLCCKDONKLK_DLHIAJCENKL_OFFSET UNITYSDK_OFFSET(0x1A416820)
#define HLCCKDONKLK_DLLLPGBELAC_OFFSET UNITYSDK_OFFSET(0x18B110C0)
#define HLCCKDONKLK_DOJAFPBHFJK_OFFSET UNITYSDK_OFFSET(0x1A41DFC0)
#define HLCCKDONKLK_EBHFFMMJAGF_OFFSET UNITYSDK_OFFSET(0x1A41B840)
#define HLCCKDONKLK_EEHPEBABBCA_OFFSET UNITYSDK_OFFSET(0x1A421020)
#define HLCCKDONKLK_EKFOCMLLCDN_OFFSET UNITYSDK_OFFSET(0x1A41EB10)
#define HLCCKDONKLK_EOBDELNPKOF_OFFSET UNITYSDK_OFFSET(0x1A41BAA0)
#define HLCCKDONKLK_EPLACECCKDK_OFFSET UNITYSDK_OFFSET(0x1A41FBA0)
#define HLCCKDONKLK_FCALOOFANGA_OFFSET UNITYSDK_OFFSET(0x1A4154D0)
#define HLCCKDONKLK_FDOMBPHEMMM_OFFSET UNITYSDK_OFFSET(0x1A418D50)
#define HLCCKDONKLK_FGFNCFCKJLK_OFFSET UNITYSDK_OFFSET(0x1A420B60)
#define HLCCKDONKLK_FIHOGFHPLEK_OFFSET UNITYSDK_OFFSET(0x18B11440)
#define HLCCKDONKLK_FLPCLCBHIJB_OFFSET UNITYSDK_OFFSET(0x1A41B850)
#define HLCCKDONKLK_FNBFEPGKFPI_OFFSET UNITYSDK_OFFSET(0x1A419420)
#define HLCCKDONKLK_GBJPBMEEDJN_OFFSET UNITYSDK_OFFSET(0x1A41DF50)
#define HLCCKDONKLK_GBMIFGMFGHI_OFFSET UNITYSDK_OFFSET(0x1A41E290)
#define HLCCKDONKLK_GBOKIFNPDFO_OFFSET UNITYSDK_OFFSET(0x1A421210)
#define HLCCKDONKLK_GEBEPHFLKBH_OFFSET UNITYSDK_OFFSET(0x18B10B20)
#define HLCCKDONKLK_GHHCDLJGLAF_OFFSET UNITYSDK_OFFSET(0x1A41BE90)
#define HLCCKDONKLK_GIPKPMCPNNN_OFFSET UNITYSDK_OFFSET(0x1A415940)
#define HLCCKDONKLK_GJFBIJPEMIL_OFFSET UNITYSDK_OFFSET(0x1A41D340)
#define HLCCKDONKLK_GLKLJOLMAEL_OFFSET UNITYSDK_OFFSET(0x1A41F860)
#define HLCCKDONKLK_GNAGJIFCDLD_OFFSET UNITYSDK_OFFSET(0x1A41EDD0)
#define HLCCKDONKLK_GOCPGPIIMEJ_OFFSET UNITYSDK_OFFSET(0x1A417FD0)
#define HLCCKDONKLK_GOPCELFBJLH_OFFSET UNITYSDK_OFFSET(0x1A4144E0)
#define HLCCKDONKLK_GPHHMALEMOF_OFFSET UNITYSDK_OFFSET(0x1A41D760)
#define HLCCKDONKLK_HBJCKOALAIC_OFFSET UNITYSDK_OFFSET(0x1A41D390)
#define HLCCKDONKLK_HCOFKPDLMMG_OFFSET UNITYSDK_OFFSET(0x18B10DF0)
#define HLCCKDONKLK_HDJMIANJGEM_OFFSET UNITYSDK_OFFSET(0x1A41D140)
#define HLCCKDONKLK_HEIOECNGAGP_OFFSET UNITYSDK_OFFSET(0x1A4197C0)
#define HLCCKDONKLK_HFPPKGJPPJC_OFFSET UNITYSDK_OFFSET(0x1A41CFE0)
#define HLCCKDONKLK_HGEOBHHJACD_OFFSET UNITYSDK_OFFSET(0x1A41C410)
#define HLCCKDONKLK_HGOENBPGNDC_OFFSET UNITYSDK_OFFSET(0x1A41B420)
#define HLCCKDONKLK_HJKCBMAKOOJ_OFFSET UNITYSDK_OFFSET(0x1A41DFA0)
#define HLCCKDONKLK_HJLJNKFLDPO_OFFSET UNITYSDK_OFFSET(0x1A417FE0)
#define HLCCKDONKLK_HMPBBEPIDPB_OFFSET UNITYSDK_OFFSET(0x1A415D80)
#define HLCCKDONKLK_IAGFNINGHPC_OFFSET UNITYSDK_OFFSET(0x1A41E300)
#define HLCCKDONKLK_ICKOMOJNPCD_OFFSET UNITYSDK_OFFSET(0x1A415BF0)
#define HLCCKDONKLK_IDDJIPHDBIG_OFFSET UNITYSDK_OFFSET(0x18B129C0)
#define HLCCKDONKLK_IDPEBOBBKEB_OFFSET UNITYSDK_OFFSET(0x1A41D1D0)
#define HLCCKDONKLK_IFFBIFAPKIJ_OFFSET UNITYSDK_OFFSET(0x1A41AAB0)
#define HLCCKDONKLK_IFJMGGNMLAE_OFFSET UNITYSDK_OFFSET(0x1A417A70)
#define HLCCKDONKLK_IHABCBMPMAI_OFFSET UNITYSDK_OFFSET(0x1A41B620)
#define HLCCKDONKLK_IPHBDNPDDKO_OFFSET UNITYSDK_OFFSET(0x1A41CA50)
#define HLCCKDONKLK_JAKIHFFFDHN_OFFSET UNITYSDK_OFFSET(0x1A419A40)
#define HLCCKDONKLK_JFKKLCCAAHN_OFFSET UNITYSDK_OFFSET(0x1A415720)
#define HLCCKDONKLK_JIPFGBFCNLF_OFFSET UNITYSDK_OFFSET(0x1A416000)
#define HLCCKDONKLK_JJJAICFIFEP_OFFSET UNITYSDK_OFFSET(0x1A415050)
#define HLCCKDONKLK_JKFOIKNKGLD_OFFSET UNITYSDK_OFFSET(0x1A415DE0)
#define HLCCKDONKLK_JOOMCOGACIF_OFFSET UNITYSDK_OFFSET(0x1A420FE0)
#define HLCCKDONKLK_KGOEFEKOJNI_OFFSET UNITYSDK_OFFSET(0x18B12C90)
#define HLCCKDONKLK_KHNFMIMNEDL_OFFSET UNITYSDK_OFFSET(0x1A41F150)
#define HLCCKDONKLK_KIAFNMHPBJM_OFFSET UNITYSDK_OFFSET(0x1A419900)
#define HLCCKDONKLK_KIIPNDJOPIL_OFFSET UNITYSDK_OFFSET(0x1A4190A0)
#define HLCCKDONKLK_KJLFIMLFJHO_OFFSET UNITYSDK_OFFSET(0x1A4167B0)
#define HLCCKDONKLK_KLNMOJGKNHC_OFFSET UNITYSDK_OFFSET(0x1A417240)
#define HLCCKDONKLK_KOBFBFIDJAJ_OFFSET UNITYSDK_OFFSET(0x1A41D3F0)
#define HLCCKDONKLK_KOENFOFMMBA_OFFSET UNITYSDK_OFFSET(0x1A41BEC0)
#define HLCCKDONKLK_KPIIJFEBIPO_OFFSET UNITYSDK_OFFSET(0x1A421030)
#define HLCCKDONKLK_LBJINPKIFJB_OFFSET UNITYSDK_OFFSET(0x1A41A7E0)
#define HLCCKDONKLK_LGNFKJAFEEM_OFFSET UNITYSDK_OFFSET(0x1A41BB00)
#define HLCCKDONKLK_LHGLECKHOKA_OFFSET UNITYSDK_OFFSET(0x1A41BC70)
#define HLCCKDONKLK_LKOJHKANIKO_OFFSET UNITYSDK_OFFSET(0x1A41CA60)
#define HLCCKDONKLK_LMDGEPEGPGG_OFFSET UNITYSDK_OFFSET(0x1A417550)
#define HLCCKDONKLK_LPOKPACNFMH_OFFSET UNITYSDK_OFFSET(0x18B10360)
#define HLCCKDONKLK_MAKKBLGHKNM_OFFSET UNITYSDK_OFFSET(0x1A41ADC0)
#define HLCCKDONKLK_MGBCDDPJLDB_OFFSET UNITYSDK_OFFSET(0x18B10E80)
#define HLCCKDONKLK_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x18B122C0)
#define HLCCKDONKLK_MMCCFCBBCNL_OFFSET UNITYSDK_OFFSET(0x1A41D3E0)
#define HLCCKDONKLK_MNPEJINKEMP_OFFSET UNITYSDK_OFFSET(0x1A41D6C0)
#define HLCCKDONKLK_NBGMKDKMPGF_OFFSET UNITYSDK_OFFSET(0x1A41F700)
#define HLCCKDONKLK_NBHKAKOCBKB_OFFSET UNITYSDK_OFFSET(0x1A41CB00)
#define HLCCKDONKLK_NCPMNEEJMGL_OFFSET UNITYSDK_OFFSET(0x1A41DFB0)
#define HLCCKDONKLK_NECJLMIEFJM_OFFSET UNITYSDK_OFFSET(0x1A41F210)
#define HLCCKDONKLK_NGKCNFOAJAA_OFFSET UNITYSDK_OFFSET(0x1A41A420)
#define HLCCKDONKLK_NJKDNGBKHLI_OFFSET UNITYSDK_OFFSET(0x1A41E8C0)
#define HLCCKDONKLK_NKLJFIOJJMN_OFFSET UNITYSDK_OFFSET(0x1A416E10)
#define HLCCKDONKLK_NMCICNEMMHK_OFFSET UNITYSDK_OFFSET(0x1A4207E0)
#define HLCCKDONKLK_NMOMELDMEOF_OFFSET UNITYSDK_OFFSET(0x1A414DC0)
#define HLCCKDONKLK_NMONGPIKFID_OFFSET UNITYSDK_OFFSET(0x1A4203D0)
#define HLCCKDONKLK_NOFEEBGPAPJ_OFFSET UNITYSDK_OFFSET(0x1A419430)
#define HLCCKDONKLK_OBFHGCLAJGM_OFFSET UNITYSDK_OFFSET(0x1A416640)
#define HLCCKDONKLK_OBGDAGJMAJO_OFFSET UNITYSDK_OFFSET(0x1A41FE00)
#define HLCCKDONKLK_OBOAELGLBEH_OFFSET UNITYSDK_OFFSET(0x1A4177A0)
#define HLCCKDONKLK_OGCEIBICOGB_OFFSET UNITYSDK_OFFSET(0x1A416E60)
#define HLCCKDONKLK_OHCPNLEMMBA_OFFSET UNITYSDK_OFFSET(0x1A4190B0)
#define HLCCKDONKLK_OIBJEPEDIEG_OFFSET UNITYSDK_OFFSET(0x1A41C420)
#define HLCCKDONKLK_OKPEMKOKOAO_OFFSET UNITYSDK_OFFSET(0x18B12350)
#define HLCCKDONKLK_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x1A4146E0)
#define HLCCKDONKLK_ONSTART_OFFSET UNITYSDK_OFFSET(0x1A414330)
#define HLCCKDONKLK_PAMBNEBFKNF_OFFSET UNITYSDK_OFFSET(0x1A41FB90)
#define HLCCKDONKLK_PAMDBHNBADI_OFFSET UNITYSDK_OFFSET(0x1A41AB50)
#define HLCCKDONKLK_PBAPBLOLHHK_OFFSET UNITYSDK_OFFSET(0x1A41DFD0)
#define HLCCKDONKLK_PECAMOPCLOJ_OFFSET UNITYSDK_OFFSET(0x1A414FE0)
#define HLCCKDONKLK_PEFAJJPLIDH_OFFSET UNITYSDK_OFFSET(0x1A417420)
#define HLCCKDONKLK_PFBHJEIOCAH_OFFSET UNITYSDK_OFFSET(0x1A41C220)
#define HLCCKDONKLK_PGMPEBBPMFL_OFFSET UNITYSDK_OFFSET(0x18B11A00)
#define HLCCKDONKLK_PICMFCMLPOM_OFFSET UNITYSDK_OFFSET(0x1A41EAC0)
#define HLCCKDONKLK_PILDFNPFBLK_OFFSET UNITYSDK_OFFSET(0x1A41BF20)
#define HLCCKDONKLK_PJHNEDMHOJG_OFFSET UNITYSDK_OFFSET(0x1A4158A0)
#define HLCCKDONKLK_PNDNKHBEEBE_OFFSET UNITYSDK_OFFSET(0x1A417360)
#define HLCCKDONKLK_POLPBGJAHCL_OFFSET UNITYSDK_OFFSET(0x1A415D70)
#define HLCCKDONKLK_PPBKCKIJNIK_OFFSET UNITYSDK_OFFSET(0x1A4207F0)
#define HLCCKDONKLK_PPCDGHOKHEF_OFFSET UNITYSDK_OFFSET(0x1A419A30)
#define HLCCKDONKLK_PPIAIOJMCFG_OFFSET UNITYSDK_OFFSET(0x1A416810)
#define HLCCKDONKLK__CTOR_OFFSET UNITYSDK_OFFSET(0x1A414850)

inline static constexpr unsigned int HLCCKDONKLK_TypeDefinitionIndex = 70334;

class HLCCKDONKLK : public ::MNAGDKLJNFF
{
public:
	// static const ::System::Single HJPJNLBKEND; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* POAJPHMEGFL; // 0x18
	::System::Collections::Generic::List_1<::MoleMole::Vector2Int>* JKONEEGALAL; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* AEKJHIJFPEG; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* DKKDHOEPGIK; // 0x30
	::System::Collections::Generic::List_1<::System::Int32>* ELAHKFGMJAI; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* DBNBPLMHDLD; // 0x40
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* ABBDOEFGHPP; // 0x48
	::System::Collections::Generic::List_1<::System::Int32>* ECOIAJHFJBI; // 0x50
	::KLNOCCPCGGH* OMKJBEJCIBO; // 0x58
	::System::Collections::Generic::List_1<::System::Int32>* OEJKHBLKMPN; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::MoleMole::Vector2Int, ::System::Int32>*>* CMDHCAKHJGA; // 0x68
	::MoleMole::Config::ConfigOverlordFeast* OCKBIHJDPLM; // 0x70
	::System::String* AEMHMIBGFND; // 0x78
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::UInt32>* DELJODDDPAA; // 0x80
	::System::Collections::Generic::List_1<::FBFPEFGMBEO*>* NNLKEDAKIOO; // 0x88
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* JBFBAENLBFM; // 0x90
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* HHLMKMLBMMM; // 0x98
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector3>* IPALPHGMEBN; // 0xA0
	::System::Collections::Generic::List_1<::System::Int32>* NDJAPHOHPJN; // 0xA8
	::System::Collections::Generic::List_1<::HLGLMCGJKFC*>* _GENJDPCMBGM_k__BackingField; // 0xB0
	::System::Collections::Generic::List_1<::System::Int32>* CDJLAGBDIDG; // 0xB8
	::System::Collections::Generic::List_1<::MoleMole::UIOverlordFeastDishObjectControlWidgetController*>* DCOHHMCMFCH; // 0xC0
	::System::Int32 _DHECCLKMAFC_k__BackingField; // 0xC8
	::System::UInt32 _FGJHKLBMJBC_k__BackingField; // 0xCC
	::System::UInt64 _JMMNNAMHPED_k__BackingField; // 0xD0
	::System::Int32 _ICLLELLOAJD_k__BackingField; // 0xD8
	::System::Int32 _GINOJGBDHLL_k__BackingField; // 0xDC
	::System::Int32 _POLKGBINKDK_k__BackingField; // 0xE0
	::System::Int32 _ENCHNDKGDIC_k__BackingField; // 0xE4
	::System::Boolean _NHOJHBELADD_k__BackingField; // 0xE8
	::System::Byte _padding0[0x3];
	::System::UInt32 _NBHLHMPHCOL_k__BackingField; // 0xEC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_ONSTART_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_ONSHUTDOWN_OFFSET))(this);
	}

	::System::Void NMOMELDMEOF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_NMOMELDMEOF_OFFSET))(this);
	}

	::System::Boolean COLFHKBFEDK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_COLFHKBFEDK_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* DEGNIAMCBAJ()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_DEGNIAMCBAJ_OFFSET))(this);
	}

	::System::Boolean PECAMOPCLOJ(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_PECAMOPCLOJ_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::PJDLCOABLKM*>* JJJAICFIFEP()
	{
		return ((::System::Collections::Generic::List_1<::PJDLCOABLKM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_JJJAICFIFEP_OFFSET))(this);
	}

	::System::Void FCALOOFANGA(::System::Boolean EHFJGOMPBHB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HLCCKDONKLK_FCALOOFANGA_OFFSET))(this, EHFJGOMPBHB);
	}

	::UnityEngine::Vector3 JFKKLCCAAHN(::System::Int32 BIOCAHKFBAA)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_JFKKLCCAAHN_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Int32 CFBHGNFDMHC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_CFBHGNFDMHC_OFFSET))(this);
	}

	::System::Boolean CBOCBHDDMNE(::System::Int32 GKMINLNOLCM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_CBOCBHDDMNE_OFFSET))(this, GKMINLNOLCM);
	}

	::MoleMole::Config::ConfigOverlordFeast* PJHNEDMHOJG()
	{
		return ((::MoleMole::Config::ConfigOverlordFeast*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_PJHNEDMHOJG_OFFSET))(this);
	}

	::System::Boolean ALJGMHMIELO(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_ALJGMHMIELO_OFFSET))(this, AFIGEKDGGDN);
	}

	static ::System::Void GIPKPMCPNNN(::System::Boolean PAACAAGCPBD)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + HLCCKDONKLK_GIPKPMCPNNN_OFFSET))(PAACAAGCPBD);
	}

	::System::Single ICKOMOJNPCD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_ICKOMOJNPCD_OFFSET))(this);
	}

	::System::Void POLPBGJAHCL(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_POLPBGJAHCL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HMPBBEPIDPB(::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* PDNBHJADJGH, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* KBLPEMFLBDA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_HMPBBEPIDPB_OFFSET))(this, PDNBHJADJGH, KBLPEMFLBDA);
	}

	::EHKAKHCIPKA* JKFOIKNKGLD()
	{
		return ((::EHKAKHCIPKA*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_JKFOIKNKGLD_OFFSET))(this);
	}

	::MoleMole::UIOverlordFeastDishObjectControlWidgetController* BAKBIPKCPPJ(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MoleMole::UIOverlordFeastDishObjectControlWidgetController*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_BAKBIPKCPPJ_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void JIPFGBFCNLF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_JIPFGBFCNLF_OFFSET))(this);
	}

	::System::Void PPIAIOJMCFG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HLCCKDONKLK_PPIAIOJMCFG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean DLHIAJCENKL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_DLHIAJCENKL_OFFSET))(this);
	}

	::System::Void OGCEIBICOGB(::System::String* OJJAACLINCA, ::System::Boolean FPIIPKCGOIA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + HLCCKDONKLK_OGCEIBICOGB_OFFSET))(this, OJJAACLINCA, FPIIPKCGOIA);
	}

	::System::Void PNDNKHBEEBE(::System::UInt32 PPLJMLINNGB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_PNDNKHBEEBE_OFFSET))(this, PPLJMLINNGB);
	}

	::System::Void PEFAJJPLIDH(::System::Int32 IKMKIFGMEAL, ::System::Single DHPBGENPFDH, ::System::String* JKPDBHAAPAJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_PEFAJJPLIDH_OFFSET))(this, IKMKIFGMEAL, DHPBGENPFDH, JKPDBHAAPAJ);
	}

	::System::Collections::Generic::List_1<::System::Int32>* LMDGEPEGPGG(::System::Int32 GKMINLNOLCM)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_LMDGEPEGPGG_OFFSET))(this, GKMINLNOLCM);
	}

	::System::Int32 DEKFGBFHBNG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_DEKFGBFHBNG_OFFSET))(this);
	}

	::System::Void OBOAELGLBEH(::System::Collections::Generic::List_1<::System::Int32>* HHBAFGKLHNP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_OBOAELGLBEH_OFFSET))(this, HHBAFGKLHNP);
	}

	::System::Void IFJMGGNMLAE(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_IFJMGGNMLAE_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::UInt32 GOCPGPIIMEJ()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_GOCPGPIIMEJ_OFFSET))(this);
	}

	::System::Void HJLJNKFLDPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_HJLJNKFLDPO_OFFSET))(this);
	}

	::System::Boolean DFCFFFDOPHC(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_DFCFFFDOPHC_OFFSET))(this, AFIGEKDGGDN);
	}

	::System::Boolean KJLFIMLFJHO(::System::Int32 FMEBPNGEOCH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_KJLFIMLFJHO_OFFSET))(this, FMEBPNGEOCH);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* KIIPNDJOPIL()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_KIIPNDJOPIL_OFFSET))(this);
	}

	::System::Void OHCPNLEMMBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_OHCPNLEMMBA_OFFSET))(this);
	}

	::System::Int32 AKPDFBELAIN(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_AKPDFBELAIN_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* FNBFEPGKFPI()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_FNBFEPGKFPI_OFFSET))(this);
	}

	::System::Void NOFEEBGPAPJ(::System::UInt32 JPDJDMDLIGI, ::FKLDIKCEPNL* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::FKLDIKCEPNL*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_NOFEEBGPAPJ_OFFSET))(this, JPDJDMDLIGI, FCHGCOHPANN);
	}

	::System::Boolean AJPHCAOHKOP(::System::Int32 JLOHCOIICCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_AJPHCAOHKOP_OFFSET))(this, JLOHCOIICCF);
	}

	::System::Boolean NKLJFIOJJMN(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_NKLJFIOJJMN_OFFSET))(this, AFIGEKDGGDN);
	}

	::System::UInt64 PPCDGHOKHEF()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_PPCDGHOKHEF_OFFSET))(this);
	}

	::System::ValueTuple_2<::System::Collections::Generic::List_1<::MoleMole::Vector2Int>*, ::UnityEngine::Vector3> JAKIHFFFDHN(::MoleMole::UIOverlordFeastDishObjectControlWidgetController* MEODNHADBHG)
	{
		return ((::System::ValueTuple_2<::System::Collections::Generic::List_1<::MoleMole::Vector2Int>*, ::UnityEngine::Vector3>(*)(::PVOID, ::MoleMole::UIOverlordFeastDishObjectControlWidgetController*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_JAKIHFFFDHN_OFFSET))(this, MEODNHADBHG);
	}

	::System::Collections::Generic::List_1<::BMCCOANLABH*>* OBFHGCLAJGM()
	{
		return ((::System::Collections::Generic::List_1<::BMCCOANLABH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_OBFHGCLAJGM_OFFSET))(this);
	}

	::System::Void LBJINPKIFJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_LBJINPKIFJB_OFFSET))(this);
	}

	::System::Void BOFOHKFGHPG(::System::Action* ODICOAMIMDA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_BOFOHKFGHPG_OFFSET))(this, ODICOAMIMDA);
	}

	::System::Boolean IFFBIFAPKIJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_IFFBIFAPKIJ_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::HLGLMCGJKFC*>* PAMDBHNBADI(::System::Int32 JIHDGCFLHGI)
	{
		return ((::System::Collections::Generic::List_1<::HLGLMCGJKFC*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_PAMDBHNBADI_OFFSET))(this, JIHDGCFLHGI);
	}

	::System::Void MAKKBLGHKNM(::System::Int32 FMEBPNGEOCH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_MAKKBLGHKNM_OFFSET))(this, FMEBPNGEOCH);
	}

	::System::Boolean AKGLEPNNGME(::BMCCOANLABH* IIJNIACCDIC)
	{
		return ((::System::Boolean(*)(::PVOID, ::BMCCOANLABH*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_AKGLEPNNGME_OFFSET))(this, IIJNIACCDIC);
	}

	::System::Void HGOENBPGNDC(::System::Int32 IKMKIFGMEAL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_HGOENBPGNDC_OFFSET))(this, IKMKIFGMEAL);
	}

	::System::Void IHABCBMPMAI(::System::Int32 JGBOHMFJMML)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_IHABCBMPMAI_OFFSET))(this, JGBOHMFJMML);
	}

	::System::Int32 EBHFFMMJAGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_EBHFFMMJAGF_OFFSET))(this);
	}

	static ::System::Void FLPCLCBHIJB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HLCCKDONKLK_FLPCLCBHIJB_OFFSET))();
	}

	::System::Boolean EOBDELNPKOF(::System::Int32 FMEBPNGEOCH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_EOBDELNPKOF_OFFSET))(this, FMEBPNGEOCH);
	}

	::System::Void LGNFKJAFEEM(::MoleMole::UIOverlordFeastDishObjectControlWidgetController* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIOverlordFeastDishObjectControlWidgetController*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_LGNFKJAFEEM_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void LHGLECKHOKA(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_LHGLECKHOKA_OFFSET))(this, KIIBMJHNODP);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* GHHCDLJGLAF()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_GHHCDLJGLAF_OFFSET))(this);
	}

	::System::Void HEIOECNGAGP(::System::Collections::Generic::List_1<::System::Int32>* EFLDMFCPIEJ, ::GNLPHIKEIML_1<::System::UInt32>* FKDCGCHCLBK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::GNLPHIKEIML_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_HEIOECNGAGP_OFFSET))(this, EFLDMFCPIEJ, FKDCGCHCLBK);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Int32 BHIPDJOIOMB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_BHIPDJOIOMB_OFFSET))(this);
	}

	::System::Boolean KOENFOFMMBA(::System::Int32 NDILLCDGHIN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_KOENFOFMMBA_OFFSET))(this, NDILLCDGHIN);
	}

	::System::Void PILDFNPFBLK(::System::Collections::Generic::List_1<::System::Int32>* JCBJOAJOLPL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_PILDFNPFBLK_OFFSET))(this, JCBJOAJOLPL);
	}

	::System::Boolean PFBHJEIOCAH(::MoleMole::UIOverlordFeastDishObjectControlWidgetController* MEODNHADBHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIOverlordFeastDishObjectControlWidgetController*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_PFBHJEIOCAH_OFFSET))(this, MEODNHADBHG);
	}

	::System::Void HGEOBHHJACD(::System::Collections::Generic::List_1<::HLGLMCGJKFC*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::HLGLMCGJKFC*>*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_HGEOBHHJACD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::Dictionary_2<::MoleMole::Vector2Int, ::System::Int32>* OIBJEPEDIEG()
	{
		return ((::System::Collections::Generic::Dictionary_2<::MoleMole::Vector2Int, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_OIBJEPEDIEG_OFFSET))(this);
	}

	::System::Void BGMPCOOMOJN(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_BGMPCOOMOJN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KLNMOJGKNHC(::System::Int32 IKMKIFGMEAL, ::System::Single DHPBGENPFDH, ::System::String* JKPDBHAAPAJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_KLNMOJGKNHC_OFFSET))(this, IKMKIFGMEAL, DHPBGENPFDH, JKPDBHAAPAJ);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CBHFHAIJBNK()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_CBHFHAIJBNK_OFFSET))(this);
	}

	::System::Void IPHBDNPDDKO(::System::UInt64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + HLCCKDONKLK_IPHBDNPDDKO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LKOJHKANIKO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_LKOJHKANIKO_OFFSET))(this);
	}

	::System::Void NBHKAKOCBKB(::System::Int32 JIHDGCFLHGI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_NBHKAKOCBKB_OFFSET))(this, JIHDGCFLHGI);
	}

	::System::Int32 HFPPKGJPPJC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_HFPPKGJPPJC_OFFSET))(this);
	}

	::System::Void HDJMIANJGEM(::MoleMole::UIOverlordFeastDishObjectControlWidgetController* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIOverlordFeastDishObjectControlWidgetController*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_HDJMIANJGEM_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void IDPEBOBBKEB(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_IDPEBOBBKEB_OFFSET))(this, AFIGEKDGGDN);
	}

	::System::Void GJFBIJPEMIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_GJFBIJPEMIL_OFFSET))(this);
	}

	::System::Boolean HBJCKOALAIC(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_HBJCKOALAIC_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void MMCCFCBBCNL(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_MMCCFCBBCNL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KIAFNMHPBJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_KIAFNMHPBJM_OFFSET))(this);
	}

	::System::Void KOBFBFIDJAJ(::System::Collections::Generic::List_1<::System::Int32>* HIJDEIKGMGN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_KOBFBFIDJAJ_OFFSET))(this, HIJDEIKGMGN);
	}

	::System::Void MNPEJINKEMP(::MoleMole::UIOverlordFeastDishObjectControlWidgetController* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIOverlordFeastDishObjectControlWidgetController*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_MNPEJINKEMP_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::UInt32 DKPECEFAFHF()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_DKPECEFAFHF_OFFSET))(this);
	}

	::System::Boolean FDOMBPHEMMM(::System::Int32 AMDDHMOADEO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_FDOMBPHEMMM_OFFSET))(this, AMDDHMOADEO);
	}

	::System::Void GPHHMALEMOF(::System::Collections::Generic::List_1<::KECCFLAGEFG*>* ODMMAILAPID)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::KECCFLAGEFG*>*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_GPHHMALEMOF_OFFSET))(this, ODMMAILAPID);
	}

	::System::Void GBJPBMEEDJN(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_GBJPBMEEDJN_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Int32 HJKCBMAKOOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_HJKCBMAKOOJ_OFFSET))(this);
	}

	::System::Void NCPMNEEJMGL(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_NCPMNEEJMGL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DOJAFPBHFJK(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_DOJAFPBHFJK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBAPBLOLHHK(::MoleMole::UIOverlordFeastDishObjectControlWidgetController* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIOverlordFeastDishObjectControlWidgetController*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_PBAPBLOLHHK_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Boolean GBMIFGMFGHI(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_GBMIFGMFGHI_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void IAGFNINGHPC(::System::Boolean KJODJMMJFAP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HLCCKDONKLK_IAGFNINGHPC_OFFSET))(this, KJODJMMJFAP);
	}

	::EHKAKHCIPKA* PICMFCMLPOM()
	{
		return ((::EHKAKHCIPKA*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_PICMFCMLPOM_OFFSET))(this);
	}

	::System::Boolean EKFOCMLLCDN(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_EKFOCMLLCDN_OFFSET))(this, AFIGEKDGGDN);
	}

	::System::Boolean GNAGJIFCDLD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_GNAGJIFCDLD_OFFSET))(this);
	}

	::System::Boolean KHNFMIMNEDL(::BMCCOANLABH* HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::BMCCOANLABH*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_KHNFMIMNEDL_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::ValueTuple_2<::System::Collections::Generic::List_1<::MoleMole::Vector2Int>*, ::UnityEngine::Vector3> NECJLMIEFJM(::MoleMole::UIOverlordFeastDishObjectControlWidgetController* MEODNHADBHG, ::System::Int32 HPIPBJGMNJE)
	{
		return ((::System::ValueTuple_2<::System::Collections::Generic::List_1<::MoleMole::Vector2Int>*, ::UnityEngine::Vector3>(*)(::PVOID, ::MoleMole::UIOverlordFeastDishObjectControlWidgetController*, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_NECJLMIEFJM_OFFSET))(this, MEODNHADBHG, HPIPBJGMNJE);
	}

	::System::Void GOPCELFBJLH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_GOPCELFBJLH_OFFSET))(this);
	}

	::System::Void AEAEPNIGKFI(::System::Int32 BIOCAHKFBAA, ::UnityEngine::Vector3 BKMLNGBPLJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HLCCKDONKLK_AEAEPNIGKFI_OFFSET))(this, BIOCAHKFBAA, BKMLNGBPLJD);
	}

	::System::Int32 NBGMKDKMPGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_NBGMKDKMPGF_OFFSET))(this);
	}

	::System::Void NJKDNGBKHLI(::System::Int32 LNPNBPCNFHH, ::System::Int32 NCHGFJPDMJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_NJKDNGBKHLI_OFFSET))(this, LNPNBPCNFHH, NCHGFJPDMJJ);
	}

	::System::ValueTuple_2<::System::Int32, ::System::Int32> GLKLJOLMAEL(::System::Int32 JGBOHMFJMML)
	{
		return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_GLKLJOLMAEL_OFFSET))(this, JGBOHMFJMML);
	}

	::System::Void PAMBNEBFKNF(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_PAMBNEBFKNF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 EPLACECCKDK(::System::Int32 GKMINLNOLCM)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_EPLACECCKDK_OFFSET))(this, GKMINLNOLCM);
	}

	::System::Boolean OBGDAGJMAJO(::System::Int32 KMHCBBPKMAG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_OBGDAGJMAJO_OFFSET))(this, KMHCBBPKMAG);
	}

	::System::Void CDGGCCEODKL(::System::Collections::Generic::List_1<::System::Int32>* EFLDMFCPIEJ, ::GNLPHIKEIML_1<::System::UInt32>* FKDCGCHCLBK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::GNLPHIKEIML_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_CDGGCCEODKL_OFFSET))(this, EFLDMFCPIEJ, FKDCGCHCLBK);
	}

	::System::Void NMONGPIKFID(::System::Int32 CHKDIOJBPGK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_NMONGPIKFID_OFFSET))(this, CHKDIOJBPGK);
	}

	::System::Void NGKCNFOAJAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_NGKCNFOAJAA_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* NMCICNEMMHK()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_NMCICNEMMHK_OFFSET))(this);
	}

	::System::Void PPBKCKIJNIK(::System::Int32 JGBOHMFJMML, ::System::Int32 NFNLPGHNGDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_PPBKCKIJNIK_OFFSET))(this, JGBOHMFJMML, NFNLPGHNGDI);
	}

	::System::Void CCPGNNOMIGB(::System::Collections::Generic::List_1<::MoleMole::Vector2Int>* PDEJAMFLMHJ, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Vector2Int>*, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_CCPGNNOMIGB_OFFSET))(this, PDEJAMFLMHJ, BIOCAHKFBAA);
	}

	::System::Void FGFNCFCKJLK(::System::UInt32 JPDJDMDLIGI, ::FKLDIKCEPNL* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::FKLDIKCEPNL*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_FGFNCFCKJLK_OFFSET))(this, JPDJDMDLIGI, FCHGCOHPANN);
	}

	::EHKAKHCIPKA* DIIJMHJDBHL()
	{
		return ((::EHKAKHCIPKA*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_DIIJMHJDBHL_OFFSET))(this);
	}

	::System::Int32 JOOMCOGACIF(::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_JOOMCOGACIF_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Void EEHPEBABBCA(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_EEHPEBABBCA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 KPIIJFEBIPO(::System::Int32 JGBOHMFJMML)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_KPIIJFEBIPO_OFFSET))(this, JGBOHMFJMML);
	}

	::System::Boolean BEPEDHJJBDD(::System::Int32 JGBOHMFJMML)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_BEPEDHJJBDD_OFFSET))(this, JGBOHMFJMML);
	}

	::System::Void BAHNDLPLMLC(::System::UInt32 JPDJDMDLIGI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_BAHNDLPLMLC_OFFSET))(this, JPDJDMDLIGI);
	}

	::System::Collections::Generic::List_1<::System::Int32>* GBOKIFNPDFO()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_GBOKIFNPDFO_OFFSET))(this);
	}

	::System::Int32 LPOKPACNFMH(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_LPOKPACNFMH_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void AGAHJDGHBCH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_AGAHJDGHBCH_OFFSET))(this);
	}

	::System::Void GEBEPHFLKBH(::System::Collections::Generic::List_1<::System::Int32>* FONKNMOIGMB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_GEBEPHFLKBH_OFFSET))(this, FONKNMOIGMB);
	}

	::System::Void HCOFKPDLMMG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_HCOFKPDLMMG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::HLGLMCGJKFC*>* DIIDLCJEHFC()
	{
		return ((::System::Collections::Generic::List_1<::HLGLMCGJKFC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_DIIDLCJEHFC_OFFSET))(this);
	}

	::System::Collections::Generic::HashSet_1<::System::Int32>* MGBCDDPJLDB(::System::Collections::Generic::List_1<::MoleMole::Vector2Int>* PDEJAMFLMHJ, ::System::Int32 JCGLBKIBLPK)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Vector2Int>*, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_MGBCDDPJLDB_OFFSET))(this, PDEJAMFLMHJ, JCGLBKIBLPK);
	}

	::System::Void DLLLPGBELAC(::System::Boolean KJODJMMJFAP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HLCCKDONKLK_DLLLPGBELAC_OFFSET))(this, KJODJMMJFAP);
	}

	::System::Collections::Generic::List_1<::System::Int32>* FIHOGFHPLEK()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_FIHOGFHPLEK_OFFSET))(this);
	}

	::System::Void PGMPEBBPMFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_PGMPEBBPMFL_OFFSET))(this);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_MHJLNELDCEP_OFFSET))(this);
	}

	::System::Boolean OKPEMKOKOAO(::System::Int32 BIOCAHKFBAA, ::System::Int32 LGPOEAFJFKF, ::System::Int32 CHCJFGHFMEH, ::System::Collections::Generic::List_1<::MoleMole::Vector2Int>*& PDEJAMFLMHJ, ::UnityEngine::Vector3& ACGPOMHJGDJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::Vector2Int>*&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + HLCCKDONKLK_OKPEMKOKOAO_OFFSET))(this, BIOCAHKFBAA, LGPOEAFJFKF, CHCJFGHFMEH, PDEJAMFLMHJ, ACGPOMHJGDJ);
	}

	::System::Void IDDJIPHDBIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_IDDJIPHDBIG_OFFSET))(this);
	}

	::System::Void KGOEFEKOJNI(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_KGOEFEKOJNI_OFFSET))(this, BIOCAHKFBAA);
	}
};
