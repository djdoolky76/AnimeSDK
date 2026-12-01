#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKRESULT.h"
#include "unitysdk/AkMonitorErrorCode.h"
#include "unitysdk/AkMonitorErrorLevel.h"
#include "unitysdk/Audio_PINVOKE_FlydigiGripQueryResult.h"
#include "unitysdk/GGCHDAGOKJI.h"
#include "unitysdk/MoleMole/LanguageVoiceType.h"
#include "unitysdk/PLCJOKBFPBN_DMEACIBEGGI.h"
#include "unitysdk/UnityEngine/InputSystem/InputDeviceChange.h"

class KLAALPHACFG;
class LMKGNODKBDO;
namespace MoleMole::Config { class AudioBasePath; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::IO { class StreamWriter; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }
namespace UnityEngine::InputSystem { class Gamepad; }
namespace UnityEngine::InputSystem { class InputDevice; }

#define PLCJOKBFPBN_AHAFDJBLFHP_OFFSET UNITYSDK_OFFSET(0x195B6A50)
#define PLCJOKBFPBN_AHHBDEHIKBJ_OFFSET UNITYSDK_OFFSET(0x195B13D0)
#define PLCJOKBFPBN_BBIMBDHBPHC_1_OFFSET UNITYSDK_OFFSET(0x195B4CA0)
#define PLCJOKBFPBN_BBIMBDHBPHC_2_OFFSET UNITYSDK_OFFSET(0x195B5DA0)
#define PLCJOKBFPBN_BBIMBDHBPHC_OFFSET UNITYSDK_OFFSET(0x195B51E0)
#define PLCJOKBFPBN_BBJMJPHPCLI_OFFSET UNITYSDK_OFFSET(0x195B1E50)
#define PLCJOKBFPBN_BEBHKJCGBEF_OFFSET UNITYSDK_OFFSET(0x195AC970)
#define PLCJOKBFPBN_BENBDBEGHHN_OFFSET UNITYSDK_OFFSET(0x195ACDC0)
#define PLCJOKBFPBN_BHFEMJJEPAD_OFFSET UNITYSDK_OFFSET(0x195AFB30)
#define PLCJOKBFPBN_BMBHOEBAEFF_OFFSET UNITYSDK_OFFSET(0x195B5D10)
#define PLCJOKBFPBN_BNLLMMLAEKO_OFFSET UNITYSDK_OFFSET(0x195B2390)
#define PLCJOKBFPBN_CFOMJPAMENA_OFFSET UNITYSDK_OFFSET(0x195B64B0)
#define PLCJOKBFPBN_CGDBFCNMKOJ_OFFSET UNITYSDK_OFFSET(0x195B2340)
#define PLCJOKBFPBN_CHGDLBCAAJL_OFFSET UNITYSDK_OFFSET(0x195B6160)
#define PLCJOKBFPBN_CKOAHEMLNMB_OFFSET UNITYSDK_OFFSET(0x195B0E40)
#define PLCJOKBFPBN_CLLBIAPGDDG_OFFSET UNITYSDK_OFFSET(0x195ACE90)
#define PLCJOKBFPBN_CNFAKAHCBAD_OFFSET UNITYSDK_OFFSET(0x195B0B60)
#define PLCJOKBFPBN_CNMHOOHGCBL_OFFSET UNITYSDK_OFFSET(0x195B8C60)
#define PLCJOKBFPBN_CPOBBADIHNF_OFFSET UNITYSDK_OFFSET(0x195AEF50)
#define PLCJOKBFPBN_CPOHEADKIGB_OFFSET UNITYSDK_OFFSET(0x195B1EE0)
#define PLCJOKBFPBN_DAHLGFANNNN_OFFSET UNITYSDK_OFFSET(0x195B8D70)
#define PLCJOKBFPBN_DBFIIDAKDDA_OFFSET UNITYSDK_OFFSET(0x195ACC80)
#define PLCJOKBFPBN_DBJDPOFDGMA_OFFSET UNITYSDK_OFFSET(0x195B1980)
#define PLCJOKBFPBN_DCJNIEFGPFM_OFFSET UNITYSDK_OFFSET(0x195B2230)
#define PLCJOKBFPBN_DDLCMGCNNAC_OFFSET UNITYSDK_OFFSET(0x195B3D80)
#define PLCJOKBFPBN_DFIOHDMNLLL_OFFSET UNITYSDK_OFFSET(0x195AC220)
#define PLCJOKBFPBN_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x195B8CE0)
#define PLCJOKBFPBN_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x195B4D10)
#define PLCJOKBFPBN_DOEEJAIGMKI_OFFSET UNITYSDK_OFFSET(0x195B8DD0)
#define PLCJOKBFPBN_EBACGPLHAEA_1_OFFSET UNITYSDK_OFFSET(0x195B08F0)
#define PLCJOKBFPBN_EBACGPLHAEA_OFFSET UNITYSDK_OFFSET(0x195B07B0)
#define PLCJOKBFPBN_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x195AD120)
#define PLCJOKBFPBN_EFOCPEAMFCO_OFFSET UNITYSDK_OFFSET(0x195B8EB0)
#define PLCJOKBFPBN_FHOEEGCBMJA_OFFSET UNITYSDK_OFFSET(0x195B8B50)
#define PLCJOKBFPBN_FJDBCIBEJHK_OFFSET UNITYSDK_OFFSET(0x195B4180)
#define PLCJOKBFPBN_FMNONDHMECI_OFFSET UNITYSDK_OFFSET(0x195B48A0)
#define PLCJOKBFPBN_FNDGFLAMNMA_OFFSET UNITYSDK_OFFSET(0x195AD0A0)
#define PLCJOKBFPBN_FOKPDNGHBOD_OFFSET UNITYSDK_OFFSET(0x195B4260)
#define PLCJOKBFPBN_GDFEBCIJAHN_OFFSET UNITYSDK_OFFSET(0x195B8BB0)
#define PLCJOKBFPBN_GEGPGANJIHE_OFFSET UNITYSDK_OFFSET(0x195B6170)
#define PLCJOKBFPBN_GJGBJOEAJMO_OFFSET UNITYSDK_OFFSET(0x195B3FD0)
#define PLCJOKBFPBN_GKKPMCABFMP_OFFSET UNITYSDK_OFFSET(0x195B7870)
#define PLCJOKBFPBN_HBCJBLHAKDG_OFFSET UNITYSDK_OFFSET(0x195B05A0)
#define PLCJOKBFPBN_HCDFPGDCDMM_OFFSET UNITYSDK_OFFSET(0x195B6B80)
#define PLCJOKBFPBN_HGEMINDONLO_OFFSET UNITYSDK_OFFSET(0x195B2590)
#define PLCJOKBFPBN_HHMGFJMCKBH_OFFSET UNITYSDK_OFFSET(0x195AE740)
#define PLCJOKBFPBN_HICHLELJMDK_OFFSET UNITYSDK_OFFSET(0x195B7000)
#define PLCJOKBFPBN_HJDKPMABOCA_OFFSET UNITYSDK_OFFSET(0x195ACC10)
#define PLCJOKBFPBN_HLKGJJFBFGP_OFFSET UNITYSDK_OFFSET(0x195B2BB0)
#define PLCJOKBFPBN_HLLCBGMAMFF_1_OFFSET UNITYSDK_OFFSET(0x195AF470)
#define PLCJOKBFPBN_HLLCBGMAMFF_OFFSET UNITYSDK_OFFSET(0x195AF330)
#define PLCJOKBFPBN_HNOAOKGOFJA_OFFSET UNITYSDK_OFFSET(0x195B35A0)
#define PLCJOKBFPBN_HOLKGIKMMOG_OFFSET UNITYSDK_OFFSET(0x195B3610)
#define PLCJOKBFPBN_ICBIKEBOFMK_OFFSET UNITYSDK_OFFSET(0x195B36A0)
#define PLCJOKBFPBN_IHEOFANJGAE_OFFSET UNITYSDK_OFFSET(0x195AE6C0)
#define PLCJOKBFPBN_IMFINDAKCEA_OFFSET UNITYSDK_OFFSET(0x195AF0C0)
#define PLCJOKBFPBN_INNJCGENIFM_OFFSET UNITYSDK_OFFSET(0x195B22C0)
#define PLCJOKBFPBN_IOLHPECINEK_OFFSET UNITYSDK_OFFSET(0x195B90C0)
#define PLCJOKBFPBN_JBCHJEHJKFC_OFFSET UNITYSDK_OFFSET(0x195AFEA0)
#define PLCJOKBFPBN_JFEDJEMFHLE_OFFSET UNITYSDK_OFFSET(0x195ABDB0)
#define PLCJOKBFPBN_JIAPDNLKLIG_OFFSET UNITYSDK_OFFSET(0x195AC8F0)
#define PLCJOKBFPBN_JMCLFOJGKCF_OFFSET UNITYSDK_OFFSET(0x195B3CF0)
#define PLCJOKBFPBN_KNDCMCKHKOL_OFFSET UNITYSDK_OFFSET(0x195AFDB0)
#define PLCJOKBFPBN_KNFOOPHMLOB_OFFSET UNITYSDK_OFFSET(0x195B9030)
#define PLCJOKBFPBN_KOHMOCIHMPA_OFFSET UNITYSDK_OFFSET(0x195ABFE0)
#define PLCJOKBFPBN_LBCKKNJLPCI_OFFSET UNITYSDK_OFFSET(0x195B6E60)
#define PLCJOKBFPBN_LBKDPOLPLCG_OFFSET UNITYSDK_OFFSET(0x195AFD50)
#define PLCJOKBFPBN_LCDECIGODDC_OFFSET UNITYSDK_OFFSET(0x195B3CD0)
#define PLCJOKBFPBN_LEDPCBJNCID_OFFSET UNITYSDK_OFFSET(0x195B2770)
#define PLCJOKBFPBN_LHLDFOMBKFD_OFFSET UNITYSDK_OFFSET(0x195B1F90)
#define PLCJOKBFPBN_LJCCDCEAINP_OFFSET UNITYSDK_OFFSET(0x195AECD0)
#define PLCJOKBFPBN_LJNHNDADOCM_OFFSET UNITYSDK_OFFSET(0x195B9410)
#define PLCJOKBFPBN_LJPIMMFFNHI_1_OFFSET UNITYSDK_OFFSET(0x195B8AE0)
#define PLCJOKBFPBN_LJPIMMFFNHI_OFFSET UNITYSDK_OFFSET(0x195B4370)
#define PLCJOKBFPBN_LLMIBLLHNCH_OFFSET UNITYSDK_OFFSET(0x195B8AD0)
#define PLCJOKBFPBN_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x195ADDF0)
#define PLCJOKBFPBN_LOBKFONDMEJ_OFFSET UNITYSDK_OFFSET(0x195B9020)
#define PLCJOKBFPBN_LOLBJCIPHPK_OFFSET UNITYSDK_OFFSET(0x195ADF70)
#define PLCJOKBFPBN_LPHPBMNNMAE_OFFSET UNITYSDK_OFFSET(0x195B9230)
#define PLCJOKBFPBN_MBFBGBALCBH_OFFSET UNITYSDK_OFFSET(0x195B4F80)
#define PLCJOKBFPBN_MDDKCJPNPFE_OFFSET UNITYSDK_OFFSET(0x195AEEC0)
#define PLCJOKBFPBN_MGFKEMKEJDM_OFFSET UNITYSDK_OFFSET(0x195B1BC0)
#define PLCJOKBFPBN_NBDAMIDEKJB_OFFSET UNITYSDK_OFFSET(0x195B89B0)
#define PLCJOKBFPBN_NBKHNHGBCIK_OFFSET UNITYSDK_OFFSET(0x195B5C80)
#define PLCJOKBFPBN_NBNDADEDCDA_OFFSET UNITYSDK_OFFSET(0x195B3190)
#define PLCJOKBFPBN_NCIMBJMMEBB_OFFSET UNITYSDK_OFFSET(0x195B4DB0)
#define PLCJOKBFPBN_NELCEEEMBMH_OFFSET UNITYSDK_OFFSET(0x195B2A60)
#define PLCJOKBFPBN_NHEAPOAJLJO_OFFSET UNITYSDK_OFFSET(0x195B6880)
#define PLCJOKBFPBN_NKBJFLALEIP_OFFSET UNITYSDK_OFFSET(0x195AC6F0)
#define PLCJOKBFPBN_NKEACIKCBFI_OFFSET UNITYSDK_OFFSET(0x195B8F50)
#define PLCJOKBFPBN_NMIDOFIIFCL_OFFSET UNITYSDK_OFFSET(0x195B0100)
#define PLCJOKBFPBN_OADPGAPIDBA_OFFSET UNITYSDK_OFFSET(0x195B5140)
#define PLCJOKBFPBN_OBAAGBEDABH_OFFSET UNITYSDK_OFFSET(0x195B6480)
#define PLCJOKBFPBN_OCMJHNFLEJH_OFFSET UNITYSDK_OFFSET(0x195AD730)
#define PLCJOKBFPBN_OFKOPNNICNF_OFFSET UNITYSDK_OFFSET(0x195AD910)
#define PLCJOKBFPBN_OJJPPAAHHLM_OFFSET UNITYSDK_OFFSET(0x195B5280)
#define PLCJOKBFPBN_PAIAMHIANLI_1_OFFSET UNITYSDK_OFFSET(0x195B9250)
#define PLCJOKBFPBN_PAIAMHIANLI_OFFSET UNITYSDK_OFFSET(0x195B21A0)
#define PLCJOKBFPBN_PAIMHCGCDMJ_OFFSET UNITYSDK_OFFSET(0x195B3730)
#define PLCJOKBFPBN_PBKBJIINIPO_OFFSET UNITYSDK_OFFSET(0x195AF750)
#define PLCJOKBFPBN_PDAGLIECNBH_OFFSET UNITYSDK_OFFSET(0x195ABA30)
#define PLCJOKBFPBN_PJLOIKOHIAL_OFFSET UNITYSDK_OFFSET(0x195ABC40)
#define PLCJOKBFPBN_PKNGNCIKBDD_OFFSET UNITYSDK_OFFSET(0x195AE350)
#define PLCJOKBFPBN_PLOFNBPLFKE_OFFSET UNITYSDK_OFFSET(0x195B3E10)
#define PLCJOKBFPBN_PNEANAOFFFI_OFFSET UNITYSDK_OFFSET(0x195B51D0)
#define PLCJOKBFPBN_POECDFBGKAN_OFFSET UNITYSDK_OFFSET(0x195AD6D0)
#define PLCJOKBFPBN__CCTOR_OFFSET UNITYSDK_OFFSET(0x195AECB0)
#define PLCJOKBFPBN__CTOR_OFFSET UNITYSDK_OFFSET(0x195AB6B0)

inline static constexpr unsigned int PLCJOKBFPBN_TypeDefinitionIndex = 65928;

class PLCJOKBFPBN : public ::GGCHDAGOKJI
{
public:
	static ::System::Single* StaticGet_DILFIBOPJEM()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(PLCJOKBFPBN_TypeDefinitionIndex)->GetStaticField(0x13890);
	}
	static ::System::Single* StaticGet_GMMGJFFOPCP()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(PLCJOKBFPBN_TypeDefinitionIndex)->GetStaticField(0x13894);
	}
	// static const ::System::Int32 GGFGDBIFKFA = 0x4; // 0x0
	// static const ::System::Single MLBDIIOKMLM; // 0x0
	// static const ::System::Single ALOPAFEGIDL; // 0x0
	// static const ::System::Int32 IPBAGCKOFAK = 0xC; // 0x0
	// static const ::System::Int32 CDCDNDLGLLA = 0x10; // 0x0
	// static const ::AkMeteringFlags FGDFFPBNEGB = 0x5; // 0x0
	::UnityEngine::InputSystem::Gamepad* HBFGMADJPNO; // 0x18
	::System::String* MEJBBOFEPPO; // 0x20
	::System::Collections::Generic::HashSet_1<::System::String*>* AFNCICJJOBI; // 0x28
	::System::String* KGFCAEEEFNC; // 0x30
	::System::Threading::Tasks::Task_1<::System::Object*>* CEJLJEACIMF; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>* DKOFHHMHJKO; // 0x40
	::System::Collections::Generic::List_1<::System::String*>* MLJENOJBGEC; // 0x48
	::UnityEngine::InputSystem::Gamepad* OBKGJCDAKII; // 0x50
	::System::String* KJCGIBLCFNI; // 0x58
	::Audio_PINVOKE_FlydigiGripQueryResult CJAFIBFIJJF; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* BEBMOGKBMLA; // 0x78
	::System::Action_1<::System::Boolean>* HEMDAOLJDFP; // 0x80
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* LJLNFKOGJKA; // 0x88
	::Il2CppArray<::System::Int32>* ANMNMFNBPEF; // 0x90
	::System::Int32 AAOOEAKNJAP; // 0x98
	::System::Boolean DBFEFHHDJKK; // 0x9C
	::System::Boolean MOMIBHPFICN; // 0x9D
	::System::Boolean CDNBHNGCNFH; // 0x9E
	::System::Boolean HNGCDCPMFHD; // 0x9F
	::System::Single KKDAMHKGCND; // 0xA0
	::System::Int32 AGMJNIEEIAM; // 0xA4
	::System::UInt64 KCOFGAIDFKO; // 0xA8
	::System::UInt32 AIOOJPFIEJK; // 0xB0
	::System::Int32 HCBOICCBCMH; // 0xB4
	::MoleMole::LanguageVoiceType CLFIDEDOJFL; // 0xB8
	::System::Single PODDDIJKIIK; // 0xBC
	::System::Int32 AEIGHEDFIAC; // 0xC0
	::System::Byte _padding0[0x4];
	::System::UInt64 INKNFJOGEHJ; // 0xC8
	::System::Boolean OAAPEPLCCGG; // 0xD0
	::System::Boolean PAEEKENKOCK; // 0xD1
	::System::Boolean _EKCDBEMEHCP_k__BackingField; // 0xD2
	::System::Boolean KBOAAJNFDCL; // 0xD3
	::System::Boolean KJHMBINNPIM; // 0xD4
	::System::Boolean OFMHPDNLGNJ; // 0xD5
	::System::Boolean ABMBHMHJDHK; // 0xD6
	::System::Boolean LDPJCGCDPEL; // 0xD7
	::System::Single IGINKHNODNG; // 0xD8
	::System::UInt32 _GMFJLOOPBJC_k__BackingField; // 0xDC

	::System::Void _ctor(::LMKGNODKBDO* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::LMKGNODKBDO*))((::PBYTE)hIl2Cpp + PLCJOKBFPBN__CTOR_OFFSET))(this, JFOCNGJBBPF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLCJOKBFPBN__CCTOR_OFFSET))();
	}

	::System::Void PDAGLIECNBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_PDAGLIECNBH_OFFSET))(this);
	}

	::System::Void JFEDJEMFHLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_JFEDJEMFHLE_OFFSET))(this);
	}

	::System::Void BEBHKJCGBEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_BEBHKJCGBEF_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void POECDFBGKAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_POECDFBGKAN_OFFSET))(this);
	}

	::System::Void OCMJHNFLEJH(::KLAALPHACFG* ALFFGEODAHM)
	{
		return ((::System::Void(*)(::PVOID, ::KLAALPHACFG*))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_OCMJHNFLEJH_OFFSET))(this, ALFFGEODAHM);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void PKNGNCIKBDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_PKNGNCIKBDD_OFFSET))(this);
	}

	::System::Void IHEOFANJGAE(::System::IO::StreamWriter* PBDAPENAHOA)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::StreamWriter*))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_IHEOFANJGAE_OFFSET))(this, PBDAPENAHOA);
	}

	::System::Void LJCCDCEAINP(::System::String* GKCBKFEOIBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_LJCCDCEAINP_OFFSET))(this, GKCBKFEOIBN);
	}

	::System::Boolean MDDKCJPNPFE(::System::String* GKCBKFEOIBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_MDDKCJPNPFE_OFFSET))(this, GKCBKFEOIBN);
	}

	::System::Void CPOBBADIHNF(::UnityEngine::InputSystem::InputDevice* OJNBEGABELG, ::UnityEngine::InputSystem::InputDeviceChange CFCCIMPAPOL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::InputDeviceChange))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_CPOBBADIHNF_OFFSET))(this, OJNBEGABELG, CFCCIMPAPOL);
	}

	::System::Boolean IMFINDAKCEA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_IMFINDAKCEA_OFFSET))(this);
	}

	::AKRESULT HLLCBGMAMFF(::System::String* AKFDBLLJPCC)
	{
		return ((::AKRESULT(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_HLLCBGMAMFF_OFFSET))(this, AKFDBLLJPCC);
	}

	::System::Void PBKBJIINIPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_PBKBJIINIPO_OFFSET))(this);
	}

	::System::String* BHFEMJJEPAD(::MoleMole::Config::AudioBasePath* BLHJPGDCCPH)
	{
		return ((::System::String*(*)(::PVOID, ::MoleMole::Config::AudioBasePath*))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_BHFEMJJEPAD_OFFSET))(this, BLHJPGDCCPH);
	}

	::System::Void KOHMOCIHMPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_KOHMOCIHMPA_OFFSET))(this);
	}

	::System::Void KNDCMCKHKOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_KNDCMCKHKOL_OFFSET))(this);
	}

	::System::Void DBFIIDAKDDA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_DBFIIDAKDDA_OFFSET))(this);
	}

	::System::Void HBCJBLHAKDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_HBCJBLHAKDG_OFFSET))(this);
	}

	::AKRESULT EBACGPLHAEA(::System::String* AKFDBLLJPCC)
	{
		return ((::AKRESULT(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_EBACGPLHAEA_OFFSET))(this, AKFDBLLJPCC);
	}

	::System::Void CNFAKAHCBAD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_CNFAKAHCBAD_OFFSET))(this);
	}

	::System::Void CLLBIAPGDDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_CLLBIAPGDDG_OFFSET))(this);
	}

	::System::Boolean CKOAHEMLNMB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_CKOAHEMLNMB_OFFSET))(this);
	}

	::System::Void AHHBDEHIKBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_AHHBDEHIKBJ_OFFSET))(this);
	}

	::System::Void FNDGFLAMNMA(::System::Action_1<::System::Boolean>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_FNDGFLAMNMA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BBJMJPHPCLI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_BBJMJPHPCLI_OFFSET))(this);
	}

	::System::Void MGFKEMKEJDM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_MGFKEMKEJDM_OFFSET))(this);
	}

	::System::Void CPOHEADKIGB(::System::UInt32 ELNNPEFHOFM, ::System::IntPtr OOIBILNHPJO, ::AKRESULT PIHGEGHFPBE, ::System::Object* ICBFNCJLKPF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::IntPtr, ::AKRESULT, ::System::Object*))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_CPOHEADKIGB_OFFSET))(this, ELNNPEFHOFM, OOIBILNHPJO, PIHGEGHFPBE, ICBFNCJLKPF);
	}

	::System::Void DBJDPOFDGMA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_DBJDPOFDGMA_OFFSET))(this);
	}

	::System::Void LHLDFOMBKFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_LHLDFOMBKFD_OFFSET))(this);
	}

	::System::Int32 PAIAMHIANLI(::System::UInt32 KJMGKMMFHBK)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_PAIAMHIANLI_OFFSET))(this, KJMGKMMFHBK);
	}

	::System::Boolean DCJNIEFGPFM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_DCJNIEFGPFM_OFFSET))(this);
	}

	static ::System::Single INNJCGENIFM(::System::Single POBNBIAFOMO)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_INNJCGENIFM_OFFSET))(POBNBIAFOMO);
	}

	::System::Void CGDBFCNMKOJ(::System::Boolean KLJJKPCDJJH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_CGDBFCNMKOJ_OFFSET))(this, KLJJKPCDJJH);
	}

	::System::Void OFKOPNNICNF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_OFKOPNNICNF_OFFSET))(this);
	}

	::System::Boolean HLKGJJFBFGP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_HLKGJJFBFGP_OFFSET))(this);
	}

	::System::Void LOLBJCIPHPK(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_LOLBJCIPHPK_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void ICBIKEBOFMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_ICBIKEBOFMK_OFFSET))(this);
	}

	static ::AKRESULT PAIMHCGCDMJ(::System::String* EFMKKEFJFPD, ::System::UInt32& HGJMGJPCKCD)
	{
		return ((::AKRESULT(*)(::System::String*, ::System::UInt32&))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_PAIMHCGCDMJ_OFFSET))(EFMKKEFJFPD, HGJMGJPCKCD);
	}

	::System::Int32 LCDECIGODDC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_LCDECIGODDC_OFFSET))(this);
	}

	::System::Void JMCLFOJGKCF(::KLAALPHACFG* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::KLAALPHACFG*))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_JMCLFOJGKCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DDLCMGCNNAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_DDLCMGCNNAC_OFFSET))(this);
	}

	::System::Void HHMGFJMCKBH(::System::IO::StreamWriter* PBDAPENAHOA)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::StreamWriter*))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_HHMGFJMCKBH_OFFSET))(this, PBDAPENAHOA);
	}

	::System::Void PLOFNBPLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_PLOFNBPLFKE_OFFSET))(this);
	}

	::System::Single FOKPDNGHBOD(::System::UInt32 KJMGKMMFHBK)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_FOKPDNGHBOD_OFFSET))(this, KJMGKMMFHBK);
	}

	::System::Void NELCEEEMBMH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_NELCEEEMBMH_OFFSET))(this);
	}

	::System::Void NMIDOFIIFCL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_NMIDOFIIFCL_OFFSET))(this);
	}

	::System::Void PJLOIKOHIAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_PJLOIKOHIAL_OFFSET))(this);
	}

	::PLCJOKBFPBN_DMEACIBEGGI LJPIMMFFNHI(::System::String* KIPIKDBBFFP, ::System::Int32 JNEKJPLEDEK, ::System::UInt32& NEIDPPBDGCP)
	{
		return ((::PLCJOKBFPBN_DMEACIBEGGI(*)(::PVOID, ::System::String*, ::System::Int32, ::System::UInt32&))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_LJPIMMFFNHI_OFFSET))(this, KIPIKDBBFFP, JNEKJPLEDEK, NEIDPPBDGCP);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GJGBJOEAJMO(::System::Boolean BCILAHHPCJC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_GJGBJOEAJMO_OFFSET))(this, BCILAHHPCJC);
	}

	::System::Single NCIMBJMMEBB(::System::UInt32 KJMGKMMFHBK)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_NCIMBJMMEBB_OFFSET))(this, KJMGKMMFHBK);
	}

	::System::Void MBFBGBALCBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_MBFBGBALCBH_OFFSET))(this);
	}

	::System::Void OADPGAPIDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_OADPGAPIDBA_OFFSET))(this);
	}

	static ::System::String* PNEANAOFFFI()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + PLCJOKBFPBN_PNEANAOFFFI_OFFSET))();
	}

	::PLCJOKBFPBN_DMEACIBEGGI BBIMBDHBPHC(::System::String* KIPIKDBBFFP)
	{
		return ((::PLCJOKBFPBN_DMEACIBEGGI(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_BBIMBDHBPHC_OFFSET))(this, KIPIKDBBFFP);
	}

	::System::Void OJJPPAAHHLM(::MoleMole::LanguageVoiceType AHOIOMFNLAC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::LanguageVoiceType))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_OJJPPAAHHLM_OFFSET))(this, AHOIOMFNLAC);
	}

	::AKRESULT EBACGPLHAEA_1(::System::UInt32 KJMGKMMFHBK)
	{
		return ((::AKRESULT(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_EBACGPLHAEA_1_OFFSET))(this, KJMGKMMFHBK);
	}

	::System::Void NBKHNHGBCIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_NBKHNHGBCIK_OFFSET))(this);
	}

	::System::Void BMBHOEBAEFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_BMBHOEBAEFF_OFFSET))(this);
	}

	::PLCJOKBFPBN_DMEACIBEGGI BBIMBDHBPHC_1(::System::String* KIPIKDBBFFP, ::System::UInt32& NEIDPPBDGCP)
	{
		return ((::PLCJOKBFPBN_DMEACIBEGGI(*)(::PVOID, ::System::String*, ::System::UInt32&))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_BBIMBDHBPHC_1_OFFSET))(this, KIPIKDBBFFP, NEIDPPBDGCP);
	}

	::System::Void CHGDLBCAAJL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_CHGDLBCAAJL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GEGPGANJIHE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_GEGPGANJIHE_OFFSET))(this);
	}

	::System::Void JIAPDNLKLIG(::System::Action_1<::System::Boolean>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_JIAPDNLKLIG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean OBAAGBEDABH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_OBAAGBEDABH_OFFSET))(this);
	}

	::System::Void DFIOHDMNLLL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_DFIOHDMNLLL_OFFSET))(this);
	}

	::System::Void LEDPCBJNCID()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_LEDPCBJNCID_OFFSET))(this);
	}

	::System::Boolean CFOMJPAMENA(::System::String* EFMKKEFJFPD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_CFOMJPAMENA_OFFSET))(this, EFMKKEFJFPD);
	}

	::System::Single NHEAPOAJLJO(::System::UInt32 KJMGKMMFHBK)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_NHEAPOAJLJO_OFFSET))(this, KJMGKMMFHBK);
	}

	::System::Int32 AHAFDJBLFHP(::System::UInt32 KJMGKMMFHBK, ::Il2CppArray<::System::Single>* OENIEMAOPHK)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_AHAFDJBLFHP_OFFSET))(this, KJMGKMMFHBK, OENIEMAOPHK);
	}

	::System::Void HCDFPGDCDMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_HCDFPGDCDMM_OFFSET))(this);
	}

	::System::Void HJDKPMABOCA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_HJDKPMABOCA_OFFSET))(this);
	}

	::System::Void LBCKKNJLPCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_LBCKKNJLPCI_OFFSET))(this);
	}

	::System::Boolean FMNONDHMECI(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_FMNONDHMECI_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void HOLKGIKMMOG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_HOLKGIKMMOG_OFFSET))(this);
	}

	::System::Boolean NBDAMIDEKJB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_NBDAMIDEKJB_OFFSET))(this);
	}

	::System::Void FJDBCIBEJHK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_FJDBCIBEJHK_OFFSET))(this);
	}

	::MoleMole::LanguageVoiceType LLMIBLLHNCH()
	{
		return ((::MoleMole::LanguageVoiceType(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_LLMIBLLHNCH_OFFSET))(this);
	}

	::PLCJOKBFPBN_DMEACIBEGGI LJPIMMFFNHI_1(::System::String* KIPIKDBBFFP, ::System::Int32 JNEKJPLEDEK)
	{
		return ((::PLCJOKBFPBN_DMEACIBEGGI(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_LJPIMMFFNHI_1_OFFSET))(this, KIPIKDBBFFP, JNEKJPLEDEK);
	}

	::System::Boolean FHOEEGCBMJA(::System::UInt32 KJMGKMMFHBK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_FHOEEGCBMJA_OFFSET))(this, KJMGKMMFHBK);
	}

	::AKRESULT HLLCBGMAMFF_1(::System::UInt32 KJMGKMMFHBK, ::System::String* AKFDBLLJPCC)
	{
		return ((::AKRESULT(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_HLLCBGMAMFF_1_OFFSET))(this, KJMGKMMFHBK, AKFDBLLJPCC);
	}

	::System::Void GDFEBCIJAHN(::System::UInt32 ELNNPEFHOFM, ::System::IntPtr OOIBILNHPJO, ::AKRESULT PIHGEGHFPBE, ::System::Object* ICBFNCJLKPF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::IntPtr, ::AKRESULT, ::System::Object*))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_GDFEBCIJAHN_OFFSET))(this, ELNNPEFHOFM, OOIBILNHPJO, PIHGEGHFPBE, ICBFNCJLKPF);
	}

	::PLCJOKBFPBN_DMEACIBEGGI CNMHOOHGCBL(::System::String* KIPIKDBBFFP, ::System::String* OPKGPNLMDOM)
	{
		return ((::PLCJOKBFPBN_DMEACIBEGGI(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_CNMHOOHGCBL_OFFSET))(this, KIPIKDBBFFP, OPKGPNLMDOM);
	}

	::System::Void LBKDPOLPLCG(::System::String* PHMDHAPANBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_LBKDPOLPLCG_OFFSET))(this, PHMDHAPANBN);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Boolean HNOAOKGOFJA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_HNOAOKGOFJA_OFFSET))(this);
	}

	::System::Void DAHLGFANNNN(::MoleMole::LanguageVoiceType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::LanguageVoiceType))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_DAHLGFANNNN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EFOCPEAMFCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_EFOCPEAMFCO_OFFSET))(this);
	}

	::System::Void BNLLMMLAEKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_BNLLMMLAEKO_OFFSET))(this);
	}

	::System::Void NKEACIKCBFI(::AkMonitorErrorCode GNGPGPDHIGG, ::AkMonitorErrorLevel JIENFMEAFIG, ::System::UInt32 OALGNCJEAII, ::System::UInt64 BJHGNEJDGBE, ::System::String* OPKPIKCGMAN)
	{
		return ((::System::Void(*)(::PVOID, ::AkMonitorErrorCode, ::AkMonitorErrorLevel, ::System::UInt32, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_NKEACIKCBFI_OFFSET))(this, GNGPGPDHIGG, JIENFMEAFIG, OALGNCJEAII, BJHGNEJDGBE, OPKPIKCGMAN);
	}

	::System::Void JBCHJEHJKFC(::System::String* GKCBKFEOIBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_JBCHJEHJKFC_OFFSET))(this, GKCBKFEOIBN);
	}

	::System::Void HICHLELJMDK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_HICHLELJMDK_OFFSET))(this);
	}

	::PLCJOKBFPBN_DMEACIBEGGI BBIMBDHBPHC_2(::System::String* KIPIKDBBFFP, ::System::String* OPKGPNLMDOM, ::System::Boolean EAFPIPHBLCG, ::System::UInt32& DHFLMIHKCAI)
	{
		return ((::PLCJOKBFPBN_DMEACIBEGGI(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean, ::System::UInt32&))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_BBIMBDHBPHC_2_OFFSET))(this, KIPIKDBBFFP, OPKGPNLMDOM, EAFPIPHBLCG, DHFLMIHKCAI);
	}

	::System::UInt32 LOBKFONDMEJ()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_LOBKFONDMEJ_OFFSET))(this);
	}

	::System::Void BENBDBEGHHN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_BENBDBEGHHN_OFFSET))(this);
	}

	::System::Void DOEEJAIGMKI(::MoleMole::LanguageVoiceType AHOIOMFNLAC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::LanguageVoiceType))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_DOEEJAIGMKI_OFFSET))(this, AHOIOMFNLAC);
	}

	::System::Void KNFOOPHMLOB(::System::IO::StreamWriter* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::StreamWriter*))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_KNFOOPHMLOB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HGEMINDONLO(::System::Boolean BCILAHHPCJC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_HGEMINDONLO_OFFSET))(this, BCILAHHPCJC);
	}

	::System::Void IOLHPECINEK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_IOLHPECINEK_OFFSET))(this);
	}

	::System::Void LPHPBMNNMAE(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_LPHPBMNNMAE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NBNDADEDCDA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_NBNDADEDCDA_OFFSET))(this);
	}

	::System::Void NKBJFLALEIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_NKBJFLALEIP_OFFSET))(this);
	}

	::System::Int32 PAIAMHIANLI_1(::System::String* AKFDBLLJPCC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_PAIAMHIANLI_1_OFFSET))(this, AKFDBLLJPCC);
	}

	::System::Void GKKPMCABFMP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_GKKPMCABFMP_OFFSET))(this);
	}

	::System::Boolean LJNHNDADOCM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_LJNHNDADOCM_OFFSET))(this);
	}
};
