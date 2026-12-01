#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMGOFDABHJA.h"
#include "unitysdk/KOMHJMBIHHL.h"
#include "unitysdk/LGMFMLMPIKN.h"
#include "unitysdk/MoleMole/ESettingPlatform.h"
#include "unitysdk/MoleMole/ESystemSettingType.h"
#include "unitysdk/MoleMole/EUILayoutPlatform.h"
#include "unitysdk/MoleMole/EZenkovConsoleInteractInputMode.h"
#include "unitysdk/MoleMole/EZenkovPyroisBlinkHoldInputType.h"
#include "unitysdk/MoleMole/InLevelPauseLevelTab.h"
#include "unitysdk/MoleMole/LogicButtonInputType.h"
#include "unitysdk/MoleMole/PCSuperResolutionType.h"
#include "unitysdk/MoleMole/SpecialGamepadInputHintType.h"
#include "unitysdk/Share/ESwitchType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/GamepadButton.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/MouseButton.h"
#include "unitysdk/UnityEngine/InputSystem/Key.h"
#include "unitysdk/FLIJLMNBGNI.h"

class JBKPNNGCOAO;
namespace MoleMole { class SystemSettingEntryBase; }
namespace MoleMole { class UIGeneralTipsPopWindowController; }
namespace MoleMole { template <typename T> class ConfigLazyLoadItem_1; }
namespace MoleMole::Config { class ConfigInputSetting; }
namespace MoleMole::Config { class ConfigSoundSetting; }
namespace MoleMole::Config { class ConfigSubSystemSettingBase; }
namespace MoleMole::Config { class ConfigSystemSetting; }
namespace MoleMole::Config { class InputActionTextIconConfig; }
namespace MoleMole::Config { class InputCodeSetting; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FNHGJGNGLIG_AAMEIJBKNPB_OFFSET UNITYSDK_OFFSET(0x16758EC0)
#define FNHGJGNGLIG_AFEGELPNPIE_OFFSET UNITYSDK_OFFSET(0x16765180)
#define FNHGJGNGLIG_AFLEOBIGDGF_OFFSET UNITYSDK_OFFSET(0x16763320)
#define FNHGJGNGLIG_AIFEIPONEIA_OFFSET UNITYSDK_OFFSET(0x1675FF00)
#define FNHGJGNGLIG_AJOCPEGAGDP_OFFSET UNITYSDK_OFFSET(0x1675AE00)
#define FNHGJGNGLIG_ALCIMDDIICN_OFFSET UNITYSDK_OFFSET(0x16765EA0)
#define FNHGJGNGLIG_ALDPJDKDCCO_OFFSET UNITYSDK_OFFSET(0x1675A5E0)
#define FNHGJGNGLIG_APJACFLEACD_OFFSET UNITYSDK_OFFSET(0x167610E0)
#define FNHGJGNGLIG_APKHJBHJMFJ_OFFSET UNITYSDK_OFFSET(0x1675C510)
#define FNHGJGNGLIG_BAICGAEPABL_OFFSET UNITYSDK_OFFSET(0x16762240)
#define FNHGJGNGLIG_BFADOPJEMEK_OFFSET UNITYSDK_OFFSET(0x16762F80)
#define FNHGJGNGLIG_BKKGBEJKGEI_OFFSET UNITYSDK_OFFSET(0x1675CFE0)
#define FNHGJGNGLIG_BLBIBCPOLJN_OFFSET UNITYSDK_OFFSET(0x1675F8B0)
#define FNHGJGNGLIG_BLEEFOPGCNH_OFFSET UNITYSDK_OFFSET(0x1675C470)
#define FNHGJGNGLIG_BOEIABFINEB_OFFSET UNITYSDK_OFFSET(0x16765AA0)
#define FNHGJGNGLIG_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x16758BC0)
#define FNHGJGNGLIG_CAOECHNKENO_OFFSET UNITYSDK_OFFSET(0x1675E480)
#define FNHGJGNGLIG_CDJEPDAICKL_OFFSET UNITYSDK_OFFSET(0x1675C430)
#define FNHGJGNGLIG_CGJKIEFFIJG_OFFSET UNITYSDK_OFFSET(0x1675FEC0)
#define FNHGJGNGLIG_CHIGLCJIJJG_OFFSET UNITYSDK_OFFSET(0x1675E0F0)
#define FNHGJGNGLIG_CIKGKJDLPGO_OFFSET UNITYSDK_OFFSET(0x1675BD90)
#define FNHGJGNGLIG_CIKNFDKADCN_OFFSET UNITYSDK_OFFSET(0x1675AEA0)
#define FNHGJGNGLIG_DBMANJHAOBI_OFFSET UNITYSDK_OFFSET(0x167618B0)
#define FNHGJGNGLIG_DGCFFEEPFNK_OFFSET UNITYSDK_OFFSET(0x16762050)
#define FNHGJGNGLIG_DIBCHHDKCHJ_OFFSET UNITYSDK_OFFSET(0x16757600)
#define FNHGJGNGLIG_DNDBNOJHHJO_OFFSET UNITYSDK_OFFSET(0x16765530)
#define FNHGJGNGLIG_DNFONLAEJFP_OFFSET UNITYSDK_OFFSET(0x1675C720)
#define FNHGJGNGLIG_DNIMOHFPFGH_OFFSET UNITYSDK_OFFSET(0x167587A0)
#define FNHGJGNGLIG_EDCKPHGFCLO_OFFSET UNITYSDK_OFFSET(0x1675F380)
#define FNHGJGNGLIG_ELKINJJKLMK_OFFSET UNITYSDK_OFFSET(0x1675FA40)
#define FNHGJGNGLIG_FBHBPIFOCBC_OFFSET UNITYSDK_OFFSET(0x167608F0)
#define FNHGJGNGLIG_FKGNMGDFEDP_OFFSET UNITYSDK_OFFSET(0x16766DA0)
#define FNHGJGNGLIG_FOCPJFFOPLB_OFFSET UNITYSDK_OFFSET(0x167637D0)
#define FNHGJGNGLIG_GECMAJIBNKD_OFFSET UNITYSDK_OFFSET(0x16763B70)
#define FNHGJGNGLIG_GFFDALLKHAH_OFFSET UNITYSDK_OFFSET(0x1675F520)
#define FNHGJGNGLIG_GHFGHMDLEBK_OFFSET UNITYSDK_OFFSET(0x1675B240)
#define FNHGJGNGLIG_GKNLBMJAPDI_OFFSET UNITYSDK_OFFSET(0x1675EC60)
#define FNHGJGNGLIG_GLGBJKOGGHJ_OFFSET UNITYSDK_OFFSET(0x167612F0)
#define FNHGJGNGLIG_GNJNKHGIKNA_OFFSET UNITYSDK_OFFSET(0x167645C0)
#define FNHGJGNGLIG_HJDIGEFOJAE_OFFSET UNITYSDK_OFFSET(0x16760C90)
#define FNHGJGNGLIG_HPALKGHOCAJ_OFFSET UNITYSDK_OFFSET(0x1675FDE0)
#define FNHGJGNGLIG_HPANOHHHJHI_OFFSET UNITYSDK_OFFSET(0x1675F0E0)
#define FNHGJGNGLIG_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x16757C70)
#define FNHGJGNGLIG_IJDDDCMKAJP_OFFSET UNITYSDK_OFFSET(0x16766770)
#define FNHGJGNGLIG_IKOONICEMCD_OFFSET UNITYSDK_OFFSET(0x16766690)
#define FNHGJGNGLIG_ILBIBKDHKBL_OFFSET UNITYSDK_OFFSET(0x1675C0A0)
#define FNHGJGNGLIG_IMEJOEDIOKP_OFFSET UNITYSDK_OFFSET(0x16762760)
#define FNHGJGNGLIG_IONFHMCJCDB_OFFSET UNITYSDK_OFFSET(0x1675E790)
#define FNHGJGNGLIG_JCPBKCHFOMP_OFFSET UNITYSDK_OFFSET(0x167626C0)
#define FNHGJGNGLIG_JFFHLOAKFON_OFFSET UNITYSDK_OFFSET(0x1675C300)
#define FNHGJGNGLIG_JGDFHKFCPNK_OFFSET UNITYSDK_OFFSET(0x1675AD00)
#define FNHGJGNGLIG_JKCMHBLFCPI_OFFSET UNITYSDK_OFFSET(0x16763FC0)
#define FNHGJGNGLIG_JPAFFDIEBOC_OFFSET UNITYSDK_OFFSET(0x16767240)
#define FNHGJGNGLIG_JPBKDMHBBHA_OFFSET UNITYSDK_OFFSET(0x1675F040)
#define FNHGJGNGLIG_KAIAOGJMNGP_OFFSET UNITYSDK_OFFSET(0x1675F570)
#define FNHGJGNGLIG_KCBPGDEHEON_OFFSET UNITYSDK_OFFSET(0x1675A8C0)
#define FNHGJGNGLIG_KDDPKJGPMMC_OFFSET UNITYSDK_OFFSET(0x16758890)
#define FNHGJGNGLIG_KJLIBAHOPHB_OFFSET UNITYSDK_OFFSET(0x16766470)
#define FNHGJGNGLIG_KJPKFCBIGPA_OFFSET UNITYSDK_OFFSET(0x1675A960)
#define FNHGJGNGLIG_KKDHHAIPJLO_OFFSET UNITYSDK_OFFSET(0x1675B1A0)
#define FNHGJGNGLIG_KNECPJMJOMP_OFFSET UNITYSDK_OFFSET(0x16766BB0)
#define FNHGJGNGLIG_KOKADHGPCFP_OFFSET UNITYSDK_OFFSET(0x16760290)
#define FNHGJGNGLIG_KPNCOOMCBGG_OFFSET UNITYSDK_OFFSET(0x16762B50)
#define FNHGJGNGLIG_LABKCKDHLOF_OFFSET UNITYSDK_OFFSET(0x167604A0)
#define FNHGJGNGLIG_LELKEBHILAD_OFFSET UNITYSDK_OFFSET(0x1675CA60)
#define FNHGJGNGLIG_LKEPKBCGHOD_OFFSET UNITYSDK_OFFSET(0x16757EA0)
#define FNHGJGNGLIG_LNPJNENOAJJ_OFFSET UNITYSDK_OFFSET(0x167589C0)
#define FNHGJGNGLIG_LPCHHEEAJNF_OFFSET UNITYSDK_OFFSET(0x1675D6E0)
#define FNHGJGNGLIG_LPKNENJBJGH_OFFSET UNITYSDK_OFFSET(0x16763830)
#define FNHGJGNGLIG_MAHPOPNCJEK_OFFSET UNITYSDK_OFFSET(0x167642C0)
#define FNHGJGNGLIG_MAJLGIPEPBA_OFFSET UNITYSDK_OFFSET(0x16763F20)
#define FNHGJGNGLIG_MDPMEDDFDNE_OFFSET UNITYSDK_OFFSET(0x16761A50)
#define FNHGJGNGLIG_MHLADHPCGFG_OFFSET UNITYSDK_OFFSET(0x16761500)
#define FNHGJGNGLIG_MHLKEKDNONK_OFFSET UNITYSDK_OFFSET(0x1675E570)
#define FNHGJGNGLIG_MPOHFNJKONC_OFFSET UNITYSDK_OFFSET(0x167663D0)
#define FNHGJGNGLIG_NALHCAJAIBE_OFFSET UNITYSDK_OFFSET(0x16760840)
#define FNHGJGNGLIG_NBEFKJKHGMO_OFFSET UNITYSDK_OFFSET(0x1675BAC0)
#define FNHGJGNGLIG_NEIBKDHENGH_OFFSET UNITYSDK_OFFSET(0x167648B0)
#define FNHGJGNGLIG_NEMLOGKBONL_OFFSET UNITYSDK_OFFSET(0x16763D30)
#define FNHGJGNGLIG_NKFHLOKJAOM_OFFSET UNITYSDK_OFFSET(0x1675C8B0)
#define FNHGJGNGLIG_NMOFJFEFAJJ_OFFSET UNITYSDK_OFFSET(0x16766040)
#define FNHGJGNGLIG_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1675F410)
#define FNHGJGNGLIG_ODLAIGEIMFN_OFFSET UNITYSDK_OFFSET(0x1675EAD0)
#define FNHGJGNGLIG_OIOLOGFDBPK_OFFSET UNITYSDK_OFFSET(0x1675B620)
#define FNHGJGNGLIG_OJBCBAFEBFN_OFFSET UNITYSDK_OFFSET(0x167650B0)
#define FNHGJGNGLIG_OJFOHMOFPFN_OFFSET UNITYSDK_OFFSET(0x1675BD20)
#define FNHGJGNGLIG_PGBPAOOMNPO_OFFSET UNITYSDK_OFFSET(0x16762800)
#define FNHGJGNGLIG_PGGFEHFLHHF_OFFSET UNITYSDK_OFFSET(0x1675A360)
#define FNHGJGNGLIG_PHAJGKALEFO_OFFSET UNITYSDK_OFFSET(0x16764F50)
#define FNHGJGNGLIG_PHCMJDHOCFP_OFFSET UNITYSDK_OFFSET(0x1675AF40)
#define FNHGJGNGLIG_PIOHOPFCNHH_OFFSET UNITYSDK_OFFSET(0x167669D0)
#define FNHGJGNGLIG_PKDPPLFCPND_OFFSET UNITYSDK_OFFSET(0x167667D0)
#define FNHGJGNGLIG_PPEJIAJKGBG_OFFSET UNITYSDK_OFFSET(0x1675E6A0)
#define FNHGJGNGLIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x167570A0)

inline static constexpr unsigned int FNHGJGNGLIG_TypeDefinitionIndex = 95969;

class FNHGJGNGLIG : public ::System::Object
{
public:
	static ::System::Action** StaticGet_PMCFNDILCCI()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(FNHGJGNGLIG_TypeDefinitionIndex)->GetStaticField(0x3DC80);
	}
	static ::System::Collections::Generic::Dictionary_2<::MoleMole::LogicButtonInputType, ::MoleMole::Config::InputCodeSetting*>** StaticGet_LMBCBPCPJFD()
	{
		return (::System::Collections::Generic::Dictionary_2<::MoleMole::LogicButtonInputType, ::MoleMole::Config::InputCodeSetting*>**)Il2CppClass::FromTypeDefinitionIndex(FNHGJGNGLIG_TypeDefinitionIndex)->GetStaticField(0x3DC88);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::ESettingPlatform>** StaticGet_GNFMEIGJOBH()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::ESettingPlatform>**)Il2CppClass::FromTypeDefinitionIndex(FNHGJGNGLIG_TypeDefinitionIndex)->GetStaticField(0x3DC90);
	}
	static ::MoleMole::ConfigLazyLoadItem_1<::MoleMole::Config::ConfigSystemSetting*>** StaticGet_IGLEDGOOJBI()
	{
		return (::MoleMole::ConfigLazyLoadItem_1<::MoleMole::Config::ConfigSystemSetting*>**)Il2CppClass::FromTypeDefinitionIndex(FNHGJGNGLIG_TypeDefinitionIndex)->GetStaticField(0x3DC98);
	}
	static ::System::Collections::Generic::List_1<::MoleMole::InLevelPauseLevelTab>** StaticGet_FMJOHDHHCKF()
	{
		return (::System::Collections::Generic::List_1<::MoleMole::InLevelPauseLevelTab>**)Il2CppClass::FromTypeDefinitionIndex(FNHGJGNGLIG_TypeDefinitionIndex)->GetStaticField(0x3DCA0);
	}
	static ::System::Collections::Generic::Dictionary_2<::MoleMole::ESystemSettingType, ::MoleMole::ConfigLazyLoadItem_1<::MoleMole::Config::ConfigSubSystemSettingBase*>*>** StaticGet_ENBNHKAIHMK()
	{
		return (::System::Collections::Generic::Dictionary_2<::MoleMole::ESystemSettingType, ::MoleMole::ConfigLazyLoadItem_1<::MoleMole::Config::ConfigSubSystemSettingBase*>*>**)Il2CppClass::FromTypeDefinitionIndex(FNHGJGNGLIG_TypeDefinitionIndex)->GetStaticField(0x3DCA8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelPauseLevelTab, ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*>* DIBCHHDKCHJ(::System::Action_1<::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelPauseLevelTab, ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*>*>* OLBEDPDNIDD)
	{
		return ((::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelPauseLevelTab, ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*>*(*)(::System::Action_1<::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelPauseLevelTab, ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*>*>*))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_DIBCHHDKCHJ_OFFSET))(OLBEDPDNIDD);
	}

	static ::System::Int32 DNIMOHFPFGH(::MoleMole::LogicButtonInputType MMGJEDCJPKL)
	{
		return ((::System::Int32(*)(::MoleMole::LogicButtonInputType))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_DNIMOHFPFGH_OFFSET))(MMGJEDCJPKL);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Boolean KCBPGDEHEON(::MoleMole::ESettingPlatform INCNCOGPFFL, ::System::Boolean BBADICMMADC)
	{
		return ((::System::Boolean(*)(::MoleMole::ESettingPlatform, ::System::Boolean))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_KCBPGDEHEON_OFFSET))(INCNCOGPFFL, BBADICMMADC);
	}

	static ::System::Void KJPKFCBIGPA(::System::Boolean KLDMAILECPE, ::System::Boolean JIGBJEGOFIA)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_KJPKFCBIGPA_OFFSET))(KLDMAILECPE, JIGBJEGOFIA);
	}

	static ::System::Boolean JGDFHKFCPNK(::MoleMole::ESettingPlatform INCNCOGPFFL, ::System::Boolean BBADICMMADC)
	{
		return ((::System::Boolean(*)(::MoleMole::ESettingPlatform, ::System::Boolean))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_JGDFHKFCPNK_OFFSET))(INCNCOGPFFL, BBADICMMADC);
	}

	static ::System::Int32 PHCMJDHOCFP()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_PHCMJDHOCFP_OFFSET))();
	}

	static ::System::Void KKDHHAIPJLO(::System::Action* KCMFEBHGDBH)
	{
		return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_KKDHHAIPJLO_OFFSET))(KCMFEBHGDBH);
	}

	static ::MoleMole::UIGeneralTipsPopWindowController* OIOLOGFDBPK(::MoleMole::ESystemSettingType OPELFPGAEOE, ::JBKPNNGCOAO* JOGKNILKKPG)
	{
		return ((::MoleMole::UIGeneralTipsPopWindowController*(*)(::MoleMole::ESystemSettingType, ::JBKPNNGCOAO*))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_OIOLOGFDBPK_OFFSET))(OPELFPGAEOE, JOGKNILKKPG);
	}

	static ::System::Boolean GHFGHMDLEBK(::System::Action* KCMFEBHGDBH)
	{
		return ((::System::Boolean(*)(::System::Action*))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_GHFGHMDLEBK_OFFSET))(KCMFEBHGDBH);
	}

	static ::System::Boolean OJFOHMOFPFN(::MoleMole::ESystemSettingType OPELFPGAEOE, ::System::Boolean LDEMOHLAPOI)
	{
		return ((::System::Boolean(*)(::MoleMole::ESystemSettingType, ::System::Boolean))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_OJFOHMOFPFN_OFFSET))(OPELFPGAEOE, LDEMOHLAPOI);
	}

	static ::System::Boolean CIKGKJDLPGO(::LGMFMLMPIKN DFIJHJKHALL, ::KOMHJMBIHHL FBILMOLKAKF)
	{
		return ((::System::Boolean(*)(::LGMFMLMPIKN, ::KOMHJMBIHHL))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_CIKGKJDLPGO_OFFSET))(DFIJHJKHALL, FBILMOLKAKF);
	}

	static ::System::Int32 ILBIBKDHKBL()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_ILBIBKDHKBL_OFFSET))();
	}

	static ::System::Boolean KDDPKJGPMMC(::MoleMole::LogicButtonInputType MMGJEDCJPKL)
	{
		return ((::System::Boolean(*)(::MoleMole::LogicButtonInputType))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_KDDPKJGPMMC_OFFSET))(MMGJEDCJPKL);
	}

	static ::System::Boolean JFFHLOAKFON(::MoleMole::LogicButtonInputType MMGJEDCJPKL)
	{
		return ((::System::Boolean(*)(::MoleMole::LogicButtonInputType))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_JFFHLOAKFON_OFFSET))(MMGJEDCJPKL);
	}

	static ::System::Int32 CDJEPDAICKL()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_CDJEPDAICKL_OFFSET))();
	}

	static ::MoleMole::Config::InputActionTextIconConfig* BLEEFOPGCNH()
	{
		return ((::MoleMole::Config::InputActionTextIconConfig*(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_BLEEFOPGCNH_OFFSET))();
	}

	static ::System::String* APKHJBHJMFJ(::UnityEngine::InputSystem::LowLevel::MouseButton NLLPKEJOHML)
	{
		return ((::System::String*(*)(::UnityEngine::InputSystem::LowLevel::MouseButton))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_APKHJBHJMFJ_OFFSET))(NLLPKEJOHML);
	}

	static ::System::Int32 DNFONLAEJFP()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_DNFONLAEJFP_OFFSET))();
	}

	static ::System::Boolean NKFHLOKJAOM()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_NKFHLOKJAOM_OFFSET))();
	}

	static ::System::Void BKKGBEJKGEI(::MoleMole::LogicButtonInputType CJEOEFAHAHI, ::KOMHJMBIHHL FBILMOLKAKF, ::LGMFMLMPIKN BHBOBDFNNLK, ::System::Int32 GDPEHEKGBJJ, ::System::Int32 MEMGBAMNOPE, ::System::Collections::Generic::List_1<::FLIJLMNBGNI>*& JOKOCPCPKED)
	{
		return ((::System::Void(*)(::MoleMole::LogicButtonInputType, ::KOMHJMBIHHL, ::LGMFMLMPIKN, ::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::FLIJLMNBGNI>*&))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_BKKGBEJKGEI_OFFSET))(CJEOEFAHAHI, FBILMOLKAKF, BHBOBDFNNLK, GDPEHEKGBJJ, MEMGBAMNOPE, JOKOCPCPKED);
	}

	static ::System::Void CHIGLCJIJJG(::MoleMole::EZenkovPyroisBlinkHoldInputType LPMGGJPEOEF)
	{
		return ((::System::Void(*)(::MoleMole::EZenkovPyroisBlinkHoldInputType))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_CHIGLCJIJJG_OFFSET))(LPMGGJPEOEF);
	}

	static ::System::Int32 CAOECHNKENO(::MoleMole::LogicButtonInputType MMGJEDCJPKL)
	{
		return ((::System::Int32(*)(::MoleMole::LogicButtonInputType))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_CAOECHNKENO_OFFSET))(MMGJEDCJPKL);
	}

	static ::System::Int32 PPEJIAJKGBG(::MoleMole::LogicButtonInputType MMGJEDCJPKL)
	{
		return ((::System::Int32(*)(::MoleMole::LogicButtonInputType))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_PPEJIAJKGBG_OFFSET))(MMGJEDCJPKL);
	}

	static ::System::Int32 IONFHMCJCDB()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_IONFHMCJCDB_OFFSET))();
	}

	static ::System::Void GKNLBMJAPDI(::System::Int32 PALECBAPFLJ, ::System::Int32 KHMBIPJHFDL, ::System::Boolean PEEHEFMAKFI)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_GKNLBMJAPDI_OFFSET))(PALECBAPFLJ, KHMBIPJHFDL, PEEHEFMAKFI);
	}

	static ::System::Boolean JPBKDMHBBHA(::MoleMole::ESettingPlatform INCNCOGPFFL, ::System::Boolean BBADICMMADC)
	{
		return ((::System::Boolean(*)(::MoleMole::ESettingPlatform, ::System::Boolean))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_JPBKDMHBBHA_OFFSET))(INCNCOGPFFL, BBADICMMADC);
	}

	static ::System::Boolean HPANOHHHJHI()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_HPANOHHHJHI_OFFSET))();
	}

	static ::System::Void EDCKPHGFCLO(::System::Boolean PEEHEFMAKFI)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_EDCKPHGFCLO_OFFSET))(PEEHEFMAKFI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Collections::Generic::List_1<::MoleMole::SystemSettingEntryBase*>* LELKEBHILAD(::MoleMole::ESystemSettingType APFMGGJPFJO)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::SystemSettingEntryBase*>*(*)(::MoleMole::ESystemSettingType))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_LELKEBHILAD_OFFSET))(APFMGGJPFJO);
	}

	static ::System::Int32 KAIAOGJMNGP()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_KAIAOGJMNGP_OFFSET))();
	}

	static ::System::Void ELKINJJKLMK(::MoleMole::EUILayoutPlatform FFPNKJODFLP, ::System::Boolean JIGBJEGOFIA)
	{
		return ((::System::Void(*)(::MoleMole::EUILayoutPlatform, ::System::Boolean))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_ELKINJJKLMK_OFFSET))(FFPNKJODFLP, JIGBJEGOFIA);
	}

	static ::System::Boolean LKEPKBCGHOD(::MoleMole::ESystemSettingType OPELFPGAEOE, ::System::Boolean FDEOAHEECCE)
	{
		return ((::System::Boolean(*)(::MoleMole::ESystemSettingType, ::System::Boolean))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_LKEPKBCGHOD_OFFSET))(OPELFPGAEOE, FDEOAHEECCE);
	}

	static ::System::Void HPALKGHOCAJ(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_HPALKGHOCAJ_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean CGJKIEFFIJG(::System::Action* KCMFEBHGDBH)
	{
		return ((::System::Boolean(*)(::System::Action*))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_CGJKIEFFIJG_OFFSET))(KCMFEBHGDBH);
	}

	static ::System::Void AIFEIPONEIA(::MoleMole::EZenkovConsoleInteractInputMode OIACCLPHBIE)
	{
		return ((::System::Void(*)(::MoleMole::EZenkovConsoleInteractInputMode))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_AIFEIPONEIA_OFFSET))(OIACCLPHBIE);
	}

	static ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>* KOKADHGPCFP()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_KOKADHGPCFP_OFFSET))();
	}

	static ::System::String* LABKCKDHLOF(::UnityEngine::InputSystem::LowLevel::GamepadButton NLLPKEJOHML, ::HMGOFDABHJA ECAFNOCBMFJ)
	{
		return ((::System::String*(*)(::UnityEngine::InputSystem::LowLevel::GamepadButton, ::HMGOFDABHJA))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_LABKCKDHLOF_OFFSET))(NLLPKEJOHML, ECAFNOCBMFJ);
	}

	static ::System::String* NALHCAJAIBE()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_NALHCAJAIBE_OFFSET))();
	}

	static ::System::Void FBHBPIFOCBC(::System::Boolean PLHHEHOCKCG, ::System::Boolean JIGBJEGOFIA)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_FBHBPIFOCBC_OFFSET))(PLHHEHOCKCG, JIGBJEGOFIA);
	}

	static ::System::String* HJDIGEFOJAE(::UnityEngine::InputSystem::Key NLLPKEJOHML)
	{
		return ((::System::String*(*)(::UnityEngine::InputSystem::Key))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_HJDIGEFOJAE_OFFSET))(NLLPKEJOHML);
	}

	static ::System::Boolean CIKNFDKADCN(::MoleMole::ESettingPlatform INCNCOGPFFL, ::System::Boolean BBADICMMADC)
	{
		return ((::System::Boolean(*)(::MoleMole::ESettingPlatform, ::System::Boolean))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_CIKNFDKADCN_OFFSET))(INCNCOGPFFL, BBADICMMADC);
	}

	static ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>* APJACFLEACD()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_APJACFLEACD_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>* GLGBJKOGGHJ()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_GLGBJKOGGHJ_OFFSET))();
	}

	static ::System::Void MHLADHPCGFG(::System::Boolean BJBCMNDPPPL, ::System::Boolean GADCIAJCNEC, ::System::Boolean KDOEMPDMDDP)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_MHLADHPCGFG_OFFSET))(BJBCMNDPPPL, GADCIAJCNEC, KDOEMPDMDDP);
	}

	static ::System::String* DBMANJHAOBI(::KOMHJMBIHHL FBILMOLKAKF)
	{
		return ((::System::String*(*)(::KOMHJMBIHHL))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_DBMANJHAOBI_OFFSET))(FBILMOLKAKF);
	}

	static ::System::Collections::Generic::Dictionary_2<::MoleMole::ESystemSettingType, ::System::Collections::Generic::List_1<::MoleMole::SystemSettingEntryBase*>*>* MDPMEDDFDNE()
	{
		return ((::System::Collections::Generic::Dictionary_2<::MoleMole::ESystemSettingType, ::System::Collections::Generic::List_1<::MoleMole::SystemSettingEntryBase*>*>*(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_MDPMEDDFDNE_OFFSET))();
	}

	static ::System::Single DGCFFEEPFNK(::System::Int32 GJAIDBBKNBF)
	{
		return ((::System::Single(*)(::System::Int32))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_DGCFFEEPFNK_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Boolean AJOCPEGAGDP(::MoleMole::ESettingPlatform INCNCOGPFFL, ::System::Boolean BBADICMMADC)
	{
		return ((::System::Boolean(*)(::MoleMole::ESettingPlatform, ::System::Boolean))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_AJOCPEGAGDP_OFFSET))(INCNCOGPFFL, BBADICMMADC);
	}

	static ::System::String* BAICGAEPABL(::MoleMole::SpecialGamepadInputHintType GMDNIFPGJIO, ::HMGOFDABHJA ECAFNOCBMFJ)
	{
		return ((::System::String*(*)(::MoleMole::SpecialGamepadInputHintType, ::HMGOFDABHJA))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_BAICGAEPABL_OFFSET))(GMDNIFPGJIO, ECAFNOCBMFJ);
	}

	static ::MoleMole::ESettingPlatform PGGFEHFLHHF(::System::Boolean BBADICMMADC)
	{
		return ((::MoleMole::ESettingPlatform(*)(::System::Boolean))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_PGGFEHFLHHF_OFFSET))(BBADICMMADC);
	}

	static ::System::Boolean JCPBKCHFOMP(::MoleMole::ESettingPlatform INCNCOGPFFL, ::System::Boolean BBADICMMADC)
	{
		return ((::System::Boolean(*)(::MoleMole::ESettingPlatform, ::System::Boolean))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_JCPBKCHFOMP_OFFSET))(INCNCOGPFFL, BBADICMMADC);
	}

	static ::System::Boolean IMEJOEDIOKP(::MoleMole::ESettingPlatform INCNCOGPFFL, ::System::Boolean BBADICMMADC)
	{
		return ((::System::Boolean(*)(::MoleMole::ESettingPlatform, ::System::Boolean))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_IMEJOEDIOKP_OFFSET))(INCNCOGPFFL, BBADICMMADC);
	}

	static ::System::Boolean PGBPAOOMNPO()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_PGBPAOOMNPO_OFFSET))();
	}

	static ::System::Void KPNCOOMCBGG(::System::Int32 CCEPJDHKJPG)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_KPNCOOMCBGG_OFFSET))(CCEPJDHKJPG);
	}

	static ::System::Int32 BLBIBCPOLJN()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_BLBIBCPOLJN_OFFSET))();
	}

	static ::KOMHJMBIHHL BFADOPJEMEK(::MoleMole::LogicButtonInputType CJEOEFAHAHI, ::LGMFMLMPIKN BHBOBDFNNLK)
	{
		return ((::KOMHJMBIHHL(*)(::MoleMole::LogicButtonInputType, ::LGMFMLMPIKN))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_BFADOPJEMEK_OFFSET))(CJEOEFAHAHI, BHBOBDFNNLK);
	}

	static ::System::String* AFLEOBIGDGF(::UnityEngine::InputSystem::Key NLLPKEJOHML)
	{
		return ((::System::String*(*)(::UnityEngine::InputSystem::Key))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_AFLEOBIGDGF_OFFSET))(NLLPKEJOHML);
	}

	static ::System::Boolean GFFDALLKHAH(::MoleMole::ESystemSettingType OPELFPGAEOE)
	{
		return ((::System::Boolean(*)(::MoleMole::ESystemSettingType))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_GFFDALLKHAH_OFFSET))(OPELFPGAEOE);
	}

	static ::Share::ESwitchType FOCPJFFOPLB(::MoleMole::ESystemSettingType APFMGGJPFJO)
	{
		return ((::Share::ESwitchType(*)(::MoleMole::ESystemSettingType))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_FOCPJFFOPLB_OFFSET))(APFMGGJPFJO);
	}

	static ::System::Boolean LPKNENJBJGH(::MoleMole::ESystemSettingType OPELFPGAEOE)
	{
		return ((::System::Boolean(*)(::MoleMole::ESystemSettingType))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_LPKNENJBJGH_OFFSET))(OPELFPGAEOE);
	}

	static ::System::Void GECMAJIBNKD(::System::Boolean BJBCMNDPPPL, ::System::Action* FBOBPCBMJCP, ::System::Action* HCJBPBDEPJK)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_GECMAJIBNKD_OFFSET))(BJBCMNDPPPL, FBOBPCBMJCP, HCJBPBDEPJK);
	}

	static ::System::Single NEMLOGKBONL(::System::Int32 GJAIDBBKNBF)
	{
		return ((::System::Single(*)(::System::Int32))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_NEMLOGKBONL_OFFSET))(GJAIDBBKNBF);
	}

	static ::MoleMole::Config::ConfigSystemSetting* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigSystemSetting*(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_IDKBAMGJFAL_OFFSET))();
	}

	static ::System::Void AAMEIJBKNPB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_AAMEIJBKNPB_OFFSET))();
	}

	static ::System::Boolean LPCHHEEAJNF(::FLIJLMNBGNI FCHGCOHPANN, ::LGMFMLMPIKN BHBOBDFNNLK, ::System::Int32 BHGEEEMHAGI, ::System::Int32 JGGEMCDGOGM, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MoleMole::LogicButtonInputType>*>* CMOFMEILLNC, ::System::Collections::Generic::List_1<::FLIJLMNBGNI>*& JOKOCPCPKED)
	{
		return ((::System::Boolean(*)(::FLIJLMNBGNI, ::LGMFMLMPIKN, ::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MoleMole::LogicButtonInputType>*>*, ::System::Collections::Generic::List_1<::FLIJLMNBGNI>*&))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_LPCHHEEAJNF_OFFSET))(FCHGCOHPANN, BHBOBDFNNLK, BHGEEEMHAGI, JGGEMCDGOGM, CMOFMEILLNC, JOKOCPCPKED);
	}

	static ::System::Void MAJLGIPEPBA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_MAJLGIPEPBA_OFFSET))();
	}

	static ::System::Void JKCMHBLFCPI(::System::Int32 CCEPJDHKJPG)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_JKCMHBLFCPI_OFFSET))(CCEPJDHKJPG);
	}

	static ::System::Void MAHPOPNCJEK(::System::Int32 CCEPJDHKJPG)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_MAHPOPNCJEK_OFFSET))(CCEPJDHKJPG);
	}

	static ::System::Int32 GNJNKHGIKNA(::MoleMole::Config::ConfigSoundSetting* DLNGKFHIAEJ)
	{
		return ((::System::Int32(*)(::MoleMole::Config::ConfigSoundSetting*))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_GNJNKHGIKNA_OFFSET))(DLNGKFHIAEJ);
	}

	static ::MoleMole::Config::ConfigInputSetting* PHAJGKALEFO()
	{
		return ((::MoleMole::Config::ConfigInputSetting*(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_PHAJGKALEFO_OFFSET))();
	}

	static ::System::Void OJBCBAFEBFN(::System::Action* KCMFEBHGDBH)
	{
		return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_OJBCBAFEBFN_OFFSET))(KCMFEBHGDBH);
	}

	static ::System::Boolean MHLKEKDNONK(::MoleMole::LogicButtonInputType MMGJEDCJPKL)
	{
		return ((::System::Boolean(*)(::MoleMole::LogicButtonInputType))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_MHLKEKDNONK_OFFSET))(MMGJEDCJPKL);
	}

	static ::System::Void AFEGELPNPIE(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_AFEGELPNPIE_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Collections::Generic::List_1<::MoleMole::SystemSettingEntryBase*>* BOEIABFINEB()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::SystemSettingEntryBase*>*(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_BOEIABFINEB_OFFSET))();
	}

	static ::System::Int32 ALCIMDDIICN()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_ALCIMDDIICN_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::MoleMole::LogicButtonInputType, ::MoleMole::Config::InputCodeSetting*>* LNPJNENOAJJ()
	{
		return ((::System::Collections::Generic::Dictionary_2<::MoleMole::LogicButtonInputType, ::MoleMole::Config::InputCodeSetting*>*(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_LNPJNENOAJJ_OFFSET))();
	}

	static ::System::Void NMOFJFEFAJJ(::MoleMole::PCSuperResolutionType GLJNDMNLNIJ)
	{
		return ((::System::Void(*)(::MoleMole::PCSuperResolutionType))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_NMOFJFEFAJJ_OFFSET))(GLJNDMNLNIJ);
	}

	static ::System::Void MPOHFNJKONC(::System::Single FBJDLDLKAIG)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_MPOHFNJKONC_OFFSET))(FBJDLDLKAIG);
	}

	static ::System::Boolean KJLIBAHOPHB()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_KJLIBAHOPHB_OFFSET))();
	}

	static ::System::Void IKOONICEMCD(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_IKOONICEMCD_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Int32 NEIBKDHENGH(::MoleMole::Config::ConfigSoundSetting* DLNGKFHIAEJ)
	{
		return ((::System::Int32(*)(::MoleMole::Config::ConfigSoundSetting*))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_NEIBKDHENGH_OFFSET))(DLNGKFHIAEJ);
	}

	static ::System::Void DNDBNOJHHJO(::MoleMole::Config::ConfigInputSetting* NJPPGNJKHED)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigInputSetting*))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_DNDBNOJHHJO_OFFSET))(NJPPGNJKHED);
	}

	static ::System::Boolean IJDDDCMKAJP(::MoleMole::ESystemSettingType OPELFPGAEOE)
	{
		return ((::System::Boolean(*)(::MoleMole::ESystemSettingType))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_IJDDDCMKAJP_OFFSET))(OPELFPGAEOE);
	}

	static ::MoleMole::ESystemSettingType PKDPPLFCPND(::MoleMole::ESystemSettingType ILAKGGFHKDJ)
	{
		return ((::MoleMole::ESystemSettingType(*)(::MoleMole::ESystemSettingType))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_PKDPPLFCPND_OFFSET))(ILAKGGFHKDJ);
	}

	static ::System::Single PIOHOPFCNHH(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Single(*)(::System::Int32))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_PIOHOPFCNHH_OFFSET))(AFIGEKDGGDN);
	}

	static ::System::Boolean ALDPJDKDCCO(::MoleMole::ESystemSettingType OPELFPGAEOE, ::MoleMole::ESettingPlatform LMECNDPAGAN)
	{
		return ((::System::Boolean(*)(::MoleMole::ESystemSettingType, ::MoleMole::ESettingPlatform))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_ALDPJDKDCCO_OFFSET))(OPELFPGAEOE, LMECNDPAGAN);
	}

	static ::System::Single KNECPJMJOMP(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Single(*)(::System::Int32))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_KNECPJMJOMP_OFFSET))(AFIGEKDGGDN);
	}

	static ::System::Int32 NBEFKJKHGMO()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_NBEFKJKHGMO_OFFSET))();
	}

	static ::System::Boolean FKGNMGDFEDP(::MoleMole::Config::ConfigSoundSetting* DLNGKFHIAEJ)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::ConfigSoundSetting*))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_FKGNMGDFEDP_OFFSET))(DLNGKFHIAEJ);
	}

	static ::System::Int32 ODLAIGEIMFN()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + FNHGJGNGLIG_ODLAIGEIMFN_OFFSET))();
	}

	static ::System::Boolean JPAFFDIEBOC(::MoleMole::ESettingPlatform INCNCOGPFFL, ::System::Boolean BBADICMMADC)
	{
		return ((::System::Boolean(*)(::MoleMole::ESettingPlatform, ::System::Boolean))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_JPAFFDIEBOC_OFFSET))(INCNCOGPFFL, BBADICMMADC);
	}
};
