#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFEGIOHABKD.h"
#include "unitysdk/FDCPIHGJFAL.h"
#include "unitysdk/IKEGGHBHIBJ_GEKEKHEAEFF.h"
#include "unitysdk/KLAALPHACFG_EGMLPMHKKNO.h"
#include "unitysdk/MoleMole/Config/TimePeriodType.h"
#include "unitysdk/MoleMole/Config/WeatherType.h"
#include "unitysdk/MoleMole/ESystemSettingType.h"
#include "unitysdk/NHIFKLEJFDH.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueTuple_2.h"

class AGNEIAEDJAK;
class AKLGHPMENAL;
class BMOHMAOAAPO;
class CBFMMOLAPDJ;
class DCNFBIIJPKA;
class DGBEPBGIMOE;
class DLEMBIHAHKC;
class FKMNMEMACEC;
class GJGLGIGLOMC;
class JBDPPEEJHEJ;
class JJKANCDBKAM_NCHNGLNLNGE;
class MDCBEEEMEFL;
class NOONMOBHIDO;
namespace Foundation::ViewObject::Donjon { class DungeonEndPerformComponent; }
namespace MoleMole { class AvatarInitData; }
namespace MoleMole { class InLevelBuddyDataItem; }
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIInLevelPauseDialogContext; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::UniversalGame { class UIBigSceneDungeonResultPageContext; }
namespace System { class Action; }
namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IKEGGHBHIBJ_AIBGDKKDCAE_OFFSET UNITYSDK_OFFSET(0x169B4B80)
#define IKEGGHBHIBJ_AIFCAEBJLFC_OFFSET UNITYSDK_OFFSET(0x169B6190)
#define IKEGGHBHIBJ_AIJAOGBNLFC_OFFSET UNITYSDK_OFFSET(0x169B4FA0)
#define IKEGGHBHIBJ_ALAMDPGKDLI_OFFSET UNITYSDK_OFFSET(0x169B5AF0)
#define IKEGGHBHIBJ_AMMFLBBKLCI_OFFSET UNITYSDK_OFFSET(0x169B20C0)
#define IKEGGHBHIBJ_ANDDEEMEFLH_OFFSET UNITYSDK_OFFSET(0x169B6CE0)
#define IKEGGHBHIBJ_BBEPMMLMCCN_OFFSET UNITYSDK_OFFSET(0x169B1670)
#define IKEGGHBHIBJ_BBHIJPJPILD_OFFSET UNITYSDK_OFFSET(0x169B6960)
#define IKEGGHBHIBJ_BLMFDHJIDGO_OFFSET UNITYSDK_OFFSET(0x169AF690)
#define IKEGGHBHIBJ_CAMJELDIPGO_OFFSET UNITYSDK_OFFSET(0x169B23F0)
#define IKEGGHBHIBJ_CGACNEINDDG_OFFSET UNITYSDK_OFFSET(0x169B2B40)
#define IKEGGHBHIBJ_CMHCLNEHLFM_OFFSET UNITYSDK_OFFSET(0x169B4A90)
#define IKEGGHBHIBJ_CNFEBBAOCNA_OFFSET UNITYSDK_OFFSET(0x169B3E70)
#define IKEGGHBHIBJ_DACPOFLEAFH_OFFSET UNITYSDK_OFFSET(0x169B6D70)
#define IKEGGHBHIBJ_DEEPOLIACFN_OFFSET UNITYSDK_OFFSET(0x169AFCA0)
#define IKEGGHBHIBJ_DEJKLDJMJOB_OFFSET UNITYSDK_OFFSET(0x169B3E10)
#define IKEGGHBHIBJ_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x169B5A70)
#define IKEGGHBHIBJ_DHDHBEOPBMH_OFFSET UNITYSDK_OFFSET(0x169B4950)
#define IKEGGHBHIBJ_DNHKAIODGEE_OFFSET UNITYSDK_OFFSET(0x169B6180)
#define IKEGGHBHIBJ_DPCECAGOCFI_OFFSET UNITYSDK_OFFSET(0x169B6340)
#define IKEGGHBHIBJ_DPNDBFDGNCL_OFFSET UNITYSDK_OFFSET(0x169B2C80)
#define IKEGGHBHIBJ_EBDOCPDLBJM_OFFSET UNITYSDK_OFFSET(0x169B19E0)
#define IKEGGHBHIBJ_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x169AF890)
#define IKEGGHBHIBJ_EFMPMGHKFDO_OFFSET UNITYSDK_OFFSET(0x169B0900)
#define IKEGGHBHIBJ_EGNFJGHELDE_OFFSET UNITYSDK_OFFSET(0x169B1D90)
#define IKEGGHBHIBJ_EILCOHDOEDE_OFFSET UNITYSDK_OFFSET(0x169B1250)
#define IKEGGHBHIBJ_EMHFCIIGCGC_OFFSET UNITYSDK_OFFSET(0x169B1BD0)
#define IKEGGHBHIBJ_EMHJCEMHGMA_OFFSET UNITYSDK_OFFSET(0x169B59C0)
#define IKEGGHBHIBJ_FFCILHKLOLG_OFFSET UNITYSDK_OFFSET(0x169B1B80)
#define IKEGGHBHIBJ_FGNLIINJMBC_OFFSET UNITYSDK_OFFSET(0x169AFDD0)
#define IKEGGHBHIBJ_FJFJOGBMLMA_OFFSET UNITYSDK_OFFSET(0x169B1A30)
#define IKEGGHBHIBJ_FJKCCCFKGPI_OFFSET UNITYSDK_OFFSET(0x169B2C30)
#define IKEGGHBHIBJ_FLIKKMJGMPA_OFFSET UNITYSDK_OFFSET(0x169B1E20)
#define IKEGGHBHIBJ_FMCGBMIDIBE_OFFSET UNITYSDK_OFFSET(0x169B4B70)
#define IKEGGHBHIBJ_FMMGNOFKNDJ_OFFSET UNITYSDK_OFFSET(0x169B4570)
#define IKEGGHBHIBJ_FNFLHDAMEMB_OFFSET UNITYSDK_OFFSET(0x169B2010)
#define IKEGGHBHIBJ_FPFIBGPDGGA_OFFSET UNITYSDK_OFFSET(0x169B61B0)
#define IKEGGHBHIBJ_GALOOBODJNN_OFFSET UNITYSDK_OFFSET(0x169B5A80)
#define IKEGGHBHIBJ_GEJPCFGLJOM_OFFSET UNITYSDK_OFFSET(0x169B43B0)
#define IKEGGHBHIBJ_GFNEPHJAEDE_OFFSET UNITYSDK_OFFSET(0x169B1170)
#define IKEGGHBHIBJ_GGKJMKBHBPH_OFFSET UNITYSDK_OFFSET(0x169B0E30)
#define IKEGGHBHIBJ_GHJLFLKJMBM_OFFSET UNITYSDK_OFFSET(0x169B48A0)
#define IKEGGHBHIBJ_GINGPFGPJKM_OFFSET UNITYSDK_OFFSET(0x169B44A0)
#define IKEGGHBHIBJ_GNPFIIMHOFC_OFFSET UNITYSDK_OFFSET(0x169B0CA0)
#define IKEGGHBHIBJ_HGHKFHOFPNI_OFFSET UNITYSDK_OFFSET(0x169AFC50)
#define IKEGGHBHIBJ_HGPCKPKAIHB_OFFSET UNITYSDK_OFFSET(0x169AF150)
#define IKEGGHBHIBJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x169B6CD0)
#define IKEGGHBHIBJ_IABCLJIPJJJ_OFFSET UNITYSDK_OFFSET(0x169B5810)
#define IKEGGHBHIBJ_IFBMFAIHBFI_OFFSET UNITYSDK_OFFSET(0x169B42F0)
#define IKEGGHBHIBJ_IGDLJHBNEJH_OFFSET UNITYSDK_OFFSET(0x169B6050)
#define IKEGGHBHIBJ_IJJJJDAOEAE_OFFSET UNITYSDK_OFFSET(0x169AF140)
#define IKEGGHBHIBJ_IKKKGKJKEAB_OFFSET UNITYSDK_OFFSET(0x169B2BE0)
#define IKEGGHBHIBJ_JDBAPOLGIMH_OFFSET UNITYSDK_OFFSET(0x169B5170)
#define IKEGGHBHIBJ_JFEBMBFDHHK_OFFSET UNITYSDK_OFFSET(0x169B4080)
#define IKEGGHBHIBJ_JIBBJIGDNHB_OFFSET UNITYSDK_OFFSET(0x169B07D0)
#define IKEGGHBHIBJ_JMFGHNJPHHL_OFFSET UNITYSDK_OFFSET(0x169B42A0)
#define IKEGGHBHIBJ_JNEJNCGIOLH_OFFSET UNITYSDK_OFFSET(0x169B5E90)
#define IKEGGHBHIBJ_JNKDNFKIBDJ_OFFSET UNITYSDK_OFFSET(0x169B2F10)
#define IKEGGHBHIBJ_JOECDGOIMCI_OFFSET UNITYSDK_OFFSET(0x169B2CE0)
#define IKEGGHBHIBJ_KCAKKFIAEOO_OFFSET UNITYSDK_OFFSET(0x169B1D40)
#define IKEGGHBHIBJ_KCMJPDNDNEH_OFFSET UNITYSDK_OFFSET(0x169B6C40)
#define IKEGGHBHIBJ_KECPIJEKHMO_OFFSET UNITYSDK_OFFSET(0x169B12C0)
#define IKEGGHBHIBJ_KJJPDMBPOLB_OFFSET UNITYSDK_OFFSET(0x169AF1A0)
#define IKEGGHBHIBJ_LCPEHKIFPPE_OFFSET UNITYSDK_OFFSET(0x169B62B0)
#define IKEGGHBHIBJ_LEPNGDCDNIB_OFFSET UNITYSDK_OFFSET(0x169B6790)
#define IKEGGHBHIBJ_LFOALFAECAE_OFFSET UNITYSDK_OFFSET(0x169B4300)
#define IKEGGHBHIBJ_LHJLIPBFLFM_OFFSET UNITYSDK_OFFSET(0x169B22E0)
#define IKEGGHBHIBJ_LIEIKGAHPPJ_OFFSET UNITYSDK_OFFSET(0x169B6900)
#define IKEGGHBHIBJ_LOGABPMOODF_OFFSET UNITYSDK_OFFSET(0x169B6590)
#define IKEGGHBHIBJ_LPIONOLJCIK_OFFSET UNITYSDK_OFFSET(0x169B6BA0)
#define IKEGGHBHIBJ_MBEEFFLCGFG_OFFSET UNITYSDK_OFFSET(0x169B61C0)
#define IKEGGHBHIBJ_MDCBFIAGAIP_OFFSET UNITYSDK_OFFSET(0x169B0E90)
#define IKEGGHBHIBJ_MHJDKKDGFOJ_OFFSET UNITYSDK_OFFSET(0x169B62A0)
#define IKEGGHBHIBJ_MKPHKIBDNLN_OFFSET UNITYSDK_OFFSET(0x169B4DE0)
#define IKEGGHBHIBJ_MLEPKDEFEDH_OFFSET UNITYSDK_OFFSET(0x169B2B90)
#define IKEGGHBHIBJ_MLLJHBIEMFF_OFFSET UNITYSDK_OFFSET(0x169B5AE0)
#define IKEGGHBHIBJ_MLPAEBKMLAK_OFFSET UNITYSDK_OFFSET(0x169B4D50)
#define IKEGGHBHIBJ_MMJCDDNJCPL_OFFSET UNITYSDK_OFFSET(0x169B2340)
#define IKEGGHBHIBJ_MNMHGGGBCOM_OFFSET UNITYSDK_OFFSET(0x169AFDC0)
#define IKEGGHBHIBJ_MONBHIMAGGF_OFFSET UNITYSDK_OFFSET(0x169AFDA0)
#define IKEGGHBHIBJ_NCFAPIFIPNJ_OFFSET UNITYSDK_OFFSET(0x169B1610)
#define IKEGGHBHIBJ_NCJPPFCCHKN_OFFSET UNITYSDK_OFFSET(0x169B4E90)
#define IKEGGHBHIBJ_NDOFEKIHBFJ_OFFSET UNITYSDK_OFFSET(0x169B03A0)
#define IKEGGHBHIBJ_NFMOBNKPGMN_OFFSET UNITYSDK_OFFSET(0x169B67A0)
#define IKEGGHBHIBJ_NGLJOIDCDIF_OFFSET UNITYSDK_OFFSET(0x169B0340)
#define IKEGGHBHIBJ_NNGCPOLAECG_OFFSET UNITYSDK_OFFSET(0x169B1120)
#define IKEGGHBHIBJ_NOOCGGACCAK_OFFSET UNITYSDK_OFFSET(0x169B2730)
#define IKEGGHBHIBJ_NPBGFDCDKHN_OFFSET UNITYSDK_OFFSET(0x169B4C40)
#define IKEGGHBHIBJ_ODOELEANKAN_OFFSET UNITYSDK_OFFSET(0x169B6580)
#define IKEGGHBHIBJ_OEIMEALDGHD_OFFSET UNITYSDK_OFFSET(0x169B4CC0)
#define IKEGGHBHIBJ_OEPEEPHBDFO_OFFSET UNITYSDK_OFFSET(0x169B0290)
#define IKEGGHBHIBJ_OJJJGFLLELB_OFFSET UNITYSDK_OFFSET(0x169B6830)
#define IKEGGHBHIBJ_OKBOEMDJJMC_OFFSET UNITYSDK_OFFSET(0x169B53A0)
#define IKEGGHBHIBJ_OLHPMEJIOAF_OFFSET UNITYSDK_OFFSET(0x169B4DF0)
#define IKEGGHBHIBJ_PCIHKGAHMIA_OFFSET UNITYSDK_OFFSET(0x169AFDB0)
#define IKEGGHBHIBJ_PCJCDCOJDFI_OFFSET UNITYSDK_OFFSET(0x169B6240)
#define IKEGGHBHIBJ_PDDIBCKALCG_OFFSET UNITYSDK_OFFSET(0x169B2AF0)
#define IKEGGHBHIBJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x169B0D60)
#define IKEGGHBHIBJ_PNABFONMHME_OFFSET UNITYSDK_OFFSET(0x169B37D0)
#define IKEGGHBHIBJ_PNCIHAHEIDA_OFFSET UNITYSDK_OFFSET(0x169AFD50)
#define IKEGGHBHIBJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x169B4070)
#define IKEGGHBHIBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x169B3EB0)

