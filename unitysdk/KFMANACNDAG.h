#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DGNBLFPFIMB.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/KFMANACNDAG_GOACMCKNHBK.h"
#include "unitysdk/KFMANACNDAG_KLADNMPJEFL.h"
#include "unitysdk/MAOHJFFKMHF.h"
#include "unitysdk/MoleMole/Config/InputGroup.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/EntityDieCheckType.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/LDLevelEndNode_LevelEndPerformType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LogType.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/DAIOPBANLIE_FIEGOKBHPDC.h"
#include "unitysdk/EAGKOCJBDOC.h"
#include "unitysdk/KFMANACNDAG_COLGOPGJJJK.h"
#include "unitysdk/KFMANACNDAG_DEEMKFIJKKC.h"
#include "unitysdk/KFMANACNDAG_HBECJEAPHIN.h"
#include "unitysdk/MoleMole/Config/SceneConfigRuntimeDataArea.h"
#include "unitysdk/MoleMole/Level/OverrideScenePerformDelayConfig.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CAFOPAGNLDK;
class FBPGLIMLKKC;
class FKMNMEMACEC;
class IKJOGOFJAGI;
class JBFOBMLAIHI;
class KFJGOMAOBLD;
class KFMANACNDAG_GFFFBALAICK;
class KKMNHJOKEFF;
class PJPPLJDJMCI;
namespace MoleMole { class MonoSpawnPoint; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class StageEntry; }
namespace System { class Action; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define KFMANACNDAG_AAKCDLLBCDN_OFFSET UNITYSDK_OFFSET(0x10BA66D0)
#define KFMANACNDAG_AEJJPCFFGBP_OFFSET UNITYSDK_OFFSET(0x10BA5740)
#define KFMANACNDAG_AGDAJLCGJPE_OFFSET UNITYSDK_OFFSET(0x10B99960)
#define KFMANACNDAG_AIBEMHBDJMF_OFFSET UNITYSDK_OFFSET(0x10B9A390)
#define KFMANACNDAG_AIFBOFBINIP_OFFSET UNITYSDK_OFFSET(0x10B9FBC0)
#define KFMANACNDAG_AJKPJPLMPFB_OFFSET UNITYSDK_OFFSET(0x10BA0590)
#define KFMANACNDAG_AKAELLOGOAN_OFFSET UNITYSDK_OFFSET(0x10B9ED50)
#define KFMANACNDAG_AOFHCGOFJLI_OFFSET UNITYSDK_OFFSET(0x10BA1800)
#define KFMANACNDAG_BBBAJCAAOKG_OFFSET UNITYSDK_OFFSET(0x10B9CAC0)
#define KFMANACNDAG_BBCNGLPOPIJ_OFFSET UNITYSDK_OFFSET(0x10BA1FA0)
#define KFMANACNDAG_BBFEOHNKDCJ_OFFSET UNITYSDK_OFFSET(0x10BA29E0)
#define KFMANACNDAG_BDJACFEKMNG_OFFSET UNITYSDK_OFFSET(0x10BA2270)
#define KFMANACNDAG_BFBJGJECHKM_OFFSET UNITYSDK_OFFSET(0x10B99430)
#define KFMANACNDAG_BFJBINAPOCB_OFFSET UNITYSDK_OFFSET(0x10B9E650)
#define KFMANACNDAG_BFJIICNLEPF_OFFSET UNITYSDK_OFFSET(0x10B9C650)
#define KFMANACNDAG_BOMDDIHNGIP_OFFSET UNITYSDK_OFFSET(0x10B9F960)
#define KFMANACNDAG_BPPEFAEGPDP_1_OFFSET UNITYSDK_OFFSET(0x10BA83D0)
#define KFMANACNDAG_BPPEFAEGPDP_OFFSET UNITYSDK_OFFSET(0x10BA3C60)
#define KFMANACNDAG_CDLFMFEHHFF_OFFSET UNITYSDK_OFFSET(0x10BA37B0)
#define KFMANACNDAG_CEINPCKHCEA_OFFSET UNITYSDK_OFFSET(0x10BA2480)
#define KFMANACNDAG_CHCNPNOOPOI_OFFSET UNITYSDK_OFFSET(0x10B99F90)
#define KFMANACNDAG_CKBFMNPHFMJ_OFFSET UNITYSDK_OFFSET(0x10BA7890)
#define KFMANACNDAG_CMCAHLNOOAI_OFFSET UNITYSDK_OFFSET(0x10BA39D0)
#define KFMANACNDAG_CPEKPADINKM_OFFSET UNITYSDK_OFFSET(0x10B9ABD0)
#define KFMANACNDAG_DGHGLAKFLDB_OFFSET UNITYSDK_OFFSET(0x10BA6870)
#define KFMANACNDAG_DHBHPJFBMKL_OFFSET UNITYSDK_OFFSET(0x10BA5930)
#define KFMANACNDAG_DMNMGGPOBKD_OFFSET UNITYSDK_OFFSET(0x10B9D230)
#define KFMANACNDAG_EKBOICJGNBM_OFFSET UNITYSDK_OFFSET(0x10BA0A80)
#define KFMANACNDAG_EKFFOFKHCDK_OFFSET UNITYSDK_OFFSET(0x10B9B630)
#define KFMANACNDAG_FAKELEKBEKM_OFFSET UNITYSDK_OFFSET(0x10B9C7C0)
#define KFMANACNDAG_FAPPLEALBFD_OFFSET UNITYSDK_OFFSET(0x10B9C0A0)
#define KFMANACNDAG_FEBECPMOBNB_OFFSET UNITYSDK_OFFSET(0x10BA7EB0)
#define KFMANACNDAG_FIBEDAKJBMD_OFFSET UNITYSDK_OFFSET(0x10BA1CA0)
#define KFMANACNDAG_FMBBFMFCHCJ_OFFSET UNITYSDK_OFFSET(0x10BA08D0)
#define KFMANACNDAG_FMIPJAEFCGH_OFFSET UNITYSDK_OFFSET(0x10BA3400)
#define KFMANACNDAG_FPBBOKKIKHE_OFFSET UNITYSDK_OFFSET(0x10B9D440)
#define KFMANACNDAG_FPGAFMPBBMD_OFFSET UNITYSDK_OFFSET(0x10BA5A40)
#define KFMANACNDAG_GBLPGJPBNHE_OFFSET UNITYSDK_OFFSET(0x10B9A7D0)
#define KFMANACNDAG_GCIAMNKCNKI_OFFSET UNITYSDK_OFFSET(0x10B9ADC0)
#define KFMANACNDAG_GDFHNOOEAIA_OFFSET UNITYSDK_OFFSET(0x10B9B430)
#define KFMANACNDAG_GEHPGJMPIDP_OFFSET UNITYSDK_OFFSET(0x10B99CB0)
#define KFMANACNDAG_GHOCMHPBPEG_OFFSET UNITYSDK_OFFSET(0x10BA75F0)
#define KFMANACNDAG_GNBHFODHNED_OFFSET UNITYSDK_OFFSET(0x10BA6E70)
#define KFMANACNDAG_GNPHCHNMNIL_OFFSET UNITYSDK_OFFSET(0x10B9B8C0)
#define KFMANACNDAG_HBNINKFHPAO_OFFSET UNITYSDK_OFFSET(0x10B9BB90)
#define KFMANACNDAG_HDKHBPENLFF_OFFSET UNITYSDK_OFFSET(0x10B9A950)
#define KFMANACNDAG_HEFGMGNDLJA_OFFSET UNITYSDK_OFFSET(0x10B99EF0)
#define KFMANACNDAG_HGGLJIEHHLA_OFFSET UNITYSDK_OFFSET(0x10BA6A70)
#define KFMANACNDAG_HMHABEEJIBD_OFFSET UNITYSDK_OFFSET(0x10B99AE0)
#define KFMANACNDAG_HMLCCMILIME_OFFSET UNITYSDK_OFFSET(0x10B9A9D0)
#define KFMANACNDAG_IAEJHIKCFOH_OFFSET UNITYSDK_OFFSET(0x10BA1A80)
#define KFMANACNDAG_IFJMBEKDKMD_OFFSET UNITYSDK_OFFSET(0x10BA3760)
#define KFMANACNDAG_IHEMIKPDMIJ_OFFSET UNITYSDK_OFFSET(0x10BA6DC0)
#define KFMANACNDAG_IIDDHFOEOOA_OFFSET UNITYSDK_OFFSET(0x10B9C300)
#define KFMANACNDAG_ILBAICDENKM_OFFSET UNITYSDK_OFFSET(0x10B9BB00)
#define KFMANACNDAG_JEHBHFBGDGE_OFFSET UNITYSDK_OFFSET(0x10BA55A0)
#define KFMANACNDAG_JEJJKHNBKCN_OFFSET UNITYSDK_OFFSET(0x10B99220)
#define KFMANACNDAG_JFOFNJJHCBL_OFFSET UNITYSDK_OFFSET(0x10B9FD60)
#define KFMANACNDAG_JFPJNDCJGOI_OFFSET UNITYSDK_OFFSET(0x10BA1E30)
#define KFMANACNDAG_JHFHCAEFIIM_OFFSET UNITYSDK_OFFSET(0x10B9F800)
#define KFMANACNDAG_JIKFJLONKDB_OFFSET UNITYSDK_OFFSET(0x10BA4500)
#define KFMANACNDAG_JJMMMGKFOAA_OFFSET UNITYSDK_OFFSET(0x10BA7060)
#define KFMANACNDAG_JKNNCPKLINB_OFFSET UNITYSDK_OFFSET(0x10BA7D10)
#define KFMANACNDAG_KAEKPHEAKAD_OFFSET UNITYSDK_OFFSET(0x10BA3280)
#define KFMANACNDAG_KCKJEEOHBOH_OFFSET UNITYSDK_OFFSET(0x10BA4220)
#define KFMANACNDAG_KNEOPODEHED_OFFSET UNITYSDK_OFFSET(0x10BA4AD0)
#define KFMANACNDAG_LLBMOIELLKD_OFFSET UNITYSDK_OFFSET(0x10B992D0)
#define KFMANACNDAG_LLGLPBOEKMO_OFFSET UNITYSDK_OFFSET(0x10BA5D30)
#define KFMANACNDAG_LMGDALEFBAK_OFFSET UNITYSDK_OFFSET(0x10B9AF10)
#define KFMANACNDAG_LODPCPKMMMJ_OFFSET UNITYSDK_OFFSET(0x10B9BA70)
#define KFMANACNDAG_LOHBNLELMIE_OFFSET UNITYSDK_OFFSET(0x10BA5E50)
#define KFMANACNDAG_MALNCBLHOKJ_OFFSET UNITYSDK_OFFSET(0x10B9F5E0)
#define KFMANACNDAG_MCKJAKGHEEC_OFFSET UNITYSDK_OFFSET(0x10BA2E70)
#define KFMANACNDAG_MKGKJHPMJIL_OFFSET UNITYSDK_OFFSET(0x10B9BD20)
#define KFMANACNDAG_MKOBECLBBAN_OFFSET UNITYSDK_OFFSET(0x10BA4A70)
#define KFMANACNDAG_MMNDBEKEJMA_OFFSET UNITYSDK_OFFSET(0x10BA7950)
#define KFMANACNDAG_NHDIDFOFPFM_OFFSET UNITYSDK_OFFSET(0x10BA7BC0)
#define KFMANACNDAG_NNONFELLJIH_OFFSET UNITYSDK_OFFSET(0x10BA3CE0)
#define KFMANACNDAG_NOBAIFEEIMK_OFFSET UNITYSDK_OFFSET(0x10B996F0)
#define KFMANACNDAG_NPPHFNGNKLH_OFFSET UNITYSDK_OFFSET(0x10B9E3D0)
#define KFMANACNDAG_OANIGENAOMP_OFFSET UNITYSDK_OFFSET(0x10BA49B0)
#define KFMANACNDAG_OBKLPDMKCAB_OFFSET UNITYSDK_OFFSET(0x10BA52A0)
#define KFMANACNDAG_OCLHLDPCABD_OFFSET UNITYSDK_OFFSET(0x10BA73C0)
#define KFMANACNDAG_ODKJPCFMFAE_OFFSET UNITYSDK_OFFSET(0x10BA3E80)
#define KFMANACNDAG_OGBNABOJOIA_OFFSET UNITYSDK_OFFSET(0x10BA61C0)
#define KFMANACNDAG_OHGDBNEJHEP_OFFSET UNITYSDK_OFFSET(0x10BA7280)
#define KFMANACNDAG_OJAPEJKMHBO_OFFSET UNITYSDK_OFFSET(0x10BA4680)
#define KFMANACNDAG_PAEFJIJEILP_OFFSET UNITYSDK_OFFSET(0x10BA80E0)
#define KFMANACNDAG_PBCFLOFFLOM_OFFSET UNITYSDK_OFFSET(0x10B9B800)
#define KFMANACNDAG_PDCGKLEJBIL_OFFSET UNITYSDK_OFFSET(0x10B9C130)
#define KFMANACNDAG_PJEGHBOMCKO_OFFSET UNITYSDK_OFFSET(0x10B9C2A0)
#define KFMANACNDAG_PPAONDMIIDP_OFFSET UNITYSDK_OFFSET(0x10BA2890)
#define KFMANACNDAG_PPPDBGOFIMA_OFFSET UNITYSDK_OFFSET(0x10B9C4B0)
#define KFMANACNDAG__CCTOR_OFFSET UNITYSDK_OFFSET(0x10B99180)

inline static constexpr unsigned int KFMANACNDAG_TypeDefinitionIndex = 62433;

class KFMANACNDAG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::String*>** StaticGet_MPOPNOEAILG()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(KFMANACNDAG_TypeDefinitionIndex)->GetStaticField(0x48F50);
	}
	static ::KFMANACNDAG_GOACMCKNHBK* StaticGet_FBHANFIEEFF()
	{
		return (::KFMANACNDAG_GOACMCKNHBK*)Il2CppClass::FromTypeDefinitionIndex(KFMANACNDAG_TypeDefinitionIndex)->GetStaticField(0x48F58);
	}
	static ::Foundation::Coroutine::CoroutineHandle* StaticGet_FJHMMJFDGHB()
	{
		return (::Foundation::Coroutine::CoroutineHandle*)Il2CppClass::FromTypeDefinitionIndex(KFMANACNDAG_TypeDefinitionIndex)->GetStaticField(0x11DC0);
	}
	static ::System::Int32* StaticGet_EGLNOAEFFDI()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(KFMANACNDAG_TypeDefinitionIndex)->GetStaticField(0x11DC4);
	}
	// static const ::System::String* IFIIDBKFNKC; // 0x0
	// static const ::System::Single GNPGKHFABNK; // 0x0
	// static const ::System::Int32 PDHHJFEFPBC = 0x1; // 0x0
	// static const ::System::Boolean CKGPOBJCPML = 0x1; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG__CCTOR_OFFSET))();
	}

	static ::System::Void JEJJKHNBKCN(::System::Boolean KJPNAAFOJIC)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + KFMANACNDAG_JEJJKHNBKCN_OFFSET))(KJPNAAFOJIC);
	}

	static ::System::Void LLBMOIELLKD(::System::Collections::Generic::List_1<::System::String*>* JAMHOONHCFE, ::UnityEngine::GameObject* NDOJKFOLAPO)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::String*>*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + KFMANACNDAG_LLBMOIELLKD_OFFSET))(JAMHOONHCFE, NDOJKFOLAPO);
	}

	static ::MoleMole::Vector2Int BFBJGJECHKM(::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Int32 GKGJPDDFMJD, ::System::Int32 JOMNKPDEPND)
	{
		return ((::MoleMole::Vector2Int(*)(::UnityEngine::Vector3, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KFMANACNDAG_BFBJGJECHKM_OFFSET))(FAMHCMKDHNF, GKGJPDDFMJD, JOMNKPDEPND);
	}

	static ::System::Boolean NOBAIFEEIMK()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_NOBAIFEEIMK_OFFSET))();
	}

	static ::System::Boolean HMHABEEJIBD(::System::Int32 JDJHONKJOHM, ::System::Int32& PCBJIJHOKFG)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KFMANACNDAG_HMHABEEJIBD_OFFSET))(JDJHONKJOHM, PCBJIJHOKFG);
	}

	static ::MoleMole::Battle::Entity* GEHPGJMPIDP()
	{
		return ((::MoleMole::Battle::Entity*(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_GEHPGJMPIDP_OFFSET))();
	}

	static ::System::Void HEFGMGNDLJA(::DGNBLFPFIMB NPIGGMJCKJO, ::System::String*& KOECHGAGAFO, ::System::String*& JHMIGOHIEBO)
	{
		return ((::System::Void(*)(::DGNBLFPFIMB, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + KFMANACNDAG_HEFGMGNDLJA_OFFSET))(NPIGGMJCKJO, KOECHGAGAFO, JHMIGOHIEBO);
	}

	static ::System::Int32 CHCNPNOOPOI(::System::Int32 OAOLNNMKIOH)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + KFMANACNDAG_CHCNPNOOPOI_OFFSET))(OAOLNNMKIOH);
	}

	static ::System::Boolean AIBEMHBDJMF(::MoleMole::Battle::Entity* BOFIKMGHDHJ)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KFMANACNDAG_AIBEMHBDJMF_OFFSET))(BOFIKMGHDHJ);
	}

	static ::KKMNHJOKEFF* HDKHBPENLFF()
	{
		return ((::KKMNHJOKEFF*(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_HDKHBPENLFF_OFFSET))();
	}

	static ::IKJOGOFJAGI* HMLCCMILIME(::System::Int32 GLOKBHBFPLB)
	{
		return ((::IKJOGOFJAGI*(*)(::System::Int32))((::PBYTE)hIl2Cpp + KFMANACNDAG_HMLCCMILIME_OFFSET))(GLOKBHBFPLB);
	}

	static ::System::Void CPEKPADINKM()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_CPEKPADINKM_OFFSET))();
	}

	static ::System::Void GCIAMNKCNKI(::KFMANACNDAG_COLGOPGJJJK& param_0)
	{
		return ((::System::Void(*)(::KFMANACNDAG_COLGOPGJJJK&))((::PBYTE)hIl2Cpp + KFMANACNDAG_GCIAMNKCNKI_OFFSET))(param_0);
	}

	static ::System::Void LMGDALEFBAK(::System::UInt32 HJCGMCBJIIM, ::System::Collections::Generic::IEnumerable_1<::System::String*>* HOIKDANIPMM, ::System::Boolean OLBGGHEMNHG)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::Collections::Generic::IEnumerable_1<::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + KFMANACNDAG_LMGDALEFBAK_OFFSET))(HJCGMCBJIIM, HOIKDANIPMM, OLBGGHEMNHG);
	}

	static ::System::Boolean GDFHNOOEAIA(::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType& AFEMBIGLLCI)
	{
		return ((::System::Boolean(*)(::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType&))((::PBYTE)hIl2Cpp + KFMANACNDAG_GDFHNOOEAIA_OFFSET))(AFEMBIGLLCI);
	}

	static ::System::Boolean EKFFOFKHCDK(::KFMANACNDAG_COLGOPGJJJK& param_0)
	{
		return ((::System::Boolean(*)(::KFMANACNDAG_COLGOPGJJJK&))((::PBYTE)hIl2Cpp + KFMANACNDAG_EKFFOFKHCDK_OFFSET))(param_0);
	}

	static ::System::Boolean GNPHCHNMNIL()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_GNPHCHNMNIL_OFFSET))();
	}

	static ::System::Void LODPCPKMMMJ()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_LODPCPKMMMJ_OFFSET))();
	}

	static ::System::Void ILBAICDENKM()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_ILBAICDENKM_OFFSET))();
	}

	static ::EAGKOCJBDOC HBNINKFHPAO(::System::String* GDNBCIDDGGF)
	{
		return ((::EAGKOCJBDOC(*)(::System::String*))((::PBYTE)hIl2Cpp + KFMANACNDAG_HBNINKFHPAO_OFFSET))(GDNBCIDDGGF);
	}

	static ::System::Boolean MKGKJHPMJIL(::MoleMole::Battle::Entity* BNJOOAAEPGM, ::MoleMole::Battle::Entity* BOFIKMGHDHJ)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KFMANACNDAG_MKGKJHPMJIL_OFFSET))(BNJOOAAEPGM, BOFIKMGHDHJ);
	}

	static ::System::UInt32 FAPPLEALBFD()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_FAPPLEALBFD_OFFSET))();
	}

	static ::Foundation::Coroutine::CoroutineHandle PDCGKLEJBIL(::System::Single LAOABNEELKN, ::System::Action* EEGJLNBJNBI, ::System::Boolean PDOJKEMONFP)
	{
		return ((::Foundation::Coroutine::CoroutineHandle(*)(::System::Single, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + KFMANACNDAG_PDCGKLEJBIL_OFFSET))(LAOABNEELKN, EEGJLNBJNBI, PDOJKEMONFP);
	}

	static ::System::Boolean IIDDHFOEOOA()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_IIDDHFOEOOA_OFFSET))();
	}

	static ::System::Boolean PPPDBGOFIMA(::System::Collections::Generic::List_1<::System::String*>* JIABBLMPECO)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + KFMANACNDAG_PPPDBGOFIMA_OFFSET))(JIABBLMPECO);
	}

	static ::System::Void BFJIICNLEPF(::System::Type* HKOACCHMIAP, ::MoleMole::FlowCanvas::Nodes::EntityDieCheckType PAHDJFCBNPO)
	{
		return ((::System::Void(*)(::System::Type*, ::MoleMole::FlowCanvas::Nodes::EntityDieCheckType))((::PBYTE)hIl2Cpp + KFMANACNDAG_BFJIICNLEPF_OFFSET))(HKOACCHMIAP, PAHDJFCBNPO);
	}

	static ::System::Int32 FAKELEKBEKM(::IKJOGOFJAGI* DLHGIPLDCFJ)
	{
		return ((::System::Int32(*)(::IKJOGOFJAGI*))((::PBYTE)hIl2Cpp + KFMANACNDAG_FAKELEKBEKM_OFFSET))(DLHGIPLDCFJ);
	}

	static ::System::Boolean BBBAJCAAOKG(::MoleMole::Config::SceneConfigRuntimeDataArea& JMGDPLLFHMG, ::System::Int32& LFCGBBNMDCM)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::SceneConfigRuntimeDataArea&, ::System::Int32&))((::PBYTE)hIl2Cpp + KFMANACNDAG_BBBAJCAAOKG_OFFSET))(JMGDPLLFHMG, LFCGBBNMDCM);
	}

	static ::System::Void DMNMGGPOBKD(::KFMANACNDAG_GFFFBALAICK* ODBEJOFFEFP)
	{
		return ((::System::Void(*)(::KFMANACNDAG_GFFFBALAICK*))((::PBYTE)hIl2Cpp + KFMANACNDAG_DMNMGGPOBKD_OFFSET))(ODBEJOFFEFP);
	}

	static ::System::Void NPPHFNGNKLH(::System::UInt32 HJCGMCBJIIM, ::System::String* OBNIEHHJDBI, ::System::Boolean OLBGGHEMNHG)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + KFMANACNDAG_NPPHFNGNKLH_OFFSET))(HJCGMCBJIIM, OBNIEHHJDBI, OLBGGHEMNHG);
	}

	static ::System::Void BFJBINAPOCB(::KFMANACNDAG_COLGOPGJJJK& param_0)
	{
		return ((::System::Void(*)(::KFMANACNDAG_COLGOPGJJJK&))((::PBYTE)hIl2Cpp + KFMANACNDAG_BFJBINAPOCB_OFFSET))(param_0);
	}

	static ::System::Void MALNCBLHOKJ(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + KFMANACNDAG_MALNCBLHOKJ_OFFSET))(GDNBCIDDGGF);
	}

	static ::System::Void JHFHCAEFIIM(::PJPPLJDJMCI* BGMGEKMEADK)
	{
		return ((::System::Void(*)(::PJPPLJDJMCI*))((::PBYTE)hIl2Cpp + KFMANACNDAG_JHFHCAEFIIM_OFFSET))(BGMGEKMEADK);
	}

	static ::System::Boolean BOMDDIHNGIP(::MoleMole::Battle::Entity* BOFIKMGHDHJ, ::MoleMole::Battle::Entity*& KKHKHODJKMG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*&))((::PBYTE)hIl2Cpp + KFMANACNDAG_BOMDDIHNGIP_OFFSET))(BOFIKMGHDHJ, KKHKHODJKMG);
	}

	static ::System::Boolean AIFBOFBINIP(::System::Collections::Generic::List_1<::System::String*>* JCOEDBFDNCK, ::MAOHJFFKMHF HIGELKPHIFE)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::String*>*, ::MAOHJFFKMHF))((::PBYTE)hIl2Cpp + KFMANACNDAG_AIFBOFBINIP_OFFSET))(JCOEDBFDNCK, HIGELKPHIFE);
	}

	static ::System::Void JFOFNJJHCBL(::System::Int32 DEGAAFNEEJL, ::System::Collections::Generic::List_1<::System::UInt32>* EAFNLHIBNGI)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + KFMANACNDAG_JFOFNJJHCBL_OFFSET))(DEGAAFNEEJL, EAFNLHIBNGI);
	}

	static ::System::Boolean GBLPGJPBNHE(::System::Type*& LJFIIPNDNPI, ::MoleMole::FlowCanvas::Nodes::EntityDieCheckType& FFHHKJIMFMC)
	{
		return ((::System::Boolean(*)(::System::Type*&, ::MoleMole::FlowCanvas::Nodes::EntityDieCheckType&))((::PBYTE)hIl2Cpp + KFMANACNDAG_GBLPGJPBNHE_OFFSET))(LJFIIPNDNPI, FFHHKJIMFMC);
	}

	static ::System::Boolean AJKPJPLMPFB()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_AJKPJPLMPFB_OFFSET))();
	}

	static ::System::Void FMBBFMFCHCJ(::System::Boolean FKDJEFEMLBE, ::System::Int32 JDJHONKJOHM, ::System::Int32 EGKHFKLGCKH)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KFMANACNDAG_FMBBFMFCHCJ_OFFSET))(FKDJEFEMLBE, JDJHONKJOHM, EGKHFKLGCKH);
	}

	static ::System::Boolean AGDAJLCGJPE(::System::Boolean LCPKPLLNAPD)
	{
		return ((::System::Boolean(*)(::System::Boolean))((::PBYTE)hIl2Cpp + KFMANACNDAG_AGDAJLCGJPE_OFFSET))(LCPKPLLNAPD);
	}

	static ::System::Void AKAELLOGOAN()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_AKAELLOGOAN_OFFSET))();
	}

	static ::System::Boolean EKBOICJGNBM(::MoleMole::Battle::Entity* PBOLJDHNOLO, ::System::Boolean EMPNNDOIPKH, ::MoleMole::MonoSpawnPoint*& HKHNLIMDKJA, ::System::Collections::Generic::List_1<::MoleMole::MonoSpawnPoint*>*& LFGKEEIMAEL, ::System::Int32& OFAOFEKJMAG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::Boolean, ::MoleMole::MonoSpawnPoint*&, ::System::Collections::Generic::List_1<::MoleMole::MonoSpawnPoint*>*&, ::System::Int32&))((::PBYTE)hIl2Cpp + KFMANACNDAG_EKBOICJGNBM_OFFSET))(PBOLJDHNOLO, EMPNNDOIPKH, HKHNLIMDKJA, LFGKEEIMAEL, OFAOFEKJMAG);
	}

	static ::System::Void IAEJHIKCFOH()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_IAEJHIKCFOH_OFFSET))();
	}

	static ::System::Single FIBEDAKJBMD()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_FIBEDAKJBMD_OFFSET))();
	}

	static ::System::Void JFPJNDCJGOI(::MoleMole::Config::InputGroup EDLHIBBHHIK, ::KFMANACNDAG_DEEMKFIJKKC& param_1)
	{
		return ((::System::Void(*)(::MoleMole::Config::InputGroup, ::KFMANACNDAG_DEEMKFIJKKC&))((::PBYTE)hIl2Cpp + KFMANACNDAG_JFPJNDCJGOI_OFFSET))(EDLHIBBHHIK, param_1);
	}

	static ::FBPGLIMLKKC* BBCNGLPOPIJ()
	{
		return ((::FBPGLIMLKKC*(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_BBCNGLPOPIJ_OFFSET))();
	}

	static ::System::Void BDJACFEKMNG(::System::Boolean PNBLEFLINLG, ::System::String* GDNBCIDDGGF, ::System::Int32 IBCFHHIGMCB, ::System::Collections::Generic::List_1<::MoleMole::Config::InputGroup>* MKFPGIFHADM)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::String*, ::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::Config::InputGroup>*))((::PBYTE)hIl2Cpp + KFMANACNDAG_BDJACFEKMNG_OFFSET))(PNBLEFLINLG, GDNBCIDDGGF, IBCFHHIGMCB, MKFPGIFHADM);
	}

	static ::System::Boolean CEINPCKHCEA(::System::String* GDNBCIDDGGF, ::System::Collections::Generic::IEnumerable_1<::System::String*>* HHPCEHLNNIK, ::KFMANACNDAG_HBECJEAPHIN& param_2)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::Collections::Generic::IEnumerable_1<::System::String*>*, ::KFMANACNDAG_HBECJEAPHIN&))((::PBYTE)hIl2Cpp + KFMANACNDAG_CEINPCKHCEA_OFFSET))(GDNBCIDDGGF, HHPCEHLNNIK, param_2);
	}

	static ::UnityEngine::Vector3 PPAONDMIIDP(::UnityEngine::Vector3 LCDJIOBNIGE, ::UnityEngine::RectTransform* PFFIGODLPNN)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + KFMANACNDAG_PPAONDMIIDP_OFFSET))(LCDJIOBNIGE, PFFIGODLPNN);
	}

	static ::System::Void FPBBOKKIKHE(::KFMANACNDAG_GFFFBALAICK* ODBEJOFFEFP, ::System::String*& GNKIAJBOEIB, ::System::Int32& CNPPJGCHNJK)
	{
		return ((::System::Void(*)(::KFMANACNDAG_GFFFBALAICK*, ::System::String*&, ::System::Int32&))((::PBYTE)hIl2Cpp + KFMANACNDAG_FPBBOKKIKHE_OFFSET))(ODBEJOFFEFP, GNKIAJBOEIB, CNPPJGCHNJK);
	}

	static ::System::Void KAEKPHEAKAD(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + KFMANACNDAG_KAEKPHEAKAD_OFFSET))(GDNBCIDDGGF);
	}

	static ::System::Void IFJMBEKDKMD(::System::String* DIPAMCOIFKL, ::UnityEngine::LogType KHKOBEJFFNF)
	{
		return ((::System::Void(*)(::System::String*, ::UnityEngine::LogType))((::PBYTE)hIl2Cpp + KFMANACNDAG_IFJMBEKDKMD_OFFSET))(DIPAMCOIFKL, KHKOBEJFFNF);
	}

	static ::System::Void PBCFLOFFLOM(::UnityEngine::GameObject* NDOJKFOLAPO, ::System::Collections::Generic::List_1<::System::String*>* ENCCOICCFHG)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + KFMANACNDAG_PBCFLOFFLOM_OFFSET))(NDOJKFOLAPO, ENCCOICCFHG);
	}

	static ::System::Boolean FMIPJAEFCGH(::System::String* DEGFEPAIIAC)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + KFMANACNDAG_FMIPJAEFCGH_OFFSET))(DEGFEPAIIAC);
	}

	static ::System::Void CDLFMFEHHFF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_CDLFMFEHHFF_OFFSET))();
	}

	static ::System::Boolean CMCAHLNOOAI(::MoleMole::Level::OverrideScenePerformDelayConfig& MBMABMGJBBC)
	{
		return ((::System::Boolean(*)(::MoleMole::Level::OverrideScenePerformDelayConfig&))((::PBYTE)hIl2Cpp + KFMANACNDAG_CMCAHLNOOAI_OFFSET))(MBMABMGJBBC);
	}

	static ::System::Void BPPEFAEGPDP(::System::Int32 EODNLNKHOHF)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + KFMANACNDAG_BPPEFAEGPDP_OFFSET))(EODNLNKHOHF);
	}

	static ::System::Void NNONFELLJIH(::System::Boolean AIBBMKKALGA, ::System::String* GDNBCIDDGGF, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + KFMANACNDAG_NNONFELLJIH_OFFSET))(AIBBMKKALGA, GDNBCIDDGGF, IBCFHHIGMCB);
	}

	static ::System::Boolean KCKJEEOHBOH(::UnityEngine::Vector3& LHCBBLIBCLL, ::UnityEngine::Vector3& AKGLNEIJBMM)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + KFMANACNDAG_KCKJEEOHBOH_OFFSET))(LHCBBLIBCLL, AKGLNEIJBMM);
	}

	static ::DAIOPBANLIE_FIEGOKBHPDC JIKFJLONKDB()
	{
		return ((::DAIOPBANLIE_FIEGOKBHPDC(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_JIKFJLONKDB_OFFSET))();
	}

	static ::System::Boolean OJAPEJKMHBO(::KFMANACNDAG_KLADNMPJEFL& IIJMFFKDKOC)
	{
		return ((::System::Boolean(*)(::KFMANACNDAG_KLADNMPJEFL&))((::PBYTE)hIl2Cpp + KFMANACNDAG_OJAPEJKMHBO_OFFSET))(IIJMFFKDKOC);
	}

	static ::System::String* OANIGENAOMP()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_OANIGENAOMP_OFFSET))();
	}

	static ::System::Void MKOBECLBBAN(::EAGKOCJBDOC GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::EAGKOCJBDOC))((::PBYTE)hIl2Cpp + KFMANACNDAG_MKOBECLBBAN_OFFSET))(GLOKBHBFPLB);
	}

	static ::System::Boolean KNEOPODEHED(::UnityEngine::GameObject* NDOJKFOLAPO, ::CAFOPAGNLDK* EEKAOJKGOGF, ::KFJGOMAOBLD* HHODGECEDNC, ::System::UInt32 GDOFJMKLELG, ::System::Boolean PBJGGMDLICH)
	{
		return ((::System::Boolean(*)(::UnityEngine::GameObject*, ::CAFOPAGNLDK*, ::KFJGOMAOBLD*, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + KFMANACNDAG_KNEOPODEHED_OFFSET))(NDOJKFOLAPO, EEKAOJKGOGF, HHODGECEDNC, GDOFJMKLELG, PBJGGMDLICH);
	}

	static ::System::Void OBKLPDMKCAB(::System::Type* HKOACCHMIAP, ::MoleMole::FlowCanvas::Nodes::EntityDieCheckType PAHDJFCBNPO, ::System::Object* DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::System::Type*, ::MoleMole::FlowCanvas::Nodes::EntityDieCheckType, ::System::Object*))((::PBYTE)hIl2Cpp + KFMANACNDAG_OBKLPDMKCAB_OFFSET))(HKOACCHMIAP, PAHDJFCBNPO, DFAEJKIBHIJ);
	}

	static ::System::Boolean JEHBHFBGDGE(::System::Int32 GIPGIOMDPEI, ::JBFOBMLAIHI* MGJGNMLHMOL, ::System::Action_1<::System::Int32>* LACNGPIHBON, ::System::Int32& EODNLNKHOHF)
	{
		return ((::System::Boolean(*)(::System::Int32, ::JBFOBMLAIHI*, ::System::Action_1<::System::Int32>*, ::System::Int32&))((::PBYTE)hIl2Cpp + KFMANACNDAG_JEHBHFBGDGE_OFFSET))(GIPGIOMDPEI, MGJGNMLHMOL, LACNGPIHBON, EODNLNKHOHF);
	}

	static ::System::Boolean AEJJPCFFGBP(::System::Collections::Generic::List_1<::System::String*>* JCOEDBFDNCK, ::System::Collections::Generic::IEnumerable_1<::System::String*>* OBLJDCLMANK, ::MAOHJFFKMHF HIGELKPHIFE, ::System::Collections::Generic::HashSet_1<::System::String*>* EJJNNPHAPIF, ::System::Collections::Generic::HashSet_1<::System::String*>* FPOLBEHLNGC)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::IEnumerable_1<::System::String*>*, ::MAOHJFFKMHF, ::System::Collections::Generic::HashSet_1<::System::String*>*, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + KFMANACNDAG_AEJJPCFFGBP_OFFSET))(JCOEDBFDNCK, OBLJDCLMANK, HIGELKPHIFE, EJJNNPHAPIF, FPOLBEHLNGC);
	}

	static ::System::String* DHBHPJFBMKL(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::String*(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + KFMANACNDAG_DHBHPJFBMKL_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void FPGAFMPBBMD(::System::String* NEKPEMLIIFG, ::System::UInt32 GDOFJMKLELG, ::MoleMole::Config::StageEntry* LPELBAHLBMH, ::System::Boolean PBJGGMDLICH)
	{
		return ((::System::Void(*)(::System::String*, ::System::UInt32, ::MoleMole::Config::StageEntry*, ::System::Boolean))((::PBYTE)hIl2Cpp + KFMANACNDAG_FPGAFMPBBMD_OFFSET))(NEKPEMLIIFG, GDOFJMKLELG, LPELBAHLBMH, PBJGGMDLICH);
	}

	static ::System::Void MCKJAKGHEEC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_MCKJAKGHEEC_OFFSET))();
	}

	static ::System::Void LOHBNLELMIE(::System::Boolean PNBLEFLINLG, ::System::Boolean AIBBMKKALGA, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + KFMANACNDAG_LOHBNLELMIE_OFFSET))(PNBLEFLINLG, AIBBMKKALGA, GDNBCIDDGGF);
	}

	static ::System::Void BBFEOHNKDCJ(::System::Collections::Generic::HashSet_1<::System::UInt32>* DOHEALAGLKN, ::System::Boolean HONEKJNEPIC)
	{
		return ((::System::Void(*)(::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + KFMANACNDAG_BBFEOHNKDCJ_OFFSET))(DOHEALAGLKN, HONEKJNEPIC);
	}

	static ::System::Void LLGLPBOEKMO(::UnityEngine::GameObject* NDOJKFOLAPO, ::CAFOPAGNLDK* EEKAOJKGOGF, ::KFJGOMAOBLD* HHODGECEDNC, ::System::UInt32 GDOFJMKLELG, ::System::Boolean PBJGGMDLICH, ::System::String* NEKPEMLIIFG)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::CAFOPAGNLDK*, ::KFJGOMAOBLD*, ::System::UInt32, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + KFMANACNDAG_LLGLPBOEKMO_OFFSET))(NDOJKFOLAPO, EEKAOJKGOGF, HHODGECEDNC, GDOFJMKLELG, PBJGGMDLICH, NEKPEMLIIFG);
	}

	static ::System::Single AAKCDLLBCDN(::System::Boolean KILLDEOFHEA)
	{
		return ((::System::Single(*)(::System::Boolean))((::PBYTE)hIl2Cpp + KFMANACNDAG_AAKCDLLBCDN_OFFSET))(KILLDEOFHEA);
	}

	static ::System::Boolean DGHGLAKFLDB(::System::Int32 EODNLNKHOHF)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + KFMANACNDAG_DGHGLAKFLDB_OFFSET))(EODNLNKHOHF);
	}

	static ::System::Void HGGLJIEHHLA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_HGGLJIEHHLA_OFFSET))();
	}

	static ::Cysharp::Threading::Tasks::UniTask IHEMIKPDMIJ(::System::Single NBEGCDAHBFN, ::System::Boolean OBLHKGBBHBA)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + KFMANACNDAG_IHEMIKPDMIJ_OFFSET))(NBEGCDAHBFN, OBLHKGBBHBA);
	}

	static ::System::Void GNBHFODHNED(::System::Int32 GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + KFMANACNDAG_GNBHFODHNED_OFFSET))(GLOKBHBFPLB);
	}

	static ::System::Void JJMMMGKFOAA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_JJMMMGKFOAA_OFFSET))();
	}

	static ::System::Boolean OHGDBNEJHEP()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_OHGDBNEJHEP_OFFSET))();
	}

	static ::System::Void OCLHLDPCABD(::System::UInt32 JDJHONKJOHM, ::MoleMole::FlowCanvas::Nodes::EntityDieCheckType FFHHKJIMFMC)
	{
		return ((::System::Void(*)(::System::UInt32, ::MoleMole::FlowCanvas::Nodes::EntityDieCheckType))((::PBYTE)hIl2Cpp + KFMANACNDAG_OCLHLDPCABD_OFFSET))(JDJHONKJOHM, FFHHKJIMFMC);
	}

	static ::System::Boolean AOFHCGOFJLI(::MoleMole::MonoSpawnPoint* FCJLLLOAHFO)
	{
		return ((::System::Boolean(*)(::MoleMole::MonoSpawnPoint*))((::PBYTE)hIl2Cpp + KFMANACNDAG_AOFHCGOFJLI_OFFSET))(FCJLLLOAHFO);
	}

	static ::System::Int32 GHOCMHPBPEG(::System::Int32 MOIBKBMAHMD)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + KFMANACNDAG_GHOCMHPBPEG_OFFSET))(MOIBKBMAHMD);
	}

	static ::System::Void CKBFMNPHFMJ(::System::String* DIPAMCOIFKL, ::UnityEngine::LogType KHKOBEJFFNF, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::System::String*, ::UnityEngine::LogType, ::System::String*))((::PBYTE)hIl2Cpp + KFMANACNDAG_CKBFMNPHFMJ_OFFSET))(DIPAMCOIFKL, KHKOBEJFFNF, GDNBCIDDGGF);
	}

	static ::System::Void OGBNABOJOIA(::KFMANACNDAG_COLGOPGJJJK& param_0)
	{
		return ((::System::Void(*)(::KFMANACNDAG_COLGOPGJJJK&))((::PBYTE)hIl2Cpp + KFMANACNDAG_OGBNABOJOIA_OFFSET))(param_0);
	}

	static ::System::Void MMNDBEKEJMA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_MMNDBEKEJMA_OFFSET))();
	}

	static ::FKMNMEMACEC* NHDIDFOFPFM()
	{
		return ((::FKMNMEMACEC*(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_NHDIDFOFPFM_OFFSET))();
	}

	static ::System::Boolean JKNNCPKLINB(::System::Collections::Generic::List_1<::System::String*>* JIABBLMPECO)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + KFMANACNDAG_JKNNCPKLINB_OFFSET))(JIABBLMPECO);
	}

	static ::System::Void FEBECPMOBNB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_FEBECPMOBNB_OFFSET))();
	}

	static ::System::Collections::Generic::IEnumerator_1<::System::Single>* PJEGHBOMCKO(::System::Single GPAJDCEOEHO, ::System::Action* EDKAABDBFPM, ::System::Boolean MABGGAJMHLA)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::System::Single, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + KFMANACNDAG_PJEGHBOMCKO_OFFSET))(GPAJDCEOEHO, EDKAABDBFPM, MABGGAJMHLA);
	}

	static ::System::Void PAEFJIJEILP(::MoleMole::Battle::Entity* BOFIKMGHDHJ)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KFMANACNDAG_PAEFJIJEILP_OFFSET))(BOFIKMGHDHJ);
	}

	static ::System::Void BPPEFAEGPDP_1(::System::Collections::Generic::List_1<::System::Int32>* NKALFKLHADC)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + KFMANACNDAG_BPPEFAEGPDP_1_OFFSET))(NKALFKLHADC);
	}

	static ::System::Boolean ODKJPCFMFAE(::System::String* DEGFEPAIIAC, ::System::Int32 OFOMADLMLEM, ::System::Boolean NLFNPIKNHJA)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + KFMANACNDAG_ODKJPCFMFAE_OFFSET))(DEGFEPAIIAC, OFOMADLMLEM, NLFNPIKNHJA);
	}
};
