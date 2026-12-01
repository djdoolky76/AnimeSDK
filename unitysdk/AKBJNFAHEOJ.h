#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIGBCGCGKAL.h"
#include "unitysdk/Foundation/NapPlatform.h"
#include "unitysdk/KOMHJMBIHHL.h"
#include "unitysdk/LGMFMLMPIKN.h"
#include "unitysdk/MBLLCMOLEED.h"
#include "unitysdk/MoleMole/Battle/AvatarSwitchSortType.h"
#include "unitysdk/MoleMole/ESystemSettingType.h"
#include "unitysdk/MoleMole/EZenkovConsoleInteractInputMode.h"
#include "unitysdk/MoleMole/EZenkovMobileInteractInputMode.h"
#include "unitysdk/MoleMole/FontThicknessMode.h"
#include "unitysdk/MoleMole/HollowUseItemOperateType.h"
#include "unitysdk/MoleMole/KeyBindingGroupType.h"
#include "unitysdk/MoleMole/MobileInLevelQTECancelType.h"
#include "unitysdk/MoleMole/PCShortcutWheelOperateType.h"
#include "unitysdk/NHILNBPLEBK.h"
#include "unitysdk/PCAFHINMGOM.h"

class EHLOFPIDOGL;
class JCLOKDEPJPI;
class OHMDNLCJNEF;
class OMNCMNHJEMO;
namespace MoleMole { class ListKeyBindingSettingEntry; }
namespace MoleMole { class SystemSettingEntryBase; }
namespace System { class Action; }
namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AKBJNFAHEOJ_AIAJLCEACEE_OFFSET UNITYSDK_OFFSET(0x16517F70)
#define AKBJNFAHEOJ_ANHBJILCAKE_OFFSET UNITYSDK_OFFSET(0x16514460)
#define AKBJNFAHEOJ_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x16517E60)
#define AKBJNFAHEOJ_BBFAKHCNKKO_OFFSET UNITYSDK_OFFSET(0x165145D0)
#define AKBJNFAHEOJ_BGIJGOIKBCB_OFFSET UNITYSDK_OFFSET(0x1651B500)
#define AKBJNFAHEOJ_BLENEBBKGJF_OFFSET UNITYSDK_OFFSET(0x16516B90)
#define AKBJNFAHEOJ_BOFHDKMBLBL_OFFSET UNITYSDK_OFFSET(0x16516E90)
#define AKBJNFAHEOJ_CCINJPNDCBJ_OFFSET UNITYSDK_OFFSET(0x1651A7B0)
#define AKBJNFAHEOJ_CCNCHINLIEP_OFFSET UNITYSDK_OFFSET(0x1651B260)
#define AKBJNFAHEOJ_CGPADIFDBAN_1_OFFSET UNITYSDK_OFFSET(0x165164C0)
#define AKBJNFAHEOJ_CGPADIFDBAN_2_OFFSET UNITYSDK_OFFSET(0x16515A40)
#define AKBJNFAHEOJ_CGPADIFDBAN_OFFSET UNITYSDK_OFFSET(0x16517C00)
#define AKBJNFAHEOJ_CJEFLAACGJA_OFFSET UNITYSDK_OFFSET(0x16513330)
#define AKBJNFAHEOJ_CKNPKPCABOL_OFFSET UNITYSDK_OFFSET(0x165166A0)
#define AKBJNFAHEOJ_CNHBFEEDEHJ_OFFSET UNITYSDK_OFFSET(0x1651B940)
#define AKBJNFAHEOJ_DDEEIKAGHOH_OFFSET UNITYSDK_OFFSET(0x1651B810)
#define AKBJNFAHEOJ_DELIEECEFAI_OFFSET UNITYSDK_OFFSET(0x1651AB40)
#define AKBJNFAHEOJ_DFALHCPPCON_OFFSET UNITYSDK_OFFSET(0x16519BD0)
#define AKBJNFAHEOJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16512700)
#define AKBJNFAHEOJ_EKEKDDLOMMA_OFFSET UNITYSDK_OFFSET(0x1651BCF0)
#define AKBJNFAHEOJ_FANHDAGHJDP_OFFSET UNITYSDK_OFFSET(0x165190B0)
#define AKBJNFAHEOJ_FEMJOIDJCIC_OFFSET UNITYSDK_OFFSET(0x16517DA0)
#define AKBJNFAHEOJ_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x16512BE0)
#define AKBJNFAHEOJ_GCMMIOGENKG_OFFSET UNITYSDK_OFFSET(0x16513490)
#define AKBJNFAHEOJ_GIMFHNHBBAL_1_OFFSET UNITYSDK_OFFSET(0x1651B860)
#define AKBJNFAHEOJ_GIMFHNHBBAL_OFFSET UNITYSDK_OFFSET(0x16513610)
#define AKBJNFAHEOJ_HCNIEFJMDJG_OFFSET UNITYSDK_OFFSET(0x16519310)
#define AKBJNFAHEOJ_HEKDEMGDOCB_OFFSET UNITYSDK_OFFSET(0x16519E20)
#define AKBJNFAHEOJ_HMCCKLJEFPN_OFFSET UNITYSDK_OFFSET(0x16515CB0)
#define AKBJNFAHEOJ_ICJKPGGEDKO_OFFSET UNITYSDK_OFFSET(0x16512540)
#define AKBJNFAHEOJ_ICNBHCDBMDN_OFFSET UNITYSDK_OFFSET(0x165169E0)
#define AKBJNFAHEOJ_IDAIIPGFECB_OFFSET UNITYSDK_OFFSET(0x16515530)
#define AKBJNFAHEOJ_IHIKBPOOFOG_OFFSET UNITYSDK_OFFSET(0x16517F10)
#define AKBJNFAHEOJ_JBPINGIECAN_1_OFFSET UNITYSDK_OFFSET(0x165194B0)
#define AKBJNFAHEOJ_JBPINGIECAN_OFFSET UNITYSDK_OFFSET(0x16513E40)
#define AKBJNFAHEOJ_JCANCMLIDLF_OFFSET UNITYSDK_OFFSET(0x16518D40)
#define AKBJNFAHEOJ_JEKJKOBHJFB_OFFSET UNITYSDK_OFFSET(0x1651BCA0)
#define AKBJNFAHEOJ_JHMBEGMMCMP_OFFSET UNITYSDK_OFFSET(0x16512D80)
#define AKBJNFAHEOJ_JLAGEALJFIP_OFFSET UNITYSDK_OFFSET(0x16519A80)
#define AKBJNFAHEOJ_JLPEELNOLBN_OFFSET UNITYSDK_OFFSET(0x16513160)
#define AKBJNFAHEOJ_JOABKCAECAL_1_OFFSET UNITYSDK_OFFSET(0x16513AB0)
#define AKBJNFAHEOJ_JOABKCAECAL_OFFSET UNITYSDK_OFFSET(0x16513910)
#define AKBJNFAHEOJ_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x16517080)
#define AKBJNFAHEOJ_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x16512C20)
#define AKBJNFAHEOJ_KHBMJIFIKOH_OFFSET UNITYSDK_OFFSET(0x1651B250)
#define AKBJNFAHEOJ_MCDMBFMPOJP_OFFSET UNITYSDK_OFFSET(0x16513070)
#define AKBJNFAHEOJ_MDBMOMECLDI_OFFSET UNITYSDK_OFFSET(0x16517B90)
#define AKBJNFAHEOJ_MDNAKAMMNBJ_OFFSET UNITYSDK_OFFSET(0x16519100)
#define AKBJNFAHEOJ_MJPPDGNEIJH_OFFSET UNITYSDK_OFFSET(0x16512EC0)
#define AKBJNFAHEOJ_MLGLIJMCBHG_OFFSET UNITYSDK_OFFSET(0x16519260)
#define AKBJNFAHEOJ_MNKFJJOFEKB_OFFSET UNITYSDK_OFFSET(0x16517030)
#define AKBJNFAHEOJ_MPADODFJEHE_OFFSET UNITYSDK_OFFSET(0x165196D0)
#define AKBJNFAHEOJ_NGPDDDOGDOP_OFFSET UNITYSDK_OFFSET(0x16515880)
#define AKBJNFAHEOJ_NKFKELEIBIM_OFFSET UNITYSDK_OFFSET(0x1651A100)
#define AKBJNFAHEOJ_NPKNOKIHEKB_OFFSET UNITYSDK_OFFSET(0x1651A8A0)
#define AKBJNFAHEOJ_ODCPPOFFKIP_OFFSET UNITYSDK_OFFSET(0x1651A540)
#define AKBJNFAHEOJ_ONCREATE_OFFSET UNITYSDK_OFFSET(0x16512400)
#define AKBJNFAHEOJ_ONMDCGEMNDB_OFFSET UNITYSDK_OFFSET(0x1651A8F0)
#define AKBJNFAHEOJ_PBACPCNBJFC_OFFSET UNITYSDK_OFFSET(0x1651A330)
#define AKBJNFAHEOJ_PFCKAMBJNMH_OFFSET UNITYSDK_OFFSET(0x16512E60)
#define AKBJNFAHEOJ_PGBFAFCLPOB_OFFSET UNITYSDK_OFFSET(0x165158E0)
#define AKBJNFAHEOJ_PPEBBPKOFNF_OFFSET UNITYSDK_OFFSET(0x1651B9E0)
#define AKBJNFAHEOJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x16512CC0)
#define AKBJNFAHEOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16512C60)

