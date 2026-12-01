#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGCHDAGOKJI.h"
#include "unitysdk/MoleMole/Config/TimePeriodType.h"
#include "unitysdk/MoleMole/Config/WeatherType.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/Foundation/ViewObject/Subsystem/GroupSuiteChangeData.h"
#include "unitysdk/Foundation/ViewObject/SuiteInfo.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AADHJCJNLEG_DBDCPIODMMM;
class GMEMCNADLHB;
class KLAALPHACFG;
class LMKGNODKBDO;
class NPMDJLIFFLE;
class OGCKPPHAOHL;
namespace MoleMole { class SceneSoundData; }
namespace MoleMole { class SceneSoundEmitterSpaceShapeParam; }
namespace MoleMole { class SceneSoundPolygonData; }
namespace MoleMole { class SceneSoundPortalData; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define AADHJCJNLEG_AAHMFMIEOHK_OFFSET UNITYSDK_OFFSET(0x151524F0)
#define AADHJCJNLEG_ADFJEGHLPGF_OFFSET UNITYSDK_OFFSET(0x1515DA20)
#define AADHJCJNLEG_AIEPJGLFLDI_OFFSET UNITYSDK_OFFSET(0x15155290)
#define AADHJCJNLEG_AKOLKBPKADL_OFFSET UNITYSDK_OFFSET(0x1515F340)
#define AADHJCJNLEG_AMHMCJHELCH_OFFSET UNITYSDK_OFFSET(0x1515D7C0)
#define AADHJCJNLEG_ANPPJEHAPEH_OFFSET UNITYSDK_OFFSET(0x1515C010)
#define AADHJCJNLEG_APBOAHEKCCG_OFFSET UNITYSDK_OFFSET(0x1515FD00)
#define AADHJCJNLEG_BDGJECJELEP_OFFSET UNITYSDK_OFFSET(0x151578C0)
#define AADHJCJNLEG_BEBHKJCGBEF_OFFSET UNITYSDK_OFFSET(0x15150850)
#define AADHJCJNLEG_BFLMHDHJIDH_OFFSET UNITYSDK_OFFSET(0x15159F90)
#define AADHJCJNLEG_BIJAALOELFD_OFFSET UNITYSDK_OFFSET(0x15153980)
#define AADHJCJNLEG_BKIKCGANKBB_OFFSET UNITYSDK_OFFSET(0x1515B920)
#define AADHJCJNLEG_BMBHOEBAEFF_OFFSET UNITYSDK_OFFSET(0x1515F450)
#define AADHJCJNLEG_CCGEDLJOFPP_OFFSET UNITYSDK_OFFSET(0x15156AD0)
#define AADHJCJNLEG_CDJFLBNFMMP_OFFSET UNITYSDK_OFFSET(0x15160190)
#define AADHJCJNLEG_CEDHOKHIKJA_OFFSET UNITYSDK_OFFSET(0x1515DE30)
#define AADHJCJNLEG_CIBEJAAGFCE_OFFSET UNITYSDK_OFFSET(0x1515DEC0)
#define AADHJCJNLEG_DBDLDBGFAJK_OFFSET UNITYSDK_OFFSET(0x1515FD90)
#define AADHJCJNLEG_DDLCMGCNNAC_OFFSET UNITYSDK_OFFSET(0x1515E360)
#define AADHJCJNLEG_DJKLKBJGNGD_OFFSET UNITYSDK_OFFSET(0x1515F150)
#define AADHJCJNLEG_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x1515DBE0)
#define AADHJCJNLEG_DOCOJCFKOIO_OFFSET UNITYSDK_OFFSET(0x1515E3F0)
#define AADHJCJNLEG_DOJEDHCNGIE_OFFSET UNITYSDK_OFFSET(0x1515C3F0)
#define AADHJCJNLEG_ECMFLHOJKJI_OFFSET UNITYSDK_OFFSET(0x15157DE0)
#define AADHJCJNLEG_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x1515D410)
#define AADHJCJNLEG_EMCKBIBBBLC_OFFSET UNITYSDK_OFFSET(0x15152F60)
#define AADHJCJNLEG_EOGDMEAJAIO_OFFSET UNITYSDK_OFFSET(0x1515BB60)
#define AADHJCJNLEG_EPDBBNBNDHI_OFFSET UNITYSDK_OFFSET(0x1515DCF0)
#define AADHJCJNLEG_FIJPAGELIIP_OFFSET UNITYSDK_OFFSET(0x151561B0)
#define AADHJCJNLEG_FLCNPIGEPPH_OFFSET UNITYSDK_OFFSET(0x151589D0)
#define AADHJCJNLEG_GBJPBMEEDJN_OFFSET UNITYSDK_OFFSET(0x1515B980)
#define AADHJCJNLEG_GDKGOCGPPEE_OFFSET UNITYSDK_OFFSET(0x1515F1E0)
#define AADHJCJNLEG_GET_SOUNDACTIONSOURCEHINT_OFFSET UNITYSDK_OFFSET(0x1514F750)
#define AADHJCJNLEG_GET_SOUNDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1514F740)
#define AADHJCJNLEG_GFGOHICLFIG_OFFSET UNITYSDK_OFFSET(0x1515FDA0)
#define AADHJCJNLEG_GGLLDLPPAFA_OFFSET UNITYSDK_OFFSET(0x1515EDD0)
#define AADHJCJNLEG_GIFENOHDMDN_OFFSET UNITYSDK_OFFSET(0x15153760)
#define AADHJCJNLEG_GMFGHOJLLOG_1_OFFSET UNITYSDK_OFFSET(0x1515DC80)
#define AADHJCJNLEG_GMFGHOJLLOG_OFFSET UNITYSDK_OFFSET(0x1515D300)
#define AADHJCJNLEG_HLKGKAKLJCP_OFFSET UNITYSDK_OFFSET(0x1515DB80)
#define AADHJCJNLEG_HNKNBODNCCM_OFFSET UNITYSDK_OFFSET(0x1515CCE0)
#define AADHJCJNLEG_IAFJAJGJJHE_OFFSET UNITYSDK_OFFSET(0x1515B4A0)
#define AADHJCJNLEG_ICBIKEBOFMK_OFFSET UNITYSDK_OFFSET(0x1515B410)
#define AADHJCJNLEG_IEGKNNOIDIO_OFFSET UNITYSDK_OFFSET(0x1515A8D0)
#define AADHJCJNLEG_IJAOAFMIDAO_OFFSET UNITYSDK_OFFSET(0x151572D0)
#define AADHJCJNLEG_IPEJHIHODIG_OFFSET UNITYSDK_OFFSET(0x151590E0)
#define AADHJCJNLEG_JALCKCHNNDB_OFFSET UNITYSDK_OFFSET(0x15150D80)
#define AADHJCJNLEG_JBCCCJBFFCE_OFFSET UNITYSDK_OFFSET(0x15154370)
#define AADHJCJNLEG_JBCONBJKMMG_OFFSET UNITYSDK_OFFSET(0x15156740)
#define AADHJCJNLEG_JFEDJEMFHLE_OFFSET UNITYSDK_OFFSET(0x151504D0)
#define AADHJCJNLEG_JMCLFOJGKCF_OFFSET UNITYSDK_OFFSET(0x1515A420)
#define AADHJCJNLEG_JNKAKJLIOKC_OFFSET UNITYSDK_OFFSET(0x15156570)
#define AADHJCJNLEG_KCFCGMAJEKB_OFFSET UNITYSDK_OFFSET(0x1515A4B0)
#define AADHJCJNLEG_KKAOBHGMDAK_OFFSET UNITYSDK_OFFSET(0x15158740)
#define AADHJCJNLEG_KKENCEJDOPK_OFFSET UNITYSDK_OFFSET(0x151573C0)
#define AADHJCJNLEG_KLAOPOGKBEK_OFFSET UNITYSDK_OFFSET(0x1515B050)
#define AADHJCJNLEG_KNGIGEAIKCA_OFFSET UNITYSDK_OFFSET(0x1515A500)
#define AADHJCJNLEG_KPJKNJKBPHI_OFFSET UNITYSDK_OFFSET(0x15154640)
#define AADHJCJNLEG_LLDDALKABNO_OFFSET UNITYSDK_OFFSET(0x1515F380)
#define AADHJCJNLEG_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x15155950)
#define AADHJCJNLEG_MHJFJGCDPHF_OFFSET UNITYSDK_OFFSET(0x15151AE0)
#define AADHJCJNLEG_MNHCLGCKHOM_OFFSET UNITYSDK_OFFSET(0x151551B0)
#define AADHJCJNLEG_NDGAOJJJEHA_OFFSET UNITYSDK_OFFSET(0x1515BD50)
#define AADHJCJNLEG_NFJPHDHEJNO_OFFSET UNITYSDK_OFFSET(0x15154280)
#define AADHJCJNLEG_NJBEBGAMHGH_OFFSET UNITYSDK_OFFSET(0x15158940)
#define AADHJCJNLEG_OCMJHNFLEJH_OFFSET UNITYSDK_OFFSET(0x15154BD0)
#define AADHJCJNLEG_OIGLKLIAABN_OFFSET UNITYSDK_OFFSET(0x15151570)
#define AADHJCJNLEG_OKPNBLCCGPI_OFFSET UNITYSDK_OFFSET(0x1515DDA0)
#define AADHJCJNLEG_ONGROUPSUITECHANGED_OFFSET UNITYSDK_OFFSET(0x15156F90)
#define AADHJCJNLEG_ONNBMDOFEGI_OFFSET UNITYSDK_OFFSET(0x15158F70)
#define AADHJCJNLEG_PCBHJOAKMCE_OFFSET UNITYSDK_OFFSET(0x1515D580)
#define AADHJCJNLEG_PKMPDEOCLAH_OFFSET UNITYSDK_OFFSET(0x15157950)
#define AADHJCJNLEG_PNGAHLGLNJH_OFFSET UNITYSDK_OFFSET(0x1515D400)
#define AADHJCJNLEG_POECDFBGKAN_OFFSET UNITYSDK_OFFSET(0x15155580)
#define AADHJCJNLEG_PPCCHECDEPI_OFFSET UNITYSDK_OFFSET(0x1515F4E0)
#define AADHJCJNLEG__CCTOR_OFFSET UNITYSDK_OFFSET(0x15157320)
#define AADHJCJNLEG__CTOR_OFFSET UNITYSDK_OFFSET(0x1514F790)

inline static constexpr unsigned int AADHJCJNLEG_TypeDefinitionIndex = 44949;

class AADHJCJNLEG : public ::GGCHDAGOKJI
{
public:
	static ::System::Comparison_1<::System::ValueTuple_2<::System::Single, ::MoleMole::SceneSoundPolygonData*>>** StaticGet_GOFFLEJHEMC()
	{
		return (::System::Comparison_1<::System::ValueTuple_2<::System::Single, ::MoleMole::SceneSoundPolygonData*>>**)Il2CppClass::FromTypeDefinitionIndex(AADHJCJNLEG_TypeDefinitionIndex)->GetStaticField(0x4C970);
	}
	static ::System::UInt64* StaticGet_DKHNHONLIGO()
	{
		return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(AADHJCJNLEG_TypeDefinitionIndex)->GetStaticField(0x12B40);
	}
	// static const ::System::Int32 NJEBNKKFGNB = 0x5; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* NCOPFNGGHBI; // 0x18
	::System::Collections::Generic::List_1<::System::String*>* AKDPPADFEDO; // 0x20
	::System::Collections::Generic::HashSet_1<::System::String*>* GIGANEBFCKI; // 0x28
	::System::Collections::Generic::HashSet_1<::System::String*>* CNMLMBNMJIJ; // 0x30
	::System::Collections::Generic::HashSet_1<::System::String*>* IPJODGIIDHL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::String*>* MMKIDBPOOEF; // 0x40
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Single, ::MoleMole::SceneSoundPolygonData*>>* GDCCBKILECI; // 0x48
	::System::Collections::Generic::List_1<::MoleMole::SceneSoundPolygonData*>* FFKDBFLPCIC; // 0x50
	::System::Collections::Generic::List_1<::System::UInt32>* LKMJJHMDFJN; // 0x58
	::OGCKPPHAOHL* ODCOKIIPBJA; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* JFDDGFMONIN; // 0x68
	::System::String* OHJNOJKIAOI; // 0x70
	::System::Collections::Generic::List_1<::System::String*>* JKCDFOPGAII; // 0x78
	::System::Collections::Generic::HashSet_1<::System::String*>* AKIOGJPPPGK; // 0x80
	::System::Collections::Generic::List_1<::MoleMole::SceneSoundPolygonData*>* LLDPAMNGFIJ; // 0x88
	::System::Collections::Generic::HashSet_1<::System::UInt32>* BHFEDLFMLCE; // 0x90
	::System::Collections::Generic::HashSet_1<::System::String*>* PHHLABIFMKM; // 0x98
	::System::Collections::Generic::HashSet_1<::System::String*>* HELHPCGDPFN; // 0xA0
	::System::String* PMHHJMAEIDL; // 0xA8
	::System::Collections::Generic::HashSet_1<::System::String*>* JECLIOIBHDG; // 0xB0
	::System::Collections::Generic::HashSet_1<::System::String*>* EPNJHGCOCLI; // 0xB8
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::SceneSoundPolygonData*>* JIKMEAHBEJO; // 0xC0
	::MoleMole::SceneSoundPolygonData* LMKKNDMPLLK; // 0xC8
	::System::Collections::Generic::List_1<::MoleMole::SceneSoundPolygonData*>* NPDGNDAODDE; // 0xD0
	::System::Collections::Generic::List_1<::System::String*>* CDHDEAACINM; // 0xD8
	::System::Collections::Generic::HashSet_1<::System::String*>* EKFACIGPBJH; // 0xE0
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::MoleMole::SceneSoundPortalData*>>*>* LALIDNOIPGH; // 0xE8
	::System::String* FKJFMMPLDKJ; // 0xF0
	::System::Collections::Generic::HashSet_1<::System::String*>* NEINNGKFFKP; // 0xF8
	::System::Collections::Generic::List_1<::MoleMole::SceneSoundPolygonData*>* LLMCEODJDKA; // 0x100
	::UnityEngine::GameObject* KDHFGOALOOF; // 0x108
	::System::Collections::Generic::List_1<::System::String*>* LBEKNCCKEJN; // 0x110
	::System::Collections::Generic::HashSet_1<::System::String*>* JBDNALIKLIH; // 0x118
	::MoleMole::SceneSoundData* CBOMCDLFNFJ; // 0x120
	::MoleMole::Config::TimePeriodType HADPLCGGKBA; // 0x128
	::System::Int32 LBFDJMKLOBA; // 0x12C
	::System::Int32 MIDIEOFHEJA; // 0x130
	::System::Int32 IDINKEEHONM; // 0x134
	::System::Int32 GCDDKPCDNNF; // 0x138
	::System::UInt32 JAOJEDCCMND; // 0x13C
	::System::Int32 HKEBCMBEMAO; // 0x140
	::System::Boolean CPABAGKDHPF; // 0x144
	::System::Boolean ECLOBPBMPKF; // 0x145
	::System::Boolean CHLGLPBALAH; // 0x146
	::System::Boolean FBEGIFHEFGF; // 0x147
	::System::Boolean HMGOJLEEDCN; // 0x148
	::System::Boolean CGDMCIGGNDK; // 0x149
	::System::Byte _padding0[0x2];
	::System::Int32 ECNIMPEJPJF; // 0x14C
	::System::Int32 IKGGNJANKMJ; // 0x150
	::System::Single KAKIGPEFJJA; // 0x154
	::System::Int32 DDIJOPJFJBC; // 0x158
	::System::UInt32 JCHEPPINGJA; // 0x15C
	::System::Int32 EADKPLPAKGJ; // 0x160

