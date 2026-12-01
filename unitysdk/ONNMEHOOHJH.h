#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/UnityEngine/Vector2.h"

class CCMDIFAFKPB;
class CNNJFLMAOIE;
class DONOOBFGJMF;
class GBHCMBOFFDL;
class IDFMBCDGMJC;
class JCLOKDEPJPI;
namespace MoleMole { class UIAllroundGeneralTutorialPopWindowController; }
namespace MoleMole { class UIBaseController; }
namespace System { class Action; }
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }

#define ONNMEHOOHJH_AAMHEOOEDJF_OFFSET UNITYSDK_OFFSET(0x143F6AA0)
#define ONNMEHOOHJH_AFMPDKOOBFN_OFFSET UNITYSDK_OFFSET(0x143F7D90)
#define ONNMEHOOHJH_AIDBDKDLKMG_OFFSET UNITYSDK_OFFSET(0x143F69E0)
#define ONNMEHOOHJH_ALPDLGKCLPK_OFFSET UNITYSDK_OFFSET(0x143F5060)
#define ONNMEHOOHJH_ANMBJCAACMP_OFFSET UNITYSDK_OFFSET(0x143F5CB0)
#define ONNMEHOOHJH_BNBFOBMLFCI_OFFSET UNITYSDK_OFFSET(0x143F65B0)
#define ONNMEHOOHJH_BPDBDELDHJM_OFFSET UNITYSDK_OFFSET(0x143F69D0)
#define ONNMEHOOHJH_CANGNGEADBA_OFFSET UNITYSDK_OFFSET(0x143F7780)
#define ONNMEHOOHJH_CBFNFGBLCKN_OFFSET UNITYSDK_OFFSET(0x143F3240)
#define ONNMEHOOHJH_CBLALMEEEGB_OFFSET UNITYSDK_OFFSET(0x143F5E10)
#define ONNMEHOOHJH_CDDNPBMKODE_OFFSET UNITYSDK_OFFSET(0x143F5F30)
#define ONNMEHOOHJH_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x143F85F0)
#define ONNMEHOOHJH_CFLFAFCJMOO_OFFSET UNITYSDK_OFFSET(0x143F85E0)
#define ONNMEHOOHJH_CFOKDPFCOIP_OFFSET UNITYSDK_OFFSET(0x143F7260)
#define ONNMEHOOHJH_CHIILOADIMA_OFFSET UNITYSDK_OFFSET(0x143F7340)
#define ONNMEHOOHJH_CJPBGFOCPNN_OFFSET UNITYSDK_OFFSET(0x143F4840)
#define ONNMEHOOHJH_CMNKOBLHJEH_OFFSET UNITYSDK_OFFSET(0x143F1F80)
#define ONNMEHOOHJH_COCELHCGHKM_OFFSET UNITYSDK_OFFSET(0x143F1F00)
#define ONNMEHOOHJH_COLJGIKIMME_OFFSET UNITYSDK_OFFSET(0x143F7BF0)
#define ONNMEHOOHJH_DADNLLCIOFJ_OFFSET UNITYSDK_OFFSET(0x143F6770)
#define ONNMEHOOHJH_DEGODDAAEEC_OFFSET UNITYSDK_OFFSET(0x143F3CD0)
#define ONNMEHOOHJH_DGNIOIKMLMA_OFFSET UNITYSDK_OFFSET(0x143F65A0)
#define ONNMEHOOHJH_DLLKOGMKKBI_OFFSET UNITYSDK_OFFSET(0x143F6780)
#define ONNMEHOOHJH_DOJLCNIFACL_OFFSET UNITYSDK_OFFSET(0x143F4350)
#define ONNMEHOOHJH_EFKACEINOKO_OFFSET UNITYSDK_OFFSET(0x143F4830)
#define ONNMEHOOHJH_EIFEMPFLOEO_OFFSET UNITYSDK_OFFSET(0x143F6C30)
#define ONNMEHOOHJH_EKOIJJAGPOH_OFFSET UNITYSDK_OFFSET(0x143F2300)
#define ONNMEHOOHJH_EOLCNPHHMON_OFFSET UNITYSDK_OFFSET(0x143F6410)
#define ONNMEHOOHJH_EOLPEEGLJBB_OFFSET UNITYSDK_OFFSET(0x143F7DA0)
#define ONNMEHOOHJH_FGMOOINDHJK_OFFSET UNITYSDK_OFFSET(0x143F7180)
#define ONNMEHOOHJH_FOKAGOJBAAE_OFFSET UNITYSDK_OFFSET(0x143F66E0)
#define ONNMEHOOHJH_GJLPHBCNHGK_OFFSET UNITYSDK_OFFSET(0x143F85B0)
#define ONNMEHOOHJH_GKAJNECBGLK_OFFSET UNITYSDK_OFFSET(0x143F38F0)
#define ONNMEHOOHJH_GMBNGIJFNBK_OFFSET UNITYSDK_OFFSET(0x143F5260)
#define ONNMEHOOHJH_GPOLILGMKJF_OFFSET UNITYSDK_OFFSET(0x143F3CC0)
#define ONNMEHOOHJH_HABGKMANJHK_OFFSET UNITYSDK_OFFSET(0x143F7E70)
#define ONNMEHOOHJH_HABNHPHIDNN_OFFSET UNITYSDK_OFFSET(0x143F4790)
#define ONNMEHOOHJH_HAGPHIINGEP_OFFSET UNITYSDK_OFFSET(0x143F7270)
#define ONNMEHOOHJH_HBBHAPLHEHI_OFFSET UNITYSDK_OFFSET(0x143F4F90)
#define ONNMEHOOHJH_HFJAJKGPOFA_OFFSET UNITYSDK_OFFSET(0x143F7470)
#define ONNMEHOOHJH_HKMPIFNNPFL_OFFSET UNITYSDK_OFFSET(0x143F85D0)
#define ONNMEHOOHJH_HMPJLBJANCG_OFFSET UNITYSDK_OFFSET(0x143F59E0)
#define ONNMEHOOHJH_IBBNGPFDLOE_OFFSET UNITYSDK_OFFSET(0x143F7330)
#define ONNMEHOOHJH_IDODIFCJPKM_OFFSET UNITYSDK_OFFSET(0x143F82C0)
#define ONNMEHOOHJH_IEKFKFOBPGG_OFFSET UNITYSDK_OFFSET(0x143F5120)
#define ONNMEHOOHJH_IHPAEKPDIPF_OFFSET UNITYSDK_OFFSET(0x143F69F0)
#define ONNMEHOOHJH_IJOIHFDNEKC_OFFSET UNITYSDK_OFFSET(0x143F6590)
#define ONNMEHOOHJH_JAAKMIBNDCJ_OFFSET UNITYSDK_OFFSET(0x143F5550)
#define ONNMEHOOHJH_JHDLGOBKNPC_OFFSET UNITYSDK_OFFSET(0x143F6E10)
#define ONNMEHOOHJH_JLCONIIGANM_OFFSET UNITYSDK_OFFSET(0x143F5E00)
#define ONNMEHOOHJH_KFOKJPIIIHF_OFFSET UNITYSDK_OFFSET(0x143F6FE0)
#define ONNMEHOOHJH_KJCJMBFDOAF_OFFSET UNITYSDK_OFFSET(0x143F75E0)
#define ONNMEHOOHJH_KJOMOIIJBAI_OFFSET UNITYSDK_OFFSET(0x143F16A0)
#define ONNMEHOOHJH_KLFDMHJOEIL_OFFSET UNITYSDK_OFFSET(0x143F56D0)
#define ONNMEHOOHJH_KPKDOKCCKEM_OFFSET UNITYSDK_OFFSET(0x143F79F0)
#define ONNMEHOOHJH_LAIGMDBGNPK_OFFSET UNITYSDK_OFFSET(0x143F3890)
#define ONNMEHOOHJH_LAJJDIHLCLL_OFFSET UNITYSDK_OFFSET(0x143F42A0)
#define ONNMEHOOHJH_LALEPCENFIL_OFFSET UNITYSDK_OFFSET(0x143F4D10)
#define ONNMEHOOHJH_LNNBNDJNEMP_OFFSET UNITYSDK_OFFSET(0x143F5540)
#define ONNMEHOOHJH_MFJKNOCDEAG_OFFSET UNITYSDK_OFFSET(0x143F3120)
#define ONNMEHOOHJH_MGDHBLFPBBO_OFFSET UNITYSDK_OFFSET(0x143F4F80)
#define ONNMEHOOHJH_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x143F8520)
#define ONNMEHOOHJH_MJOHMJHLOHA_OFFSET UNITYSDK_OFFSET(0x143F8680)
#define ONNMEHOOHJH_MODGICPHJPL_OFFSET UNITYSDK_OFFSET(0x143F7050)
#define ONNMEHOOHJH_MPICGNOLOEN_OFFSET UNITYSDK_OFFSET(0x143F3830)
#define ONNMEHOOHJH_MPNDJKACEFM_OFFSET UNITYSDK_OFFSET(0x143F3530)
#define ONNMEHOOHJH_NAMMCOPBBKK_OFFSET UNITYSDK_OFFSET(0x143F7BA0)
#define ONNMEHOOHJH_NOFPFCGIJEP_OFFSET UNITYSDK_OFFSET(0x143F7AC0)
#define ONNMEHOOHJH_OHAJKGAMELJ_OFFSET UNITYSDK_OFFSET(0x143F6390)
#define ONNMEHOOHJH_OJKHOBAGJAJ_OFFSET UNITYSDK_OFFSET(0x143F85C0)
#define ONNMEHOOHJH_OJODCNPNCAI_OFFSET UNITYSDK_OFFSET(0x143F8710)
#define ONNMEHOOHJH_ONKNOKGFAJG_OFFSET UNITYSDK_OFFSET(0x143F81F0)
#define ONNMEHOOHJH_ONNGHINJDKD_OFFSET UNITYSDK_OFFSET(0x143F82D0)
#define ONNMEHOOHJH_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x143F1770)
#define ONNMEHOOHJH_ONSTART_OFFSET UNITYSDK_OFFSET(0x143F1130)
#define ONNMEHOOHJH_OOPBGJNLGIB_OFFSET UNITYSDK_OFFSET(0x143F5950)
#define ONNMEHOOHJH_PDFIHBHOMLM_OFFSET UNITYSDK_OFFSET(0x143F5070)
#define ONNMEHOOHJH_PLMKCIILPJA_OFFSET UNITYSDK_OFFSET(0x143F54E0)
#define ONNMEHOOHJH__CCTOR_OFFSET UNITYSDK_OFFSET(0x143F3C80)
#define ONNMEHOOHJH__CTOR_OFFSET UNITYSDK_OFFSET(0x143F3A60)