inline static constexpr unsigned int AKBJNFAHEOJ_TypeDefinitionIndex = 63221;

class AKBJNFAHEOJ
{
public:
	static ::Il2CppArray<::MoleMole::ESystemSettingType>** StaticGet_EKBFHKKGOIG()
	{
		return (::Il2CppArray<::MoleMole::ESystemSettingType>**)Il2CppClass::FromTypeDefinitionIndex(AKBJNFAHEOJ_TypeDefinitionIndex)->GetStaticField(0x332C0);
	}
	static ::System::Boolean* StaticGet_EMCNINNGOPH()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AKBJNFAHEOJ_TypeDefinitionIndex)->GetStaticField(0xB110);
	}
	// static const ::System::Int32 KNGAEANPLHL = 0x7D01; // 0x0
	::System::Collections::Generic::Dictionary_2<::KOMHJMBIHHL, ::System::Collections::Generic::List_1<::AIGBCGCGKAL>*>* GEAIHBCHMCB; // 0x10
	::System::Collections::Generic::Dictionary_2<::KOMHJMBIHHL, ::EHLOFPIDOGL*>* AKMFJABHCNG; // 0x18
	::MoleMole::MobileInLevelQTECancelType AGEFCCOOFDN; // 0x20
	::MoleMole::EZenkovConsoleInteractInputMode GGCNGHFPPDE; // 0x24
	::System::Int32 ECDDPFKMOPN; // 0x28
	::System::Int32 DCJCOPCAJOK; // 0x2C
	::MoleMole::PCShortcutWheelOperateType CPKJPOCICCH; // 0x30
	::System::Int32 KEKFHODFHHM; // 0x34
	::System::Int32 CJCDJELFECC; // 0x38
	::System::Int32 ABKDJMBNLDN; // 0x3C
	::System::Int32 CLHCFMHPKIO; // 0x40
	::System::Int32 NJEEAAEEAGK; // 0x44
	::MoleMole::EZenkovMobileInteractInputMode EEACFKHOFHN; // 0x48
	::MoleMole::FontThicknessMode NCCLIKDADJJ; // 0x4C
	::MoleMole::Battle::AvatarSwitchSortType PLNBBDLNBAB; // 0x50
	::System::Int32 NBENILAMDGC; // 0x54
	::MoleMole::HollowUseItemOperateType CPPJNHKJGNL; // 0x58
	::System::Boolean GMHNJKKKDON; // 0x5C
	::System::Boolean CGJNBKHAMFC; // 0x5D
	::System::Boolean KJPEECLKGMA; // 0x5E
	::System::Boolean DHOCFBCBGGF; // 0x5F
	::System::Boolean HDCGIKDIIPL; // 0x60
	::System::Boolean ADMEHBAMKHG; // 0x61
	::System::Boolean AFCDBLBEEBO; // 0x62
	::System::Boolean AKCNADHHKEM; // 0x63
	::System::Int32 DMNNKKGNCBP; // 0x64
	::System::Boolean AGBGGHCLEIP; // 0x68
	::System::Boolean EFINAEFDPOA; // 0x69
	::System::Boolean ENGNGOKGHNG; // 0x6A
	::System::Boolean LGENIHCBAKN; // 0x6B
	::MBLLCMOLEED ALKBJBJDKAJ; // 0x6C
	::System::Int32 HIDBGBAFOJP; // 0x70
	::System::Int32 OCJINHFFEJF; // 0x74
	::System::Boolean IHOPFABEOCE; // 0x78
	::System::Boolean LGLJIHHBLNK; // 0x79
	::System::Boolean CDEHIFOAJOJ; // 0x7A
	::System::Boolean LODKBNALEBA; // 0x7B
	::System::Boolean NDIIFBAFOFG; // 0x7C
	::System::Boolean GLDHDMAKHOH; // 0x7D
	::System::Byte _padding0[0x2];
	::System::Single FEGMLKNNFNN; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKBJNFAHEOJ__CCTOR_OFFSET))();
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_ONCREATE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_DISPOSE_OFFSET))(this);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void JHMBEGMMCMP(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_JHMBEGMMCMP_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MJPPDGNEIJH(::KOMHJMBIHHL GIHJMABGEJM, ::System::Int32 JDLAGJINALO, ::LGMFMLMPIKN BHBOBDFNNLK, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::KOMHJMBIHHL, ::System::Int32, ::LGMFMLMPIKN, ::System::Boolean))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_MJPPDGNEIJH_OFFSET))(this, GIHJMABGEJM, JDLAGJINALO, BHBOBDFNNLK, HAKPBJOIAOC);
	}

	::System::Void PFCKAMBJNMH(::System::Int32 ABNKLFDAGHN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_PFCKAMBJNMH_OFFSET))(this, ABNKLFDAGHN);
	}

	::System::Void CJEFLAACGJA(::KOMHJMBIHHL GIHJMABGEJM, ::System::Int32 BIOCAHKFBAA, ::System::Action* PKEMPOEHCNP, ::System::Action* JKFFJBIMIOP, ::System::Boolean HAKPBJOIAOC, ::OHMDNLCJNEF* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::KOMHJMBIHHL, ::System::Int32, ::System::Action*, ::System::Action*, ::System::Boolean, ::OHMDNLCJNEF*))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_CJEFLAACGJA_OFFSET))(this, GIHJMABGEJM, BIOCAHKFBAA, PKEMPOEHCNP, JKFFJBIMIOP, HAKPBJOIAOC, JFOCNGJBBPF);
	}

	::System::Void GCMMIOGENKG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_GCMMIOGENKG_OFFSET))(this);
	}

	::System::Void GIMFHNHBBAL(::System::Collections::Generic::List_1<::KOMHJMBIHHL>* BHGLMNIFHJM, ::System::Boolean PPHIGLOFECC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::KOMHJMBIHHL>*, ::System::Boolean))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_GIMFHNHBBAL_OFFSET))(this, BHGLMNIFHJM, PPHIGLOFECC);
	}

	::System::Void JOABKCAECAL(::MoleMole::ESystemSettingType APFMGGJPFJO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ESystemSettingType))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_JOABKCAECAL_OFFSET))(this, APFMGGJPFJO);
	}

	::System::Void JBPINGIECAN(::System::Collections::Generic::List_1<::KOMHJMBIHHL>* KNKNBPEMDLO, ::MoleMole::ESystemSettingType OPELFPGAEOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::KOMHJMBIHHL>*, ::MoleMole::ESystemSettingType))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_JBPINGIECAN_OFFSET))(this, KNKNBPEMDLO, OPELFPGAEOE);
	}

	::System::Void IDAIIPGFECB(::System::Collections::Generic::List_1<::KOMHJMBIHHL>* KNKNBPEMDLO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::KOMHJMBIHHL>*))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_IDAIIPGFECB_OFFSET))(this, KNKNBPEMDLO);
	}

	::System::Boolean NGPDDDOGDOP(::PCAFHINMGOM KOKHNKJOKDI)
	{
		return ((::System::Boolean(*)(::PVOID, ::PCAFHINMGOM))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_NGPDDDOGDOP_OFFSET))(this, KOKHNKJOKDI);
	}

	::JCLOKDEPJPI* PGBFAFCLPOB()
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_PGBFAFCLPOB_OFFSET))(this);
	}

	::System::Void HMCCKLJEFPN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_HMCCKLJEFPN_OFFSET))(this);
	}

	::System::Void BBFAKHCNKKO(::System::Collections::Generic::List_1<::KOMHJMBIHHL>* KNKNBPEMDLO, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::KOMHJMBIHHL>*, ::System::Boolean))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_BBFAKHCNKKO_OFFSET))(this, KNKNBPEMDLO, HAKPBJOIAOC);
	}

	::System::Void ICJKPGGEDKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_ICJKPGGEDKO_OFFSET))(this);
	}

	::System::Void BOFHDKMBLBL(::KOMHJMBIHHL GIHJMABGEJM, ::System::Int32 HNKPIJBBEMN, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::KOMHJMBIHHL, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_BOFHDKMBLBL_OFFSET))(this, GIHJMABGEJM, HNKPIJBBEMN, HAKPBJOIAOC);
	}

	::System::Void MNKFJJOFEKB(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_MNKFJJOFEKB_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_KBMCCJFGBFI_OFFSET))(this);
	}

	::JCLOKDEPJPI* CGPADIFDBAN(::KOMHJMBIHHL EDLHIBBHHIK)
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID, ::KOMHJMBIHHL))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_CGPADIFDBAN_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void ICNBHCDBMDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_ICNBHCDBMDN_OFFSET))(this);
	}

	::JCLOKDEPJPI* CGPADIFDBAN_1(::MoleMole::ESystemSettingType APFMGGJPFJO, ::KOMHJMBIHHL EDLHIBBHHIK)
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID, ::MoleMole::ESystemSettingType, ::KOMHJMBIHHL))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_CGPADIFDBAN_1_OFFSET))(this, APFMGGJPFJO, EDLHIBBHHIK);
	}

	::System::Void FEMJOIDJCIC(::Foundation::NapPlatform CFJBNPNEOFK)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::NapPlatform))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_FEMJOIDJCIC_OFFSET))(this, CFJBNPNEOFK);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void AIAJLCEACEE(::NHILNBPLEBK DDOGNIJGCCC, ::LGMFMLMPIKN BHBOBDFNNLK, ::MoleMole::KeyBindingGroupType HMLDEHOFGIA, ::System::Boolean AJFEGCIIIFK, ::System::Action* PKEMPOEHCNP)
	{
		return ((::System::Void(*)(::PVOID, ::NHILNBPLEBK, ::LGMFMLMPIKN, ::MoleMole::KeyBindingGroupType, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_AIAJLCEACEE_OFFSET))(this, DDOGNIJGCCC, BHBOBDFNNLK, HMLDEHOFGIA, AJFEGCIIIFK, PKEMPOEHCNP);
	}

	::System::Void JLPEELNOLBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_JLPEELNOLBN_OFFSET))(this);
	}

	::System::Void HCNIEFJMDJG(::KOMHJMBIHHL GIHJMABGEJM, ::System::Single HNKPIJBBEMN, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::KOMHJMBIHHL, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_HCNIEFJMDJG_OFFSET))(this, GIHJMABGEJM, HNKPIJBBEMN, HAKPBJOIAOC);
	}

	::System::Void JBPINGIECAN_1(::MoleMole::ESystemSettingType OPELFPGAEOE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ESystemSettingType))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_JBPINGIECAN_1_OFFSET))(this, OPELFPGAEOE);
	}

	::System::UInt32 JLAGEALJFIP()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_JLAGEALJFIP_OFFSET))(this);
	}

	::System::Boolean ANHBJILCAKE(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_ANHBJILCAKE_OFFSET))(this, BPAGIIGELKP);
	}

	::JCLOKDEPJPI* DFALHCPPCON()
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_DFALHCPPCON_OFFSET))(this);
	}

	::System::Void NKFKELEIBIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_NKFKELEIBIM_OFFSET))(this);
	}

	::System::Void PBACPCNBJFC(::OMNCMNHJEMO* FPBGDKHABMA)
	{
		return ((::System::Void(*)(::PVOID, ::OMNCMNHJEMO*))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_PBACPCNBJFC_OFFSET))(this, FPBGDKHABMA);
	}

	::System::Boolean CCINJPNDCBJ(::KOMHJMBIHHL FBILMOLKAKF)
	{
		return ((::System::Boolean(*)(::PVOID, ::KOMHJMBIHHL))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_CCINJPNDCBJ_OFFSET))(this, FBILMOLKAKF);
	}

	static ::System::Boolean NPKNOKIHEKB(::MoleMole::KeyBindingGroupType HMLDEHOFGIA, ::NHILNBPLEBK& DDOGNIJGCCC)
	{
		return ((::System::Boolean(*)(::MoleMole::KeyBindingGroupType, ::NHILNBPLEBK&))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_NPKNOKIHEKB_OFFSET))(HMLDEHOFGIA, DDOGNIJGCCC);
	}

	::System::Void ONMDCGEMNDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_ONMDCGEMNDB_OFFSET))(this);
	}

	::System::Void MDBMOMECLDI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_MDBMOMECLDI_OFFSET))(this);
	}

	::System::Void DELIEECEFAI(::MoleMole::KeyBindingGroupType EOCNODHMMEG, ::System::Action* PKEMPOEHCNP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::KeyBindingGroupType, ::System::Action*))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_DELIEECEFAI_OFFSET))(this, EOCNODHMMEG, PKEMPOEHCNP);
	}

	::System::Void IHIKBPOOFOG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_IHIKBPOOFOG_OFFSET))(this);
	}

	::System::Boolean KHBMJIFIKOH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_KHBMJIFIKOH_OFFSET))(this);
	}

	::System::Int32 CKNPKPCABOL(::MoleMole::SystemSettingEntryBase* HFEKEOAHPJP, ::System::Int32 PJMHNAHBHPB)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*, ::System::Int32))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_CKNPKPCABOL_OFFSET))(this, HFEKEOAHPJP, PJMHNAHBHPB);
	}

	::System::Boolean MLGLIJMCBHG(::MoleMole::KeyBindingGroupType EOCNODHMMEG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::KeyBindingGroupType))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_MLGLIJMCBHG_OFFSET))(this, EOCNODHMMEG);
	}

	::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>* HEKDEMGDOCB()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_HEKDEMGDOCB_OFFSET))(this);
	}

	::System::Void CCNCHINLIEP(::KOMHJMBIHHL FBILMOLKAKF, ::System::String* GDNBCIDDGGF, ::System::Boolean OHBAKFLNECB)
	{
		return ((::System::Void(*)(::PVOID, ::KOMHJMBIHHL, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_CCNCHINLIEP_OFFSET))(this, FBILMOLKAKF, GDNBCIDDGGF, OHBAKFLNECB);
	}

	::System::Void BGIJGOIKBCB(::KOMHJMBIHHL FBILMOLKAKF, ::System::String* GDNBCIDDGGF, ::System::String* FFMEIEINCKN)
	{
		return ((::System::Void(*)(::PVOID, ::KOMHJMBIHHL, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_BGIJGOIKBCB_OFFSET))(this, FBILMOLKAKF, GDNBCIDDGGF, FFMEIEINCKN);
	}

	::System::Void DDEEIKAGHOH(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_DDEEIKAGHOH_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void GIMFHNHBBAL_1(::KOMHJMBIHHL FBILMOLKAKF, ::System::Boolean PPHIGLOFECC)
	{
		return ((::System::Void(*)(::PVOID, ::KOMHJMBIHHL, ::System::Boolean))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_GIMFHNHBBAL_1_OFFSET))(this, FBILMOLKAKF, PPHIGLOFECC);
	}

	::EHLOFPIDOGL* MCDMBFMPOJP(::KOMHJMBIHHL FBILMOLKAKF)
	{
		return ((::EHLOFPIDOGL*(*)(::PVOID, ::KOMHJMBIHHL))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_MCDMBFMPOJP_OFFSET))(this, FBILMOLKAKF);
	}

	::JCLOKDEPJPI* MDNAKAMMNBJ()
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_MDNAKAMMNBJ_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::AIGBCGCGKAL>* CNHBFEEDEHJ(::KOMHJMBIHHL FBILMOLKAKF)
	{
		return ((::System::Collections::Generic::List_1<::AIGBCGCGKAL>*(*)(::PVOID, ::KOMHJMBIHHL))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_CNHBFEEDEHJ_OFFSET))(this, FBILMOLKAKF);
	}

	::System::Void BLENEBBKGJF(::System::Collections::Generic::List_1<::KOMHJMBIHHL>* KNKNBPEMDLO, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::KOMHJMBIHHL>*, ::System::Boolean))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_BLENEBBKGJF_OFFSET))(this, KNKNBPEMDLO, HAKPBJOIAOC);
	}

	::System::Void PPEBBPKOFNF(::System::Collections::Generic::List_1<::KOMHJMBIHHL>* KNKNBPEMDLO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::KOMHJMBIHHL>*))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_PPEBBPKOFNF_OFFSET))(this, KNKNBPEMDLO);
	}

	::JCLOKDEPJPI* CGPADIFDBAN_2(::MoleMole::ESystemSettingType APFMGGJPFJO)
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID, ::MoleMole::ESystemSettingType))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_CGPADIFDBAN_2_OFFSET))(this, APFMGGJPFJO);
	}

	::System::Void JOABKCAECAL_1(::KOMHJMBIHHL GIHJMABGEJM)
	{
		return ((::System::Void(*)(::PVOID, ::KOMHJMBIHHL))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_JOABKCAECAL_1_OFFSET))(this, GIHJMABGEJM);
	}

	::System::Boolean MPADODFJEHE(::MoleMole::ESystemSettingType OPELFPGAEOE)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::ESystemSettingType))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_MPADODFJEHE_OFFSET))(this, OPELFPGAEOE);
	}

	static ::System::Collections::Generic::List_1<::MoleMole::ListKeyBindingSettingEntry*>* JCANCMLIDLF(::NHILNBPLEBK DDOGNIJGCCC, ::LGMFMLMPIKN BHBOBDFNNLK, ::MoleMole::KeyBindingGroupType HMLDEHOFGIA)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::ListKeyBindingSettingEntry*>*(*)(::NHILNBPLEBK, ::LGMFMLMPIKN, ::MoleMole::KeyBindingGroupType))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_JCANCMLIDLF_OFFSET))(DDOGNIJGCCC, BHBOBDFNNLK, HMLDEHOFGIA);
	}

	::System::Void JEKJKOBHJFB(::System::Boolean KNLKFFJDFLC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_JEKJKOBHJFB_OFFSET))(this, KNLKFFJDFLC);
	}

	static ::MoleMole::ESystemSettingType FANHDAGHJDP(::LGMFMLMPIKN BHBOBDFNNLK)
	{
		return ((::MoleMole::ESystemSettingType(*)(::LGMFMLMPIKN))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_FANHDAGHJDP_OFFSET))(BHBOBDFNNLK);
	}

	::System::Void ODCPPOFFKIP(::System::Boolean PPHIGLOFECC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_ODCPPOFFKIP_OFFSET))(this, PPHIGLOFECC);
	}

	::System::Void EKEKDDLOMMA(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_EKEKDDLOMMA_OFFSET))(this, JKPKOLGAMFD);
	}
};
