#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBBPMAEPDNE_NNAFEAOCFPH.h"
#include "unitysdk/GKEOKPHOMEP.h"
#include "unitysdk/JDGPDACNPPL.h"
#include "unitysdk/MoleMole/CinemaCameraPosEnum.h"
#include "unitysdk/MoleMole/UICameraAtom.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HFBEPNGIJCG.h"
#include "unitysdk/MoleMole/CinemaSinglePushPullParamsStruct.h"

class EMKOOGNPMFI;
class FIOFFLJAENI;
class MHAICBAPKLH;
class NFEPJKPHKFF;
namespace MoleMole { class ConfigUICinema; }
namespace MoleMole { class UICinemaPlayPageController; }
namespace MoleMole::Config { class ConfigCameraNoise; }
namespace MoleMole::Config { class ConfigHollowCameraShake; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Camera; }

#define GBBPMAEPDNE_AENOIOOKCCP_OFFSET UNITYSDK_OFFSET(0x1BFEAFF0)
#define GBBPMAEPDNE_AGNMCGOHPCL_OFFSET UNITYSDK_OFFSET(0x1BFEA6E0)
#define GBBPMAEPDNE_AMAPLMOBFNE_OFFSET UNITYSDK_OFFSET(0x1BFE8B60)
#define GBBPMAEPDNE_ANODNKNAOKP_OFFSET UNITYSDK_OFFSET(0x1BFE7870)
#define GBBPMAEPDNE_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1BFE7080)
#define GBBPMAEPDNE_BAHMNELLGHO_OFFSET UNITYSDK_OFFSET(0x1BFE7A70)
#define GBBPMAEPDNE_BFILGPFKLLP_OFFSET UNITYSDK_OFFSET(0x1BFE72F0)
#define GBBPMAEPDNE_BFLAEEKIBHK_OFFSET UNITYSDK_OFFSET(0x1BFEACD0)
#define GBBPMAEPDNE_BHONDNFPKOL_OFFSET UNITYSDK_OFFSET(0x1BFE9990)
#define GBBPMAEPDNE_BJJAHMDBBEN_OFFSET UNITYSDK_OFFSET(0x1BFE7CB0)
#define GBBPMAEPDNE_BNPHNIEDIOP_OFFSET UNITYSDK_OFFSET(0x1BFE9F20)
#define GBBPMAEPDNE_CEELPHDONDB_OFFSET UNITYSDK_OFFSET(0x1BFEA080)
#define GBBPMAEPDNE_CKJDNGDLEOM_OFFSET UNITYSDK_OFFSET(0x1BFE7480)
#define GBBPMAEPDNE_CKOEOFIKCHI_OFFSET UNITYSDK_OFFSET(0x1BFE84C0)
#define GBBPMAEPDNE_EDFGDHLGMNL_OFFSET UNITYSDK_OFFSET(0x1BFE95E0)
#define GBBPMAEPDNE_FBBOGKONFDD_OFFSET UNITYSDK_OFFSET(0x1BFE9D90)
#define GBBPMAEPDNE_GAOILICLOPD_OFFSET UNITYSDK_OFFSET(0x1BFE92D0)
#define GBBPMAEPDNE_GCEDPCGLHMG_OFFSET UNITYSDK_OFFSET(0x1BFE9D00)
#define GBBPMAEPDNE_GCNJIMDLELK_OFFSET UNITYSDK_OFFSET(0x1BFE7370)
#define GBBPMAEPDNE_GFEMAAPBDFL_OFFSET UNITYSDK_OFFSET(0x1BFEA6A0)
#define GBBPMAEPDNE_GGKIHCONGHC_OFFSET UNITYSDK_OFFSET(0x1BFE93D0)
#define GBBPMAEPDNE_GKPCNLIBALD_OFFSET UNITYSDK_OFFSET(0x1BFE9800)
#define GBBPMAEPDNE_HHNGAEPOHEN_OFFSET UNITYSDK_OFFSET(0x1BFE7860)
#define GBBPMAEPDNE_IAGLCKOBGPC_OFFSET UNITYSDK_OFFSET(0x1BFE81B0)
#define GBBPMAEPDNE_IDOGLEHOKJA_OFFSET UNITYSDK_OFFSET(0x1BFE8130)
#define GBBPMAEPDNE_IHKBFPMODOP_OFFSET UNITYSDK_OFFSET(0x1BFE8AF0)
#define GBBPMAEPDNE_JIOAHGHAMDC_OFFSET UNITYSDK_OFFSET(0x1BFEA340)
#define GBBPMAEPDNE_JKOMEHGFEKK_OFFSET UNITYSDK_OFFSET(0x1BFE9230)
#define GBBPMAEPDNE_JLGKMOHDNPH_OFFSET UNITYSDK_OFFSET(0x1BFE6DF0)
#define GBBPMAEPDNE_JNHEBNENFFC_OFFSET UNITYSDK_OFFSET(0x1BFE9670)
#define GBBPMAEPDNE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1BFE7790)
#define GBBPMAEPDNE_LAMAPPDFFPH_OFFSET UNITYSDK_OFFSET(0x1BFE7850)
#define GBBPMAEPDNE_LIFLNDGAMJI_OFFSET UNITYSDK_OFFSET(0x1BFEA610)
#define GBBPMAEPDNE_LPGFMLMKNCG_OFFSET UNITYSDK_OFFSET(0x1BFEAC60)
#define GBBPMAEPDNE_MALCHDNLHPI_OFFSET UNITYSDK_OFFSET(0x1BFEA390)
#define GBBPMAEPDNE_MNADBECJDAC_OFFSET UNITYSDK_OFFSET(0x1BFEAB60)
#define GBBPMAEPDNE_NAHLBIKCIHF_OFFSET UNITYSDK_OFFSET(0x1BFE9320)
#define GBBPMAEPDNE_NDPPDHGLJIK_OFFSET UNITYSDK_OFFSET(0x1BFEB260)
#define GBBPMAEPDNE_NMCAPJFCCJD_OFFSET UNITYSDK_OFFSET(0x1BFEB0E0)
#define GBBPMAEPDNE_PCBHGMPDCBB_OFFSET UNITYSDK_OFFSET(0x1BFE7C60)
#define GBBPMAEPDNE_PFDFPCIAACH_OFFSET UNITYSDK_OFFSET(0x1BFEB080)
#define GBBPMAEPDNE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFE6D30)