inline static constexpr unsigned int ONNMEHOOHJH_TypeDefinitionIndex = 58499;

class ONNMEHOOHJH : public ::MNAGDKLJNFF
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_CNPMIDOFNAC()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(ONNMEHOOHJH_TypeDefinitionIndex)->GetStaticField(0x15640);
	}
	// static const ::System::Int32 ANFJCBMOBNJ = 0x432380; // 0x0
	// static const ::System::Int32 JACGDGMIADD = 0x1; // 0x0
	::CNNJFLMAOIE* _GJMBHEFHBOM_k__BackingField; // 0x18
	::System::Collections::Generic::List_1<::IDFMBCDGMJC*>* _ANACFDEKCDF_k__BackingField; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _JCHHKHJDBNK_k__BackingField; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* EMBDGFMDBND; // 0x30
	::System::Collections::Generic::List_1<::IDFMBCDGMJC*>* _EINEAKILHBN_k__BackingField; // 0x38
	::System::Threading::CancellationTokenSource* MAMBHMDODJE; // 0x40
	::CNNJFLMAOIE* _HNDECIFDCPG_k__BackingField; // 0x48
	::CNNJFLMAOIE* _BIDLADJJNDE_k__BackingField; // 0x50
	::System::Collections::Generic::HashSet_1<::System::UInt32>* _ENGFKNKJPPJ_k__BackingField; // 0x58
	::System::Collections::Generic::HashSet_1<::System::UInt32>* HADHHIAKJHP; // 0x60
	::CNNJFLMAOIE* _CCLIADADLPB_k__BackingField; // 0x68
	::CCMDIFAFKPB* BPKBIDPDBNB; // 0x70
	::JCLOKDEPJPI* _KHLAPHNBOJM_k__BackingField; // 0x78
	::System::Collections::Generic::List_1<::GBHCMBOFFDL*>* _GNJCNFEHLAI_k__BackingField; // 0x80
	::System::Boolean ADNDJMGKILI; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ONNMEHOOHJH__CCTOR_OFFSET))();
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_ONSTART_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_ONSHUTDOWN_OFFSET))(this);
	}

	::System::Void COCELHCGHKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_COCELHCGHKM_OFFSET))(this);
	}

	::System::Void MFJKNOCDEAG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_MFJKNOCDEAG_OFFSET))(this);
	}

	::CNNJFLMAOIE* GPOLILGMKJF()
	{
		return ((::CNNJFLMAOIE*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_GPOLILGMKJF_OFFSET))(this);
	}

	::System::Void DEGODDAAEEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_DEGODDAAEEC_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* DOJLCNIFACL()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_DOJLCNIFACL_OFFSET))(this);
	}

	::System::Boolean HABNHPHIDNN(::System::UInt32 CODNLANOBHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_HABNHPHIDNN_OFFSET))(this, CODNLANOBHG);
	}

	::System::Void EFKACEINOKO(::CNNJFLMAOIE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::CNNJFLMAOIE*))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_EFKACEINOKO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean CJPBGFOCPNN(::System::Int32 LCEPGOEFNCI, ::System::Action* MFJDDAMMHLM, ::System::Boolean DCPJGBAMIOE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_CJPBGFOCPNN_OFFSET))(this, LCEPGOEFNCI, MFJDDAMMHLM, DCPJGBAMIOE);
	}

	::System::Collections::Generic::List_1<::IDFMBCDGMJC*>* MGDHBLFPBBO()
	{
		return ((::System::Collections::Generic::List_1<::IDFMBCDGMJC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_MGDHBLFPBBO_OFFSET))(this);
	}

	::IDFMBCDGMJC* HBBHAPLHEHI(::System::Int32 NAOOJMBJMCH)
	{
		return ((::IDFMBCDGMJC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_HBBHAPLHEHI_OFFSET))(this, NAOOJMBJMCH);
	}

	::System::Void ALPDLGKCLPK(::CNNJFLMAOIE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::CNNJFLMAOIE*))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_ALPDLGKCLPK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PDFIHBHOMLM(::System::UInt32 JJDLAGDKAFE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_PDFIHBHOMLM_OFFSET))(this, JJDLAGDKAFE);
	}

	::System::Boolean GMBNGIJFNBK(::System::Int32 IMABEPIIOFM, ::System::Boolean MKPIHBBHFBL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_GMBNGIJFNBK_OFFSET))(this, IMABEPIIOFM, MKPIHBBHFBL);
	}

	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* PLMKCIILPJA()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_PLMKCIILPJA_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::IDFMBCDGMJC*>* LNNBNDJNEMP()
	{
		return ((::System::Collections::Generic::List_1<::IDFMBCDGMJC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_LNNBNDJNEMP_OFFSET))(this);
	}

	::System::Void GKAJNECBGLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_GKAJNECBGLK_OFFSET))(this);
	}

	::MoleMole::UIAllroundGeneralTutorialPopWindowController* LALEPCENFIL(::System::Int32 LCEPGOEFNCI, ::System::Action* BMBJIEEFHLF)
	{
		return ((::MoleMole::UIAllroundGeneralTutorialPopWindowController*(*)(::PVOID, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_LALEPCENFIL_OFFSET))(this, LCEPGOEFNCI, BMBJIEEFHLF);
	}

	::System::Void KLFDMHJOEIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_KLFDMHJOEIL_OFFSET))(this);
	}

	static ::System::Boolean HMPJLBJANCG(::System::Int32 CODNLANOBHG)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_HMPJLBJANCG_OFFSET))(CODNLANOBHG);
	}

	static ::System::Int32 ANMBJCAACMP(::System::Int32 JIHDGCFLHGI)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_ANMBJCAACMP_OFFSET))(JIHDGCFLHGI);
	}

	::System::Void JLCONIIGANM(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_JLCONIIGANM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CBLALMEEEGB(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_CBLALMEEEGB_OFFSET))(this, JKPKOLGAMFD);
	}

	::CCMDIFAFKPB* OHAJKGAMELJ()
	{
		return ((::CCMDIFAFKPB*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_OHAJKGAMELJ_OFFSET))(this);
	}

	::System::Boolean EOLCNPHHMON(::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* NCODEDPLIIF, ::System::Action* MFJDDAMMHLM, ::System::Boolean DCPJGBAMIOE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_EOLCNPHHMON_OFFSET))(this, NCODEDPLIIF, MFJDDAMMHLM, DCPJGBAMIOE);
	}

	::System::Void IJOIHFDNEKC(::System::Collections::Generic::List_1<::IDFMBCDGMJC*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::IDFMBCDGMJC*>*))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_IJOIHFDNEKC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CBFNFGBLCKN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_CBFNFGBLCKN_OFFSET))(this);
	}

	::System::Void DGNIOIKMLMA(::System::Collections::Generic::List_1<::GBHCMBOFFDL*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::GBHCMBOFFDL*>*))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_DGNIOIKMLMA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean BNBFOBMLFCI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_BNBFOBMLFCI_OFFSET))(this);
	}

	::System::Void FOKAGOJBAAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_FOKAGOJBAAE_OFFSET))(this);
	}

	::System::Void KJOMOIIJBAI(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_KJOMOIIJBAI_OFFSET))(this, JKPKOLGAMFD);
	}

	::JCLOKDEPJPI* DADNLLCIOFJ()
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_DADNLLCIOFJ_OFFSET))(this);
	}

	::System::Void DLLKOGMKKBI(::DONOOBFGJMF* MMHHNMOPBMM)
	{
		return ((::System::Void(*)(::PVOID, ::DONOOBFGJMF*))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_DLLKOGMKKBI_OFFSET))(this, MMHHNMOPBMM);
	}

	::System::Void BPDBDELDHJM(::System::Collections::Generic::HashSet_1<::System::UInt32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_BPDBDELDHJM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AIDBDKDLKMG(::CNNJFLMAOIE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::CNNJFLMAOIE*))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_AIDBDKDLKMG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IHPAEKPDIPF(::System::Int32 LJNBFIJMDBG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_IHPAEKPDIPF_OFFSET))(this, LJNBFIJMDBG);
	}

	::System::Boolean AAMHEOOEDJF(::MoleMole::UIBaseController* MEFDFALCAME, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* NCODEDPLIIF, ::System::Action* MFJDDAMMHLM, ::System::Boolean DCPJGBAMIOE)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIBaseController*, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_AAMHEOOEDJF_OFFSET))(this, MEFDFALCAME, NCODEDPLIIF, MFJDDAMMHLM, DCPJGBAMIOE);
	}

	::System::Void EIFEMPFLOEO(::System::Int32 EJEDIOJICMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_EIFEMPFLOEO_OFFSET))(this, EJEDIOJICMF);
	}

	::System::Boolean JHDLGOBKNPC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_JHDLGOBKNPC_OFFSET))(this);
	}

	::System::Boolean KFOKJPIIIHF(::System::Int32 GNOEIEDEIJO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_KFOKJPIIIHF_OFFSET))(this, GNOEIEDEIJO);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> FGMOOINDHJK(::MoleMole::UIBaseController* MEFDFALCAME, ::System::Int32 LCEPGOEFNCI, ::System::Boolean DCPJGBAMIOE)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::MoleMole::UIBaseController*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_FGMOOINDHJK_OFFSET))(this, MEFDFALCAME, LCEPGOEFNCI, DCPJGBAMIOE);
	}

	::System::Void CFOKDPFCOIP(::System::Collections::Generic::List_1<::IDFMBCDGMJC*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::IDFMBCDGMJC*>*))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_CFOKDPFCOIP_OFFSET))(this, HNKPIJBBEMN);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> HAGPHIINGEP(::System::Int32 LCEPGOEFNCI, ::System::Boolean DCPJGBAMIOE)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_HAGPHIINGEP_OFFSET))(this, LCEPGOEFNCI, DCPJGBAMIOE);
	}

	::CNNJFLMAOIE* IBBNGPFDLOE()
	{
		return ((::CNNJFLMAOIE*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_IBBNGPFDLOE_OFFSET))(this);
	}

	::UnityEngine::Vector2 CHIILOADIMA()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_CHIILOADIMA_OFFSET))(this);
	}

	::System::Boolean HFJAJKGPOFA(::System::Boolean NEPACNEJNFB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_HFJAJKGPOFA_OFFSET))(this, NEPACNEJNFB);
	}

	::System::Void KJCJMBFDOAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_KJCJMBFDOAF_OFFSET))(this);
	}

	::System::UInt32 IEKFKFOBPGG(::System::UInt32 JJDLAGDKAFE)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_IEKFKFOBPGG_OFFSET))(this, JJDLAGDKAFE);
	}

	::System::Void CMNKOBLHJEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_CMNKOBLHJEH_OFFSET))(this);
	}

	static ::System::UInt32 CANGNGEADBA()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + ONNMEHOOHJH_CANGNGEADBA_OFFSET))();
	}

	::System::Void JAAKMIBNDCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_JAAKMIBNDCJ_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> KPKDOKCCKEM(::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* NCODEDPLIIF, ::System::Boolean DCPJGBAMIOE)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_KPKDOKCCKEM_OFFSET))(this, NCODEDPLIIF, DCPJGBAMIOE);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> NOFPFCGIJEP(::MoleMole::UIBaseController* MEFDFALCAME, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* NCODEDPLIIF, ::System::Boolean DCPJGBAMIOE)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::MoleMole::UIBaseController*, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_NOFPFCGIJEP_OFFSET))(this, MEFDFALCAME, NCODEDPLIIF, DCPJGBAMIOE);
	}

	::System::Void NAMMCOPBBKK(::System::EventArgs* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_NAMMCOPBBKK_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Collections::Generic::List_1<::System::Int32>* COLJGIKIMME()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_COLJGIKIMME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GBHCMBOFFDL*>* AFMPDKOOBFN()
	{
		return ((::System::Collections::Generic::List_1<::GBHCMBOFFDL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_AFMPDKOOBFN_OFFSET))(this);
	}

	static ::ONNMEHOOHJH* EOLPEEGLJBB()
	{
		return ((::ONNMEHOOHJH*(*)())((::PBYTE)hIl2Cpp + ONNMEHOOHJH_EOLPEEGLJBB_OFFSET))();
	}

	::GBHCMBOFFDL* MODGICPHJPL(::System::Int32 NAOOJMBJMCH)
	{
		return ((::GBHCMBOFFDL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_MODGICPHJPL_OFFSET))(this, NAOOJMBJMCH);
	}

	::System::Void MPNDJKACEFM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_MPNDJKACEFM_OFFSET))(this);
	}

	static ::System::Void HABGKMANJHK(::System::Collections::Generic::List_1<::System::Int32>* CMBPCBDEAIJ)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_HABGKMANJHK_OFFSET))(CMBPCBDEAIJ);
	}

	::System::Void MPICGNOLOEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_MPICGNOLOEN_OFFSET))(this);
	}

	::System::Int32 ONKNOKGFAJG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_ONKNOKGFAJG_OFFSET))(this);
	}

	::System::Void CDDNPBMKODE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_CDDNPBMKODE_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* IDODIFCJPKM()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_IDODIFCJPKM_OFFSET))(this);
	}

	::System::Boolean ONNGHINJDKD(::MoleMole::UIBaseController* MEFDFALCAME, ::System::Int32 LCEPGOEFNCI, ::System::Action* MFJDDAMMHLM, ::System::Boolean DCPJGBAMIOE)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIBaseController*, ::System::Int32, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_ONNGHINJDKD_OFFSET))(this, MEFDFALCAME, LCEPGOEFNCI, MFJDDAMMHLM, DCPJGBAMIOE);
	}

	::IDFMBCDGMJC* OOPBGJNLGIB()
	{
		return ((::IDFMBCDGMJC*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_OOPBGJNLGIB_OFFSET))(this);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_MHJLNELDCEP_OFFSET))(this);
	}

	::System::Void GJLPHBCNHGK(::CNNJFLMAOIE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::CNNJFLMAOIE*))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_GJLPHBCNHGK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LAIGMDBGNPK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_LAIGMDBGNPK_OFFSET))(this);
	}

	::CNNJFLMAOIE* OJKHOBAGJAJ()
	{
		return ((::CNNJFLMAOIE*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_OJKHOBAGJAJ_OFFSET))(this);
	}

	::System::Collections::Generic::HashSet_1<::System::UInt32>* HKMPIFNNPFL()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_HKMPIFNNPFL_OFFSET))(this);
	}

	::System::Void CFLFAFCJMOO(::JCLOKDEPJPI* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JCLOKDEPJPI*))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_CFLFAFCJMOO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void MJOHMJHLOHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_MJOHMJHLOHA_OFFSET))(this);
	}

	::System::Void EKOIJJAGPOH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_EKOIJJAGPOH_OFFSET))(this);
	}

	::System::Boolean LAJJDIHLCLL(::GBHCMBOFFDL* GBHIOJNDKEM, ::System::UInt32 LJNBFIJMDBG)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBHCMBOFFDL*, ::System::UInt32))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_LAJJDIHLCLL_OFFSET))(this, GBHIOJNDKEM, LJNBFIJMDBG);
	}

	::CNNJFLMAOIE* OJODCNPNCAI()
	{
		return ((::CNNJFLMAOIE*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_OJODCNPNCAI_OFFSET))(this);
	}
};