inline static constexpr unsigned int IKEGGHBHIBJ_TypeDefinitionIndex = 41330;

class IKEGGHBHIBJ : public ::BFEGIOHABKD
{
public:
	static ::System::Boolean* StaticGet_CBNBGKBHLMG()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(IKEGGHBHIBJ_TypeDefinitionIndex)->GetStaticField(0x14340);
	}
	static ::System::Boolean* StaticGet_KFFILMCJLAE()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(IKEGGHBHIBJ_TypeDefinitionIndex)->GetStaticField(0x14341);
	}
	static ::System::Boolean* StaticGet_GKPDGNOBMBE()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(IKEGGHBHIBJ_TypeDefinitionIndex)->GetStaticField(0x14342);
	}
	// static const ::System::String* HHOGMMNGEFJ; // 0x0
	// static const ::System::String* IBLBIJKFDNN; // 0x0
	// static const ::System::String* ODHAKJIDHAF; // 0x0
	// static const ::System::String* FIPHLOGEFDN; // 0x0
	// static const ::System::String* ABOFDJLJCLO; // 0x0
	::System::Collections::Generic::HashSet_1<::GJGLGIGLOMC*>* BFAAAJOPGCH; // 0xF8
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* CGCBLMEIHDM; // 0x100
	::DGBEPBGIMOE* _CJDKLFKEJJN_k__BackingField; // 0x108
	::BMOHMAOAAPO* JAOJCNCAFCA; // 0x110
	::MoleMole::UniversalGame::UIBigSceneDungeonResultPageContext* _PMAJIGBIEGN_k__BackingField; // 0x118
	::System::Collections::Generic::List_1<::System::Int32>* DDBIINAGILK; // 0x120
	::JJKANCDBKAM_NCHNGLNLNGE* EGGBGJGLINA; // 0x128
	::System::Boolean MIPOJFJPHNP; // 0x130
	::System::Byte _padding0[0x3];
	::System::Int32 GFBPCNLMJND; // 0x134
	::System::Int32 EKNLKIDKEDP; // 0x138
	::System::Int32 LEGCLIOGMFF; // 0x13C
	::System::Int32 LMOGOFANKFA; // 0x140

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IKEGGHBHIBJ__CCTOR_OFFSET))();
	}

	::KLAALPHACFG_EGMLPMHKKNO IJJJJDAOEAE()
	{
		return ((::KLAALPHACFG_EGMLPMHKKNO(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_IJJJJDAOEAE_OFFSET))(this);
	}

	::System::Void HGPCKPKAIHB(::DLEMBIHAHKC* EHHHIGJJOLK)
	{
		return ((::System::Void(*)(::PVOID, ::DLEMBIHAHKC*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_HGPCKPKAIHB_OFFSET))(this, EHHHIGJJOLK);
	}

	::System::Void KJJPDMBPOLB(::MoleMole::Battle::Entity* DALNPOOPHEO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_KJJPDMBPOLB_OFFSET))(this, DALNPOOPHEO);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void HGHKFHOFPNI(::MoleMole::Battle::Entity* INNNPNHPBIO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_HGHKFHOFPNI_OFFSET))(this, INNNPNHPBIO);
	}

	::System::Void DEEPOLIACFN(::CBFMMOLAPDJ* EOLPANOCNKH)
	{
		return ((::System::Void(*)(::PVOID, ::CBFMMOLAPDJ*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_DEEPOLIACFN_OFFSET))(this, EOLPANOCNKH);
	}

	::System::Boolean PNCIHAHEIDA(::FDCPIHGJFAL& BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::FDCPIHGJFAL&))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_PNCIHAHEIDA_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Boolean MONBHIMAGGF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_MONBHIMAGGF_OFFSET))(this);
	}

	::System::Boolean PCIHKGAHMIA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_PCIHKGAHMIA_OFFSET))(this);
	}

	::System::Boolean MNMHGGGBCOM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_MNMHGGGBCOM_OFFSET))(this);
	}

	::System::Boolean FGNLIINJMBC(::System::ValueTuple_2<::MoleMole::Config::TimePeriodType, ::MoleMole::Config::WeatherType>& JAMCLLKLEJP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_2<::MoleMole::Config::TimePeriodType, ::MoleMole::Config::WeatherType>&))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_FGNLIINJMBC_OFFSET))(this, JAMCLLKLEJP);
	}

	::System::String* NDOFEKIHBFJ(::System::String*& OGLCDMGAGHL)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_NDOFEKIHBFJ_OFFSET))(this, OGLCDMGAGHL);
	}

	::System::Int32 JIBBJIGDNHB(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_JIBBJIGDNHB_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void EFMPMGHKFDO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_EFMPMGHKFDO_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void GGKJMKBHBPH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_GGKJMKBHBPH_OFFSET))(this);
	}

	::System::Void MDCBFIAGAIP(::MDCBEEEMEFL*& NBKKFHDFNLA)
	{
		return ((::System::Void(*)(::PVOID, ::MDCBEEEMEFL*&))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_MDCBFIAGAIP_OFFSET))(this, NBKKFHDFNLA);
	}

	::System::Void KECPIJEKHMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_KECPIJEKHMO_OFFSET))(this);
	}

	::System::Void EBDOCPDLBJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_EBDOCPDLBJM_OFFSET))(this);
	}

	::System::Void FFCILHKLOLG(::IKEGGHBHIBJ_GEKEKHEAEFF PHMDHAPANBN)
	{
		return ((::System::Void(*)(::PVOID, ::IKEGGHBHIBJ_GEKEKHEAEFF))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_FFCILHKLOLG_OFFSET))(this, PHMDHAPANBN);
	}

	::System::Void EMHFCIIGCGC(::JBDPPEEJHEJ* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::JBDPPEEJHEJ*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_EMHFCIIGCGC_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void FLIKKMJGMPA(::MoleMole::Battle::Entity* GBHIOJNDKEM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_FLIKKMJGMPA_OFFSET))(this, GBHIOJNDKEM);
	}

	::Cysharp::Threading::Tasks::UniTask FNFLHDAMEMB(::System::Threading::CancellationToken FLJGCBJCAHN)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_FNFLHDAMEMB_OFFSET))(this, FLJGCBJCAHN);
	}

	::System::Void AMMFLBBKLCI(::FKMNMEMACEC* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::FKMNMEMACEC*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_AMMFLBBKLCI_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Boolean LHJLIPBFLFM(::MoleMole::ESystemSettingType OPELFPGAEOE, ::System::Boolean& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::ESystemSettingType, ::System::Boolean&))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_LHJLIPBFLFM_OFFSET))(this, OPELFPGAEOE, FEJGHKDKIIL);
	}

	::MoleMole::UIInLevelPauseDialogContext* MMJCDDNJCPL()
	{
		return ((::MoleMole::UIInLevelPauseDialogContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_MMJCDDNJCPL_OFFSET))(this);
	}

	::System::Boolean PDDIBCKALCG(::DGBEPBGIMOE* BLMFPIAIIFC)
	{
		return ((::System::Boolean(*)(::PVOID, ::DGBEPBGIMOE*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_PDDIBCKALCG_OFFSET))(this, BLMFPIAIIFC);
	}

	::System::Void CGACNEINDDG(::DGBEPBGIMOE* BLMFPIAIIFC, ::AGNEIAEDJAK* BKEJKCDFKHE)
	{
		return ((::System::Void(*)(::PVOID, ::DGBEPBGIMOE*, ::AGNEIAEDJAK*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_CGACNEINDDG_OFFSET))(this, BLMFPIAIIFC, BKEJKCDFKHE);
	}

	::MoleMole::UIControllerContextBase* MLEPKDEFEDH(::DGBEPBGIMOE* BLMFPIAIIFC, ::AKLGHPMENAL* HCKFGMGHFLF)
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID, ::DGBEPBGIMOE*, ::AKLGHPMENAL*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_MLEPKDEFEDH_OFFSET))(this, BLMFPIAIIFC, HCKFGMGHFLF);
	}

	::MoleMole::UIBaseController* IKKKGKJKEAB(::DGBEPBGIMOE* BLMFPIAIIFC)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::DGBEPBGIMOE*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_IKKKGKJKEAB_OFFSET))(this, BLMFPIAIIFC);
	}

	::System::Void FJKCCCFKGPI(::DGBEPBGIMOE* BLMFPIAIIFC, ::MoleMole::UIControllerContextBase* BIIPHPACLOJ)
	{
		return ((::System::Void(*)(::PVOID, ::DGBEPBGIMOE*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_FJKCCCFKGPI_OFFSET))(this, BLMFPIAIIFC, BIIPHPACLOJ);
	}

	::System::Void DPNDBFDGNCL(::DGBEPBGIMOE* BLMFPIAIIFC, ::System::Boolean FOANKGAHIMO)
	{
		return ((::System::Void(*)(::PVOID, ::DGBEPBGIMOE*, ::System::Boolean))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_DPNDBFDGNCL_OFFSET))(this, BLMFPIAIIFC, FOANKGAHIMO);
	}

	::System::Boolean JOECDGOIMCI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_JOECDGOIMCI_OFFSET))(this);
	}

	::System::UInt32 CNFEBBAOCNA()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_CNFEBBAOCNA_OFFSET))(this);
	}

	::System::Void EGNFJGHELDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_EGNFJGHELDE_OFFSET))(this);
	}

	::System::Void JFEBMBFDHHK(::DGBEPBGIMOE* BLMFPIAIIFC)
	{
		return ((::System::Void(*)(::PVOID, ::DGBEPBGIMOE*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_JFEBMBFDHHK_OFFSET))(this, BLMFPIAIIFC);
	}

	::System::Void IFBMFAIHBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_IFBMFAIHBFI_OFFSET))(this);
	}

	::System::Int32 LFOALFAECAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_LFOALFAECAE_OFFSET))(this);
	}

	::System::Void GEJPCFGLJOM(::DGBEPBGIMOE* BLMFPIAIIFC)
	{
		return ((::System::Void(*)(::PVOID, ::DGBEPBGIMOE*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_GEJPCFGLJOM_OFFSET))(this, BLMFPIAIIFC);
	}

	::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>* PNABFONMHME(::NOONMOBHIDO* NGHJEEEOBAP)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>*(*)(::PVOID, ::NOONMOBHIDO*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_PNABFONMHME_OFFSET))(this, NGHJEEEOBAP);
	}

	::System::Void BBEPMMLMCCN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_BBEPMMLMCCN_OFFSET))(this);
	}

	::System::Void FMMGNOFKNDJ(::DGBEPBGIMOE* BLMFPIAIIFC, ::DCNFBIIJPKA* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::DGBEPBGIMOE*, ::DCNFBIIJPKA*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_FMMGNOFKNDJ_OFFSET))(this, BLMFPIAIIFC, PHHDCIKMJBO);
	}

	::System::Void GHJLFLKJMBM(::GJGLGIGLOMC* CLDAJCNFKDL)
	{
		return ((::System::Void(*)(::PVOID, ::GJGLGIGLOMC*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_GHJLFLKJMBM_OFFSET))(this, CLDAJCNFKDL);
	}

	static ::System::ValueTuple_2<::System::Boolean, ::System::Boolean> DHDHBEOPBMH(::Foundation::ViewObject::Donjon::DungeonEndPerformComponent* HBJOMBHDEDL)
	{
		return ((::System::ValueTuple_2<::System::Boolean, ::System::Boolean>(*)(::Foundation::ViewObject::Donjon::DungeonEndPerformComponent*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_DHDHBEOPBMH_OFFSET))(HBJOMBHDEDL);
	}

	::System::Void CMHCLNEHLFM(::System::UInt32 BCBJPOIBIGD, ::System::UInt32 CGCNECKLAHH)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_CMHCLNEHLFM_OFFSET))(this, BCBJPOIBIGD, CGCNECKLAHH);
	}

	::MoleMole::UIInLevelPauseDialogContext* CAMJELDIPGO()
	{
		return ((::MoleMole::UIInLevelPauseDialogContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_CAMJELDIPGO_OFFSET))(this);
	}

	::System::Boolean JMFGHNJPHHL(::DGBEPBGIMOE* BLMFPIAIIFC)
	{
		return ((::System::Boolean(*)(::PVOID, ::DGBEPBGIMOE*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_JMFGHNJPHHL_OFFSET))(this, BLMFPIAIIFC);
	}

	::System::Boolean NNGCPOLAECG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_NNGCPOLAECG_OFFSET))(this);
	}

	::System::Void NCFAPIFIPNJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_NCFAPIFIPNJ_OFFSET))(this);
	}

	::System::Void FMCGBMIDIBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_FMCGBMIDIBE_OFFSET))(this);
	}

	::System::Void AIBGDKKDCAE(::DGBEPBGIMOE* BLMFPIAIIFC)
	{
		return ((::System::Void(*)(::PVOID, ::DGBEPBGIMOE*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_AIBGDKKDCAE_OFFSET))(this, BLMFPIAIIFC);
	}

	::System::Void NPBGFDCDKHN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_NPBGFDCDKHN_OFFSET))(this);
	}

	::System::Void OEIMEALDGHD(::DLEMBIHAHKC* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DLEMBIHAHKC*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_OEIMEALDGHD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void MLPAEBKMLAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_MLPAEBKMLAK_OFFSET))(this);
	}

	::System::Void KCAKKFIAEOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_KCAKKFIAEOO_OFFSET))(this);
	}

	::System::Boolean MKPHKIBDNLN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_MKPHKIBDNLN_OFFSET))(this);
	}

	::System::ValueTuple_2<::System::Boolean, ::System::Boolean> OLHPMEJIOAF()
	{
		return ((::System::ValueTuple_2<::System::Boolean, ::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_OLHPMEJIOAF_OFFSET))(this);
	}

	::System::Void AIJAOGBNLFC(::DGBEPBGIMOE* BLMFPIAIIFC)
	{
		return ((::System::Void(*)(::PVOID, ::DGBEPBGIMOE*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_AIJAOGBNLFC_OFFSET))(this, BLMFPIAIIFC);
	}

	::System::ValueTuple_2<::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>*, ::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>*> JNKDNFKIBDJ(::NOONMOBHIDO* NGHJEEEOBAP)
	{
		return ((::System::ValueTuple_2<::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>*, ::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>*>(*)(::PVOID, ::NOONMOBHIDO*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_JNKDNFKIBDJ_OFFSET))(this, NGHJEEEOBAP);
	}

	::System::Void JDBAPOLGIMH(::System::EventArgs* MIEGNJFBCIO)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_JDBAPOLGIMH_OFFSET))(this, MIEGNJFBCIO);
	}

	::System::Void GNPFIIMHOFC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_GNPFIIMHOFC_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* OKBOEMDJJMC(::System::Boolean& FIIOKBEKOKP)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Boolean&))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_OKBOEMDJJMC_OFFSET))(this, FIIOKBEKOKP);
	}

	::AGNEIAEDJAK* IABCLJIPJJJ(::DGBEPBGIMOE* BLMFPIAIIFC)
	{
		return ((::AGNEIAEDJAK*(*)(::PVOID, ::DGBEPBGIMOE*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_IABCLJIPJJJ_OFFSET))(this, BLMFPIAIIFC);
	}

	::System::Boolean EMHJCEMHGMA(::System::UInt32 BCBJPOIBIGD, ::System::UInt32& CGCNECKLAHH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_EMHJCEMHGMA_OFFSET))(this, BCBJPOIBIGD, CGCNECKLAHH);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_DGOPHPDMBAJ_OFFSET))(this);
	}

	::Foundation::ViewObject::Donjon::DungeonEndPerformComponent* NCJPPFCCHKN()
	{
		return ((::Foundation::ViewObject::Donjon::DungeonEndPerformComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_NCJPPFCCHKN_OFFSET))(this);
	}

	static ::System::Void GALOOBODJNN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_GALOOBODJNN_OFFSET))(HNKPIJBBEMN);
	}

	::System::String* MLLJHBIEMFF(::System::String*& JHCNJMPAMGC)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_MLLJHBIEMFF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean ALAMDPGKDLI(::System::Boolean GDNNCNNHOIB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_ALAMDPGKDLI_OFFSET))(this, GDNNCNNHOIB);
	}

	static ::System::Void IGDLJHBNEJH(::System::Action* EEGJLNBJNBI, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::System::Action*, ::System::String*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_IGDLJHBNEJH_OFFSET))(EEGJLNBJNBI, GDNBCIDDGGF);
	}

	::DGBEPBGIMOE* DNHKAIODGEE()
	{
		return ((::DGBEPBGIMOE*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_DNHKAIODGEE_OFFSET))(this);
	}

	::System::Boolean EILCOHDOEDE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_EILCOHDOEDE_OFFSET))(this);
	}

	static ::MoleMole::Config::TimePeriodType NGLJOIDCDIF(::NHIFKLEJFDH ENIPCBOEEOK)
	{
		return ((::MoleMole::Config::TimePeriodType(*)(::NHIFKLEJFDH))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_NGLJOIDCDIF_OFFSET))(ENIPCBOEEOK);
	}

	::System::Boolean AIFCAEBJLFC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_AIFCAEBJLFC_OFFSET))(this);
	}

	::System::Void FJFJOGBMLMA(::IKEGGHBHIBJ_GEKEKHEAEFF PHMDHAPANBN)
	{
		return ((::System::Void(*)(::PVOID, ::IKEGGHBHIBJ_GEKEKHEAEFF))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_FJFJOGBMLMA_OFFSET))(this, PHMDHAPANBN);
	}

	::System::Void FPFIBGPDGGA(::MoleMole::UniversalGame::UIBigSceneDungeonResultPageContext* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UniversalGame::UIBigSceneDungeonResultPageContext*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_FPFIBGPDGGA_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Void GFNEPHJAEDE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_GFNEPHJAEDE_OFFSET))();
	}

	::System::Boolean MBEEFFLCGFG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_MBEEFFLCGFG_OFFSET))(this);
	}

	static ::System::Boolean PCJCDCOJDFI()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_PCJCDCOJDFI_OFFSET))();
	}

	::MoleMole::UniversalGame::UIBigSceneDungeonResultPageContext* MHJDKKDGFOJ()
	{
		return ((::MoleMole::UniversalGame::UIBigSceneDungeonResultPageContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_MHJDKKDGFOJ_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* DEJKLDJMJOB(::System::Boolean& EHOKKBDHMOG)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Boolean&))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_DEJKLDJMJOB_OFFSET))(this, EHOKKBDHMOG);
	}

	::System::Void GINGPFGPJKM(::DGBEPBGIMOE* BLMFPIAIIFC)
	{
		return ((::System::Void(*)(::PVOID, ::DGBEPBGIMOE*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_GINGPFGPJKM_OFFSET))(this, BLMFPIAIIFC);
	}

	::System::Void LCPEHKIFPPE(::GJGLGIGLOMC* CLDAJCNFKDL)
	{
		return ((::System::Void(*)(::PVOID, ::GJGLGIGLOMC*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_LCPEHKIFPPE_OFFSET))(this, CLDAJCNFKDL);
	}

	::System::Void DPCECAGOCFI(::DGBEPBGIMOE* BLMFPIAIIFC, ::System::Boolean FOANKGAHIMO)
	{
		return ((::System::Void(*)(::PVOID, ::DGBEPBGIMOE*, ::System::Boolean))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_DPCECAGOCFI_OFFSET))(this, BLMFPIAIIFC, FOANKGAHIMO);
	}

	::JJKANCDBKAM_NCHNGLNLNGE* ODOELEANKAN()
	{
		return ((::JJKANCDBKAM_NCHNGLNLNGE*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_ODOELEANKAN_OFFSET))(this);
	}

	::System::Void LOGABPMOODF(::System::EventArgs* MIEGNJFBCIO)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_LOGABPMOODF_OFFSET))(this, MIEGNJFBCIO);
	}

	::System::Void LEPNGDCDNIB(::DGBEPBGIMOE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DGBEPBGIMOE*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_LEPNGDCDNIB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 OEPEEPHBDFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_OEPEEPHBDFO_OFFSET))(this);
	}

	::System::Void NFMOBNKPGMN(::MoleMole::Battle::Entity* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_NFMOBNKPGMN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void OJJJGFLLELB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_OJJJGFLLELB_OFFSET))(this);
	}

	static ::System::Void BLMFDHJIDGO()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_BLMFDHJIDGO_OFFSET))();
	}

	::System::Void LIEIKGAHPPJ(::System::UInt32 BCBJPOIBIGD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_LIEIKGAHPPJ_OFFSET))(this, BCBJPOIBIGD);
	}

	::MoleMole::UIInLevelPauseDialogContext* NOOCGGACCAK()
	{
		return ((::MoleMole::UIInLevelPauseDialogContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_NOOCGGACCAK_OFFSET))(this);
	}

	static ::System::Void BBHIJPJPILD()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_BBHIJPJPILD_OFFSET))();
	}

	::System::Boolean LPIONOLJCIK(::System::ValueTuple_2<::MoleMole::Config::TimePeriodType, ::MoleMole::Config::WeatherType>& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_2<::MoleMole::Config::TimePeriodType, ::MoleMole::Config::WeatherType>&))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_LPIONOLJCIK_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JNEJNCGIOLH(::DGBEPBGIMOE* BLMFPIAIIFC)
	{
		return ((::System::Void(*)(::PVOID, ::DGBEPBGIMOE*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_JNEJNCGIOLH_OFFSET))(this, BLMFPIAIIFC);
	}

	::System::Void KCMJPDNDNEH(::JBDPPEEJHEJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::JBDPPEEJHEJ*))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_KCMJPDNDNEH_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Void ANDDEEMEFLH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_ANDDEEMEFLH_OFFSET))(this);
	}

	::System::Void DACPOFLEAFH(::MDCBEEEMEFL*& JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MDCBEEEMEFL*&))((::PBYTE)hIl2Cpp + IKEGGHBHIBJ_DACPOFLEAFH_OFFSET))(this, JHCNJMPAMGC);
	}
};