inline static constexpr unsigned int GBBPMAEPDNE_TypeDefinitionIndex = 84155;

class GBBPMAEPDNE : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::UICameraAtom>* BCOAAPPKNBO; // 0x10
	::UnityEngine::AnimationCurve* OFABMAAAMJD; // 0x18
	::MoleMole::UICinemaPlayPageController* JGOGKJBFAFA; // 0x20
	::UnityEngine::AnimationCurve* AHKHHFFLHIJ; // 0x28
	::EMKOOGNPMFI* CEJBOIHCCAG; // 0x30
	::MoleMole::Config::ConfigCameraNoise* IHGBJOLINAB; // 0x38
	::System::Action* IPBBBLJOPFJ; // 0x40
	::NFEPJKPHKFF* EFNINCMKMIM; // 0x48
	::FIOFFLJAENI* GEIDCHCPJGE; // 0x50
	::System::Collections::Generic::List_1<::MHAICBAPKLH*>* AHOGEJPHHDF; // 0x58
	::System::Action* IEFGJEPFGCB; // 0x60
	::System::Func_1<::MoleMole::UICameraAtom>* EPEHJAANLPL; // 0x68
	::GKEOKPHOMEP KOBJPNJNKAA; // 0x70
	::System::Single LJFINJJBNBD; // 0x74
	::System::Single GNFMFNDKFJC; // 0x78
	::GBBPMAEPDNE_NNAFEAOCFPH MNMHIMEALMD; // 0x7C
	::JDGPDACNPPL CGJCECKNFLC; // 0x9C
	::System::Single NIGJFEAPJIK; // 0xA0
	::System::Single MAINIBHCHGM; // 0xA4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE__CTOR_OFFSET))(this);
	}

	::System::Void JLGKMOHDNPH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_JLGKMOHDNPH_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::UICinemaPlayPageController* JGOGKJBFAFA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICinemaPlayPageController*))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_KBMCCJFGBFI_OFFSET))(this, JGOGKJBFAFA);
	}

	::System::Void LAMAPPDFFPH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_LAMAPPDFFPH_OFFSET))(this);
	}

	::System::Void HHNGAEPOHEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_HHNGAEPOHEN_OFFSET))(this);
	}

	::System::Void ANODNKNAOKP(::System::String* AAMGKDPAECO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_ANODNKNAOKP_OFFSET))(this, AAMGKDPAECO);
	}

	::System::Void PCBHGMPDCBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_PCBHGMPDCBB_OFFSET))(this);
	}

	::System::Void IDOGLEHOKJA(::FIOFFLJAENI* NPNHHANBACG)
	{
		return ((::System::Void(*)(::PVOID, ::FIOFFLJAENI*))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_IDOGLEHOKJA_OFFSET))(this, NPNHHANBACG);
	}

	::System::Void BJJAHMDBBEN(::JDGPDACNPPL CGJCECKNFLC)
	{
		return ((::System::Void(*)(::PVOID, ::JDGPDACNPPL))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_BJJAHMDBBEN_OFFSET))(this, CGJCECKNFLC);
	}

	::System::Void GAOILICLOPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_GAOILICLOPD_OFFSET))(this);
	}

	::MoleMole::UICameraAtom NAHLBIKCIHF()
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_NAHLBIKCIHF_OFFSET))(this);
	}

	::MoleMole::UICameraAtom GCNJIMDLELK()
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_GCNJIMDLELK_OFFSET))(this);
	}

	::System::Void GGKIHCONGHC(::MoleMole::Config::ConfigCameraNoise* FNLAIABHKAI, ::System::Single NJJPMNALHDF, ::System::Single CILEHHOBLEM, ::UnityEngine::AnimationCurve* PGABEKDMIIM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCameraNoise*, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_GGKIHCONGHC_OFFSET))(this, FNLAIABHKAI, NJJPMNALHDF, CILEHHOBLEM, PGABEKDMIIM);
	}

	::System::Void EDFGDHLGMNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_EDFGDHLGMNL_OFFSET))(this);
	}

	::System::Void JNHEBNENFFC(::System::Collections::Generic::List_1<::System::Int32>* EOIANOOIOIJ, ::System::Collections::Generic::List_1<::System::Single>* JLLDJHHLFBA, ::System::Single NPOBILLEDAG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::System::Single>*, ::System::Single))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_JNHEBNENFFC_OFFSET))(this, EOIANOOIOIJ, JLLDJHHLFBA, NPOBILLEDAG);
	}

	::System::Void GKPCNLIBALD(::HFBEPNGIJCG DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::PVOID, ::HFBEPNGIJCG))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_GKPCNLIBALD_OFFSET))(this, DFAEJKIBHIJ);
	}

	::System::Void GCEDPCGLHMG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_GCEDPCGLHMG_OFFSET))(this);
	}

	::System::Void FBBOGKONFDD(::System::Collections::Generic::List_1<::System::Int32>* EOIANOOIOIJ, ::System::Collections::Generic::List_1<::System::Single>* JLLDJHHLFBA, ::System::Single NPOBILLEDAG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::System::Single>*, ::System::Single))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_FBBOGKONFDD_OFFSET))(this, EOIANOOIOIJ, JLLDJHHLFBA, NPOBILLEDAG);
	}

	::System::Boolean BNPHNIEDIOP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_BNPHNIEDIOP_OFFSET))(this);
	}

	::System::Void CEELPHDONDB(::MoleMole::UICameraAtom JEFJGJDOIGB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_CEELPHDONDB_OFFSET))(this, JEFJGJDOIGB);
	}

	::System::Void JIOAHGHAMDC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_JIOAHGHAMDC_OFFSET))(this);
	}

	::System::Void JKOMEHGFEKK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_JKOMEHGFEKK_OFFSET))(this);
	}

	::System::Void BHONDNFPKOL(::MoleMole::CinemaCameraPosEnum HNGFHLFBFCA, ::System::Boolean BFOPGLANMJP, ::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CinemaCameraPosEnum, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_BHONDNFPKOL_OFFSET))(this, HNGFHLFBFCA, BFOPGLANMJP, PLLKPHJAIAN);
	}

	::System::Void LIFLNDGAMJI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_LIFLNDGAMJI_OFFSET))(this);
	}

	::MoleMole::UICameraAtom CKJDNGDLEOM()
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_CKJDNGDLEOM_OFFSET))(this);
	}

	::System::Void GFEMAAPBDFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_GFEMAAPBDFL_OFFSET))(this);
	}

	::System::Void BAHMNELLGHO(::MoleMole::Config::ConfigHollowCameraShake* ELDPBPCJCOM, ::System::Single MFEFBFPMPHL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowCameraShake*, ::System::Single))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_BAHMNELLGHO_OFFSET))(this, ELDPBPCJCOM, MFEFBFPMPHL);
	}

	::System::Void MNADBECJDAC(::UnityEngine::Camera* INEDJHMBJOH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_MNADBECJDAC_OFFSET))(this, INEDJHMBJOH);
	}

	::System::Void IAGLCKOBGPC(::MoleMole::ConfigUICinema* MNMIKGIKFKE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUICinema*))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_IAGLCKOBGPC_OFFSET))(this, MNMIKGIKFKE);
	}

	::System::Void LPGFMLMKNCG(::System::String* AAMGKDPAECO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_LPGFMLMKNCG_OFFSET))(this, AAMGKDPAECO);
	}

	::System::Void BFLAEEKIBHK(::System::Boolean GNJGOFIMBJF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_BFLAEEKIBHK_OFFSET))(this, GNJGOFIMBJF);
	}

	::System::Void AENOIOOKCCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_AENOIOOKCCP_OFFSET))(this);
	}

	::System::Void NMCAPJFCCJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_NMCAPJFCCJD_OFFSET))(this);
	}

	::System::Void CKOEOFIKCHI(::JDGPDACNPPL JHFDAADACLH, ::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::System::Void(*)(::PVOID, ::JDGPDACNPPL, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_CKOEOFIKCHI_OFFSET))(this, JHFDAADACLH, KGODOGFKCCK);
	}

	::System::Void AMAPLMOBFNE(::JDGPDACNPPL JHFDAADACLH, ::MoleMole::CinemaSinglePushPullParamsStruct ODONKIILEOF)
	{
		return ((::System::Void(*)(::PVOID, ::JDGPDACNPPL, ::MoleMole::CinemaSinglePushPullParamsStruct))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_AMAPLMOBFNE_OFFSET))(this, JHFDAADACLH, ODONKIILEOF);
	}

	::System::Void BFILGPFKLLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_BFILGPFKLLP_OFFSET))(this);
	}

	::System::Void AGNMCGOHPCL(::EMKOOGNPMFI* JBDHCNJNCPL, ::MoleMole::Config::ConfigHollowCameraShake* ELDPBPCJCOM, ::System::Boolean HPJAJLJEOJL)
	{
		return ((::System::Void(*)(::PVOID, ::EMKOOGNPMFI*, ::MoleMole::Config::ConfigHollowCameraShake*, ::System::Boolean))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_AGNMCGOHPCL_OFFSET))(this, JBDHCNJNCPL, ELDPBPCJCOM, HPJAJLJEOJL);
	}

	::System::Void MALCHDNLHPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_MALCHDNLHPI_OFFSET))(this);
	}

	::System::Void NDPPDHGLJIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_NDPPDHGLJIK_OFFSET))(this);
	}

	::System::Void PFDFPCIAACH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_PFDFPCIAACH_OFFSET))(this);
	}

	::System::Void IHKBFPMODOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_IHKBFPMODOP_OFFSET))(this);
	}
};