	::System::Void _ctor(::LMKGNODKBDO* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::LMKGNODKBDO*))((::PBYTE)hIl2Cpp + AADHJCJNLEG__CTOR_OFFSET))(this, JFOCNGJBBPF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AADHJCJNLEG__CCTOR_OFFSET))();
	}

	::UnityEngine::GameObject* get_soundGameObject()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_GET_SOUNDGAMEOBJECT_OFFSET))(this);
	}

	::System::String* get_soundActionSourceHint()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_GET_SOUNDACTIONSOURCEHINT_OFFSET))(this);
	}

	::System::Void JFEDJEMFHLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_JFEDJEMFHLE_OFFSET))(this);
	}

	::System::Void BEBHKJCGBEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_BEBHKJCGBEF_OFFSET))(this);
	}

	::System::Void JALCKCHNNDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_JALCKCHNNDB_OFFSET))(this);
	}

	::System::Void EMCKBIBBBLC(::System::String* BEKAKOHCCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_EMCKBIBBBLC_OFFSET))(this, BEKAKOHCCNL);
	}

	::System::Void BIJAALOELFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_BIJAALOELFD_OFFSET))(this);
	}

	::System::Void OCMJHNFLEJH(::KLAALPHACFG* ALFFGEODAHM)
	{
		return ((::System::Void(*)(::PVOID, ::KLAALPHACFG*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_OCMJHNFLEJH_OFFSET))(this, ALFFGEODAHM);
	}

	::System::Void POECDFBGKAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_POECDFBGKAN_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AADHJCJNLEG_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void OnGroupSuiteChanged(::Foundation::ViewObject::Subsystem::GroupSuiteChangeData PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::Subsystem::GroupSuiteChangeData))((::PBYTE)hIl2Cpp + AADHJCJNLEG_ONGROUPSUITECHANGED_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void JNKAKJLIOKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_JNKAKJLIOKC_OFFSET))(this);
	}

	::System::Void BDGJECJELEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_BDGJECJELEP_OFFSET))(this);
	}

	::System::Void PKMPDEOCLAH(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_PKMPDEOCLAH_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void GIFENOHDMDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_GIFENOHDMDN_OFFSET))(this);
	}

	::System::Single KKAOBHGMDAK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_KKAOBHGMDAK_OFFSET))(this);
	}

	::System::Void NJBEBGAMHGH(::System::String* DJMDJACOIKG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_NJBEBGAMHGH_OFFSET))(this, DJMDJACOIKG);
	}

	static ::System::UInt32 IJAOAFMIDAO(::Foundation::ViewObject::SuiteInfo OCIIAMNJGHB)
	{
		return ((::System::UInt32(*)(::Foundation::ViewObject::SuiteInfo))((::PBYTE)hIl2Cpp + AADHJCJNLEG_IJAOAFMIDAO_OFFSET))(OCIIAMNJGHB);
	}

	::System::Single FLCNPIGEPPH(::MoleMole::SceneSoundPolygonData* AGLCKENIKNG, ::MoleMole::SceneSoundPolygonData* GNIHNCLMCJN, ::System::Collections::Generic::List_1<::MoleMole::SceneSoundPortalData*>* CJNDOBJMDDC)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::SceneSoundPolygonData*, ::MoleMole::SceneSoundPolygonData*, ::System::Collections::Generic::List_1<::MoleMole::SceneSoundPortalData*>*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_FLCNPIGEPPH_OFFSET))(this, AGLCKENIKNG, GNIHNCLMCJN, CJNDOBJMDDC);
	}

	::System::Void KPJKNJKBPHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_KPJKNJKBPHI_OFFSET))(this);
	}

	::System::Void ONNBMDOFEGI(::System::Collections::Generic::List_1<::System::String*>* MGGKGELBFOP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_ONNBMDOFEGI_OFFSET))(this, MGGKGELBFOP);
	}

	::System::Void BFLMHDHJIDH(::UnityEngine::GameObject* FLMBHOFPEPN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_BFLMHDHJIDH_OFFSET))(this, FLMBHOFPEPN);
	}

	::System::Void JMCLFOJGKCF(::KLAALPHACFG* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::KLAALPHACFG*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_JMCLFOJGKCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Collections::Generic::List_1<::MoleMole::SceneSoundPolygonData*>* KCFCGMAJEKB()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::SceneSoundPolygonData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_KCFCGMAJEKB_OFFSET))(this);
	}

	::System::Void KNGIGEAIKCA(::UnityEngine::GameObject* GMMOMGHMCJI, ::UnityEngine::Vector3 FEFLDILBLMD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AADHJCJNLEG_KNGIGEAIKCA_OFFSET))(this, GMMOMGHMCJI, FEFLDILBLMD);
	}

	::System::Int32 IEGKNNOIDIO(::System::Int32 AHEDHBGOHIG)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AADHJCJNLEG_IEGKNNOIDIO_OFFSET))(this, AHEDHBGOHIG);
	}

	::System::Boolean KLAOPOGKBEK(::System::String* GJAIDBBKNBF, ::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AADHJCJNLEG_KLAOPOGKBEK_OFFSET))(this, GJAIDBBKNBF, AJFEGCIIIFK);
	}

	::System::Void ICBIKEBOFMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_ICBIKEBOFMK_OFFSET))(this);
	}

	::System::Void IAFJAJGJJHE(::System::Int32 AHEDHBGOHIG, ::System::Boolean EBJEGEADNOK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + AADHJCJNLEG_IAFJAJGJJHE_OFFSET))(this, AHEDHBGOHIG, EBJEGEADNOK);
	}

	::System::Boolean BKIKCGANKBB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_BKIKCGANKBB_OFFSET))(this);
	}

	::System::Void GBJPBMEEDJN(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_GBJPBMEEDJN_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void EOGDMEAJAIO(::AADHJCJNLEG_DBDCPIODMMM* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::AADHJCJNLEG_DBDCPIODMMM*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_EOGDMEAJAIO_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void JBCCCJBFFCE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_JBCCCJBFFCE_OFFSET))(this);
	}

	::System::Void CCGEDLJOFPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_CCGEDLJOFPP_OFFSET))(this);
	}

	::System::Void MHJFJGCDPHF(::System::Int32 EFJOFLCKHNG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AADHJCJNLEG_MHJFJGCDPHF_OFFSET))(this, EFJOFLCKHNG);
	}

	::System::Void MNHCLGCKHOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_MNHCLGCKHOM_OFFSET))(this);
	}

	::System::Void HNKNBODNCCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_HNKNBODNCCM_OFFSET))(this);
	}

	::System::Void ECMFLHOJKJI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_ECMFLHOJKJI_OFFSET))(this);
	}

	::System::Void GMFGHOJLLOG(::System::Collections::Generic::List_1<::System::String*>* IIOFPCHGFOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_GMFGHOJLLOG_OFFSET))(this, IIOFPCHGFOM);
	}

	::System::Boolean JBCONBJKMMG(::MoleMole::SceneSoundPolygonData* NNPLEINJMOJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::SceneSoundPolygonData*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_JBCONBJKMMG_OFFSET))(this, NNPLEINJMOJ);
	}

	::MoleMole::SceneSoundData* PNGAHLGLNJH()
	{
		return ((::MoleMole::SceneSoundData*(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_PNGAHLGLNJH_OFFSET))(this);
	}

	::System::Void KKENCEJDOPK(::System::Int32 GJAIDBBKNBF, ::AADHJCJNLEG_DBDCPIODMMM* PHHDCIKMJBO, ::UnityEngine::Vector3 HALEOKHDDLA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::AADHJCJNLEG_DBDCPIODMMM*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AADHJCJNLEG_KKENCEJDOPK_OFFSET))(this, GJAIDBBKNBF, PHHDCIKMJBO, HALEOKHDDLA);
	}

	::System::Void AAHMFMIEOHK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_AAHMFMIEOHK_OFFSET))(this);
	}

	::System::Void ADFJEGHLPGF(::MoleMole::Config::WeatherType NFOKIOOBLDG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::WeatherType))((::PBYTE)hIl2Cpp + AADHJCJNLEG_ADFJEGHLPGF_OFFSET))(this, NFOKIOOBLDG);
	}

	::System::Void HLKGKAKLJCP(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_HLKGKAKLJCP_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AADHJCJNLEG_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void FIJPAGELIIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_FIJPAGELIIP_OFFSET))(this);
	}

	::System::Void GMFGHOJLLOG_1(::System::Collections::Generic::List_1<::System::UInt32>* KEICEHINENO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_GMFGHOJLLOG_1_OFFSET))(this, KEICEHINENO);
	}

	::UnityEngine::Vector3 EPDBBNBNDHI(::System::Collections::Generic::List_1<::System::Single>* EFLDMFCPIEJ)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Single>*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_EPDBBNBNDHI_OFFSET))(this, EFLDMFCPIEJ);
	}

	::System::Void OKPNBLCCGPI(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_OKPNBLCCGPI_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void EDBCNNNPDBA(::System::Int32 GJAIDBBKNBF, ::System::UInt32 GJFHHEBPBIF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + AADHJCJNLEG_EDBCNNNPDBA_OFFSET))(this, GJAIDBBKNBF, GJFHHEBPBIF);
	}

	::System::Void CEDHOKHIKJA(::System::String* LMHNHEAGHHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_CEDHOKHIKJA_OFFSET))(this, LMHNHEAGHHM);
	}

	::System::Void AIEPJGLFLDI(::System::Int32 AHEDHBGOHIG, ::System::Boolean DDACEBHJIGP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + AADHJCJNLEG_AIEPJGLFLDI_OFFSET))(this, AHEDHBGOHIG, DDACEBHJIGP);
	}

	::System::Void DOJEDHCNGIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_DOJEDHCNGIE_OFFSET))(this);
	}

	::System::Void CIBEJAAGFCE(::UnityEngine::GameObject* FLMBHOFPEPN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_CIBEJAAGFCE_OFFSET))(this, FLMBHOFPEPN);
	}

	::System::Void DDLCMGCNNAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_DDLCMGCNNAC_OFFSET))(this);
	}

	::UnityEngine::Vector3 DOCOJCFKOIO(::UnityEngine::Vector3 HALEOKHDDLA, ::UnityEngine::Transform* FMBFPLGMOJM, ::MoleMole::SceneSoundEmitterSpaceShapeParam* DFAEJKIBHIJ)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Transform*, ::MoleMole::SceneSoundEmitterSpaceShapeParam*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_DOCOJCFKOIO_OFFSET))(this, HALEOKHDDLA, FMBFPLGMOJM, DFAEJKIBHIJ);
	}

	::System::Void GGLLDLPPAFA(::System::Int32 NHMHEDEOGLG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AADHJCJNLEG_GGLLDLPPAFA_OFFSET))(this, NHMHEDEOGLG);
	}

	::System::Void DJKLKBJGNGD(::System::String* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_DJKLKBJGNGD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GDKGOCGPPEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_GDKGOCGPPEE_OFFSET))(this);
	}

	::System::Void ANPPJEHAPEH(::System::Int32 AHEDHBGOHIG, ::System::Boolean LHPKMMDLBDP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + AADHJCJNLEG_ANPPJEHAPEH_OFFSET))(this, AHEDHBGOHIG, LHPKMMDLBDP);
	}

	::System::Collections::Generic::List_1<::MoleMole::SceneSoundPolygonData*>* AKOLKBPKADL()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::SceneSoundPolygonData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_AKOLKBPKADL_OFFSET))(this);
	}

	::System::Void LLDDALKABNO(::MoleMole::SceneSoundPolygonData* NNPLEINJMOJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SceneSoundPolygonData*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_LLDDALKABNO_OFFSET))(this, NNPLEINJMOJ);
	}

	::System::Void NDGAOJJJEHA(::System::Int32 AHEDHBGOHIG, ::System::Collections::Generic::HashSet_1<::System::String*>* JIIMJOLLOJO, ::System::Collections::Generic::HashSet_1<::System::String*>* BFKOMIHJIMM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::HashSet_1<::System::String*>*, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_NDGAOJJJEHA_OFFSET))(this, AHEDHBGOHIG, JIIMJOLLOJO, BFKOMIHJIMM);
	}

	::System::Void BMBHOEBAEFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_BMBHOEBAEFF_OFFSET))(this);
	}

	::System::Void OIGLKLIAABN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_OIGLKLIAABN_OFFSET))(this);
	}

	::System::Void PPCCHECDEPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_PPCCHECDEPI_OFFSET))(this);
	}

	::System::Void PCBHJOAKMCE(::AADHJCJNLEG_DBDCPIODMMM* PHHDCIKMJBO, ::UnityEngine::Vector3 HALEOKHDDLA)
	{
		return ((::System::Void(*)(::PVOID, ::AADHJCJNLEG_DBDCPIODMMM*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AADHJCJNLEG_PCBHJOAKMCE_OFFSET))(this, PHHDCIKMJBO, HALEOKHDDLA);
	}

	::System::Void AMHMCJHELCH(::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_AMHMCJHELCH_OFFSET))(this, GMMOMGHMCJI);
	}

	::System::Void APBOAHEKCCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_APBOAHEKCCG_OFFSET))(this);
	}

	::System::Void NFJPHDHEJNO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_NFJPHDHEJNO_OFFSET))(this);
	}

	::OGCKPPHAOHL* DBDLDBGFAJK()
	{
		return ((::OGCKPPHAOHL*(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_DBDLDBGFAJK_OFFSET))(this);
	}

	::System::Void GFGOHICLFIG(::GMEMCNADLHB* FCHGCOHPANN, ::NPMDJLIFFLE* HFPALBLPPOO)
	{
		return ((::System::Void(*)(::PVOID, ::GMEMCNADLHB*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_GFGOHICLFIG_OFFSET))(this, FCHGCOHPANN, HFPALBLPPOO);
	}

	::System::Void IPEJHIHODIG(::System::Collections::Generic::List_1<::System::String*>* MGGKGELBFOP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_IPEJHIHODIG_OFFSET))(this, MGGKGELBFOP);
	}

	::System::Void CDJFLBNFMMP(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_CDJFLBNFMMP_OFFSET))(this, JKPKOLGAMFD);
	}
};
