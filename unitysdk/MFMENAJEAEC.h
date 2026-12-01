#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoScript/HollowGridLink.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/MFMENAJEAEC_BBGDNFJDCIE.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/Vector2Int.h"

class BLCKPJOIGAD;
class EPMAEMHNBDJ;
class FKGOKCCLNHN;
class FLIAIFKGEGI;
class FNCAJPKKGHO;
class FOFBHJFDJGP;
class KBAJDIODLMA;
class KOGFHPBHJLL;
class MFMENAJEAEC_CNNCFHAKGHC;
class MMBBJPKNCOJ;
class PHIMGLBKDJL;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace MoleMole { class UIHollowMainPageController; }
namespace MoleMole::Config { class ConfigHollowChessboard; }
namespace MoleMole::Config { class ConfigHollowChessboard_ChessEffectBase; }
namespace MoleMole::Config { class ConfigHollowChessboard_ChessEffectBigTVMoveRunContext; }
namespace MoleMole::Config { class ConfigHollowChessboard_ChessEffectRunContextBase; }
namespace MoleMole::Config { class ConfigHollowChessboard_MoveXY; }
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MFMENAJEAEC_ACCBBCOCLPC_OFFSET UNITYSDK_OFFSET(0x13DD03B0)
#define MFMENAJEAEC_ANJPPLDHMNJ_OFFSET UNITYSDK_OFFSET(0x13DD0F30)
#define MFMENAJEAEC_AOELKNFBDFD_OFFSET UNITYSDK_OFFSET(0x13DCF1B0)
#define MFMENAJEAEC_APMNBJCKHPM_OFFSET UNITYSDK_OFFSET(0x13DD0880)
#define MFMENAJEAEC_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x13DCC740)
#define MFMENAJEAEC_BBDDHOAAOBB_OFFSET UNITYSDK_OFFSET(0x13DCEC60)
#define MFMENAJEAEC_BHGINLJJDIH_OFFSET UNITYSDK_OFFSET(0x13DCF770)
#define MFMENAJEAEC_BMJJMHJFMJC_OFFSET UNITYSDK_OFFSET(0x13DCFF10)
#define MFMENAJEAEC_CALILJHKMGJ_OFFSET UNITYSDK_OFFSET(0x13DD0970)
#define MFMENAJEAEC_CCBGGNJLGMK_OFFSET UNITYSDK_OFFSET(0x13DD16D0)
#define MFMENAJEAEC_CMIOJHEMEBE_OFFSET UNITYSDK_OFFSET(0x13DCD920)
#define MFMENAJEAEC_COGLOBPOLLK_OFFSET UNITYSDK_OFFSET(0x13DD0630)
#define MFMENAJEAEC_CPICHHBCDOJ_OFFSET UNITYSDK_OFFSET(0x13DD06E0)
#define MFMENAJEAEC_DHFKHJFGBKA_OFFSET UNITYSDK_OFFSET(0x13DCE340)
#define MFMENAJEAEC_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x13DCC800)
#define MFMENAJEAEC_DMEPLOGGNPH_OFFSET UNITYSDK_OFFSET(0x13DD1220)
#define MFMENAJEAEC_DMNIOLOFGJL_OFFSET UNITYSDK_OFFSET(0x13DCC3D0)
#define MFMENAJEAEC_EIEEJMJNPCG_OFFSET UNITYSDK_OFFSET(0x13DCEF10)
#define MFMENAJEAEC_EIGJOGFCAJO_OFFSET UNITYSDK_OFFSET(0x13DCE060)
#define MFMENAJEAEC_EKHIADIGPDD_OFFSET UNITYSDK_OFFSET(0x13DCF7C0)
#define MFMENAJEAEC_ENODBJAGIMI_OFFSET UNITYSDK_OFFSET(0x13DCFBA0)
#define MFMENAJEAEC_FFKLCGFDAOB_OFFSET UNITYSDK_OFFSET(0x13DD0420)
#define MFMENAJEAEC_FGJEANNKOPG_OFFSET UNITYSDK_OFFSET(0x13DD04F0)
#define MFMENAJEAEC_GKOFHFNOLMI_OFFSET UNITYSDK_OFFSET(0x13DCFCC0)
#define MFMENAJEAEC_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x13DCBF40)
#define MFMENAJEAEC_IEIOCJLDBIJ_OFFSET UNITYSDK_OFFSET(0x13DCD0E0)
#define MFMENAJEAEC_IGLKPHALMNC_OFFSET UNITYSDK_OFFSET(0x13DD3B10)
#define MFMENAJEAEC_IHJNIOENOBM_OFFSET UNITYSDK_OFFSET(0x13DCE470)
#define MFMENAJEAEC_IKJKOKLHINL_OFFSET UNITYSDK_OFFSET(0x13DD0410)
#define MFMENAJEAEC_IPONDHHAIBJ_OFFSET UNITYSDK_OFFSET(0x13DCC420)
#define MFMENAJEAEC_JAKDICNDCHK_OFFSET UNITYSDK_OFFSET(0x13DD1260)
#define MFMENAJEAEC_KDCPPPPCCKG_OFFSET UNITYSDK_OFFSET(0x13DD28E0)
#define MFMENAJEAEC_KPAHJIACGIL_OFFSET UNITYSDK_OFFSET(0x13DCD620)
#define MFMENAJEAEC_LECJLJIHBHB_OFFSET UNITYSDK_OFFSET(0x13DD25D0)
#define MFMENAJEAEC_LFFBOKOPAJL_OFFSET UNITYSDK_OFFSET(0x13DCBD00)
#define MFMENAJEAEC_LHPMGCFBDHM_OFFSET UNITYSDK_OFFSET(0x13DCCBE0)
#define MFMENAJEAEC_MIDEOMMMAPG_OFFSET UNITYSDK_OFFSET(0x13DD00A0)
#define MFMENAJEAEC_MINBJEBEKDP_OFFSET UNITYSDK_OFFSET(0x13DCFD70)
#define MFMENAJEAEC_MJBIAOOOHME_OFFSET UNITYSDK_OFFSET(0x13DD0AE0)
#define MFMENAJEAEC_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x13DCEE80)
#define MFMENAJEAEC_NBMEOPIOFGB_OFFSET UNITYSDK_OFFSET(0x13DCF650)
#define MFMENAJEAEC_NEGIMFLONKF_OFFSET UNITYSDK_OFFSET(0x13DCD8A0)
#define MFMENAJEAEC_NKMJNNPJPLK_OFFSET UNITYSDK_OFFSET(0x13DCBF90)
#define MFMENAJEAEC_NOFDDDCJEGN_OFFSET UNITYSDK_OFFSET(0x13DCC890)
#define MFMENAJEAEC_OCPNLGOEPLB_OFFSET UNITYSDK_OFFSET(0x13DCF0E0)
#define MFMENAJEAEC_PLPMFMDDEFH_OFFSET UNITYSDK_OFFSET(0x13DCF8E0)
#define MFMENAJEAEC__CTOR_OFFSET UNITYSDK_OFFSET(0x13DCBAD0)

inline static constexpr unsigned int MFMENAJEAEC_TypeDefinitionIndex = 58737;

class MFMENAJEAEC
{
public:
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* AOKJJPLKNDF; // 0x30
	::MoleMole::HollowChessboard::HollowEntity* MFPOMABEFHG; // 0x38
	::MoleMole::Config::ConfigHollowChessboard* INJMFJHCBNE; // 0x40
	::System::Collections::Generic::List_1<::Cysharp::Threading::Tasks::UniTaskCompletionSource*>* BGJPHDIIOON; // 0x48
	::System::Collections::Generic::List_1<::Cysharp::Threading::Tasks::UniTaskCompletionSource*>* JNFNIHBOHBM; // 0x50
	::System::Collections::Generic::List_1<::Cysharp::Threading::Tasks::UniTaskCompletionSource*>* MKBPLAECMDL; // 0x58
	::Il2CppArray<::FNCAJPKKGHO*>* NGFKIKLBBOE; // 0x60
	::MFMENAJEAEC_CNNCFHAKGHC* MEODHPDLDMM; // 0x68
	::FLIAIFKGEGI* OGAAOBDNDMA; // 0x70
	::BLCKPJOIGAD* AGLEDCFHLOB; // 0x78
	::MoleMole::UIHollowMainPageController* OGBHLAHPANB; // 0x80
	::MoleMole::Config::ConfigHollowChessboard_MoveXY* FOIOBGOBCAE; // 0x88
	::System::Single PICKBAJMLPD; // 0x90
	::System::Single ODLKHDOCOJL; // 0x94
	::System::Boolean JFHEHOFCMOI; // 0x98

	::System::Void _ctor(::KOGFHPBHJLL* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::KOGFHPBHJLL*))((::PBYTE)hIl2Cpp + MFMENAJEAEC__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void LFFBOKOPAJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMENAJEAEC_LFFBOKOPAJL_OFFSET))(this);
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_ICIGKKOPOGM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void DMNIOLOFGJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMENAJEAEC_DMNIOLOFGJL_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_APNOPDLLKKA_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void DJMPFDMLMIA(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NOFDDDCJEGN(::MoleMole::HollowChessboard::HollowCell AGJLDGDKILB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + MFMENAJEAEC_NOFDDDCJEGN_OFFSET))(this, AGJLDGDKILB);
	}

	::System::Void IEIOCJLDBIJ(::MoleMole::HollowChessboard::HollowEntity* FOBNFHNBOGH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_IEIOCJLDBIJ_OFFSET))(this, FOBNFHNBOGH);
	}

	static ::MoleMole::Config::ConfigHollowChessboard_MoveXY* CMIOJHEMEBE(::FLIAIFKGEGI* FNDJFGOGKAO, ::MoleMole::Config::ConfigHollowChessboard_MoveXY* FDGBMMMEJOC, ::ProtoScript::HollowGridLink NNHAAHELAIG)
	{
		return ((::MoleMole::Config::ConfigHollowChessboard_MoveXY*(*)(::FLIAIFKGEGI*, ::MoleMole::Config::ConfigHollowChessboard_MoveXY*, ::ProtoScript::HollowGridLink))((::PBYTE)hIl2Cpp + MFMENAJEAEC_CMIOJHEMEBE_OFFSET))(FNDJFGOGKAO, FDGBMMMEJOC, NNHAAHELAIG);
	}

	static ::System::Void EIGJOGFCAJO(::MoleMole::Vector2Int DDNEJOBMOMB, ::FOFBHJFDJGP* HEFEPCMLHJJ, ::FKGOKCCLNHN* IDHPDAGHNLL, ::MFMENAJEAEC_BBGDNFJDCIE& param_3)
	{
		return ((::System::Void(*)(::MoleMole::Vector2Int, ::FOFBHJFDJGP*, ::FKGOKCCLNHN*, ::MFMENAJEAEC_BBGDNFJDCIE&))((::PBYTE)hIl2Cpp + MFMENAJEAEC_EIGJOGFCAJO_OFFSET))(DDNEJOBMOMB, HEFEPCMLHJJ, IDHPDAGHNLL, param_3);
	}

	::System::Void DHFKHJFGBKA(::Il2CppArray<::MoleMole::HollowChessboard::HollowCell>* BBIJDIOBNEA)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::MoleMole::HollowChessboard::HollowCell>*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_DHFKHJFGBKA_OFFSET))(this, BBIJDIOBNEA);
	}

	::System::Void IHJNIOENOBM(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* OLMNOBKNPHE, ::MoleMole::Vector2Int MDCIFKAMFNI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*, ::MoleMole::Vector2Int))((::PBYTE)hIl2Cpp + MFMENAJEAEC_IHJNIOENOBM_OFFSET))(this, OLMNOBKNPHE, MDCIFKAMFNI);
	}

	::FNCAJPKKGHO* NEGIMFLONKF(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::FNCAJPKKGHO*(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + MFMENAJEAEC_NEGIMFLONKF_OFFSET))(this, NFFGCGIEKIO);
	}

	static ::System::Void BBDDHOAAOBB(::MoleMole::HollowChessboard::HollowEntity* FOBNFHNBOGH, ::FOFBHJFDJGP* CKACLEINLFO, ::FKGOKCCLNHN* KFBPOGANABI)
	{
		return ((::System::Void(*)(::MoleMole::HollowChessboard::HollowEntity*, ::FOFBHJFDJGP*, ::FKGOKCCLNHN*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_BBDDHOAAOBB_OFFSET))(FOBNFHNBOGH, CKACLEINLFO, KFBPOGANABI);
	}

	::System::Void MKGPILMNMEJ(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_MKGPILMNMEJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NKMJNNPJPLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMENAJEAEC_NKMJNNPJPLK_OFFSET))(this);
	}

	static ::System::Void AOELKNFBDFD(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* EFLDMFCPIEJ, ::KBAJDIODLMA* DAKDGGJFAND, ::MFMENAJEAEC_BBGDNFJDCIE& param_2)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*, ::KBAJDIODLMA*, ::MFMENAJEAEC_BBGDNFJDCIE&))((::PBYTE)hIl2Cpp + MFMENAJEAEC_AOELKNFBDFD_OFFSET))(EFLDMFCPIEJ, DAKDGGJFAND, param_2);
	}

	::System::Void NBMEOPIOFGB(::Il2CppArray<::MoleMole::HollowChessboard::HollowCell>* CMPFMJKGKED)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::MoleMole::HollowChessboard::HollowCell>*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_NBMEOPIOFGB_OFFSET))(this, CMPFMJKGKED);
	}

	::System::Void BHGINLJJDIH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMENAJEAEC_BHGINLJJDIH_OFFSET))(this);
	}

	::System::Void PLPMFMDDEFH(::MoleMole::HollowChessboard::HollowCell AGJLDGDKILB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + MFMENAJEAEC_PLPMFMDDEFH_OFFSET))(this, AGJLDGDKILB);
	}

	::Cysharp::Threading::Tasks::UniTask ENODBJAGIMI(::MoleMole::HollowChessboard::HollowEntity* FOBNFHNBOGH)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_ENODBJAGIMI_OFFSET))(this, FOBNFHNBOGH);
	}

	::Cysharp::Threading::Tasks::UniTask GKOFHFNOLMI(::Il2CppArray<::MoleMole::HollowChessboard::HollowCell>* BBIJDIOBNEA)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::Il2CppArray<::MoleMole::HollowChessboard::HollowCell>*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_GKOFHFNOLMI_OFFSET))(this, BBIJDIOBNEA);
	}

	::Cysharp::Threading::Tasks::UniTask MINBJEBEKDP(::Cysharp::Threading::Tasks::UniTaskCompletionSource*& HLAIDGBJGCM, ::FNCAJPKKGHO* ACGLBEFEKCL, ::System::Collections::Generic::List_1<::System::Object*>* PDIGJKMBBMD, ::MoleMole::Config::ConfigHollowChessboard_ChessEffectRunContextBase* JFOCNGJBBPF, ::System::Collections::Generic::List_1<::System::Object*>* KGCGAIMKJIM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::Cysharp::Threading::Tasks::UniTaskCompletionSource*&, ::FNCAJPKKGHO*, ::System::Collections::Generic::List_1<::System::Object*>*, ::MoleMole::Config::ConfigHollowChessboard_ChessEffectRunContextBase*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_MINBJEBEKDP_OFFSET))(this, HLAIDGBJGCM, ACGLBEFEKCL, PDIGJKMBBMD, JFOCNGJBBPF, KGCGAIMKJIM);
	}

	::System::Collections::Generic::List_1<::Cysharp::Threading::Tasks::UniTask>* MIDEOMMMAPG(::System::Collections::Generic::List_1<::FNCAJPKKGHO*>* MLENKDHKLOJ, ::MoleMole::Config::ConfigHollowChessboard_ChessEffectBigTVMoveRunContext* AICJNPIOPBP)
	{
		return ((::System::Collections::Generic::List_1<::Cysharp::Threading::Tasks::UniTask>*(*)(::PVOID, ::System::Collections::Generic::List_1<::FNCAJPKKGHO*>*, ::MoleMole::Config::ConfigHollowChessboard_ChessEffectBigTVMoveRunContext*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_MIDEOMMMAPG_OFFSET))(this, MLENKDHKLOJ, AICJNPIOPBP);
	}

	::System::Void IKJKOKLHINL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMENAJEAEC_IKJKOKLHINL_OFFSET))(this);
	}

	static ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* FFKLCGFDAOB(::MoleMole::HollowChessboard::HollowEntity* FOBNFHNBOGH)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*(*)(::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_FFKLCGFDAOB_OFFSET))(FOBNFHNBOGH);
	}

	::MoleMole::Config::ConfigHollowChessboard_MoveXY* ACCBBCOCLPC()
	{
		return ((::MoleMole::Config::ConfigHollowChessboard_MoveXY*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMENAJEAEC_ACCBBCOCLPC_OFFSET))(this);
	}

	::System::Void FGJEANNKOPG(::FNCAJPKKGHO* ACGLBEFEKCL, ::MoleMole::Config::ConfigHollowChessboard_ChessEffectBase* AENKGJDGGCL, ::MoleMole::Config::ConfigHollowChessboard_ChessEffectRunContextBase* JFOCNGJBBPF, ::System::Action_1<::System::Object*>* KJCLNMIDHKH)
	{
		return ((::System::Void(*)(::PVOID, ::FNCAJPKKGHO*, ::MoleMole::Config::ConfigHollowChessboard_ChessEffectBase*, ::MoleMole::Config::ConfigHollowChessboard_ChessEffectRunContextBase*, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_FGJEANNKOPG_OFFSET))(this, ACGLBEFEKCL, AENKGJDGGCL, JFOCNGJBBPF, KJCLNMIDHKH);
	}

	::Cysharp::Threading::Tasks::UniTask COGLOBPOLLK(::Il2CppArray<::MoleMole::HollowChessboard::HollowCell>* CMPFMJKGKED)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::Il2CppArray<::MoleMole::HollowChessboard::HollowCell>*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_COGLOBPOLLK_OFFSET))(this, CMPFMJKGKED);
	}

	::System::Void BMJJMHJFMJC(::FNCAJPKKGHO* ACGLBEFEKCL, ::System::Collections::Generic::List_1<::System::Object*>* PDIGJKMBBMD, ::MoleMole::Config::ConfigHollowChessboard_ChessEffectRunContextBase* JFOCNGJBBPF, ::System::Collections::Generic::List_1<::System::Object*>* KGCGAIMKJIM, ::System::Action* NJAKAIAEONB)
	{
		return ((::System::Void(*)(::PVOID, ::FNCAJPKKGHO*, ::System::Collections::Generic::List_1<::System::Object*>*, ::MoleMole::Config::ConfigHollowChessboard_ChessEffectRunContextBase*, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Action*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_BMJJMHJFMJC_OFFSET))(this, ACGLBEFEKCL, PDIGJKMBBMD, JFOCNGJBBPF, KGCGAIMKJIM, NJAKAIAEONB);
	}

	::System::Void CPICHHBCDOJ(::Il2CppArray<::MoleMole::HollowChessboard::HollowCell>* CMPFMJKGKED)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::MoleMole::HollowChessboard::HollowCell>*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_CPICHHBCDOJ_OFFSET))(this, CMPFMJKGKED);
	}

	::System::Void EKHIADIGPDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMENAJEAEC_EKHIADIGPDD_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask APMNBJCKHPM(::MoleMole::HollowChessboard::HollowEntity* FOBNFHNBOGH, ::MoleMole::HollowChessboard::HollowCell AGJLDGDKILB)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + MFMENAJEAEC_APMNBJCKHPM_OFFSET))(this, FOBNFHNBOGH, AGJLDGDKILB);
	}

	static ::System::Void CALILJHKMGJ(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* ODPBFHADNAG, ::KBAJDIODLMA* FMPNOCNLDFF)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*, ::KBAJDIODLMA*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_CALILJHKMGJ_OFFSET))(ODPBFHADNAG, FMPNOCNLDFF);
	}

	::System::Void MJBIAOOOHME(::MoleMole::HollowChessboard::HollowEntity* FOBNFHNBOGH, ::MoleMole::Vector2Int MDCIFKAMFNI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*, ::MoleMole::Vector2Int))((::PBYTE)hIl2Cpp + MFMENAJEAEC_MJBIAOOOHME_OFFSET))(this, FOBNFHNBOGH, MDCIFKAMFNI);
	}

	::System::Void IPONDHHAIBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMENAJEAEC_IPONDHHAIBJ_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::Cysharp::Threading::Tasks::UniTask>* ANJPPLDHMNJ(::MoleMole::Config::ConfigHollowChessboard_ChessEffectBigTVMoveRunContext* AICJNPIOPBP)
	{
		return ((::System::Collections::Generic::List_1<::Cysharp::Threading::Tasks::UniTask>*(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard_ChessEffectBigTVMoveRunContext*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_ANJPPLDHMNJ_OFFSET))(this, AICJNPIOPBP);
	}

	static ::System::Collections::Generic::List_1<::FNCAJPKKGHO*>* KPAHJIACGIL(::MoleMole::HollowChessboard::HollowEntity* FOBNFHNBOGH)
	{
		return ((::System::Collections::Generic::List_1<::FNCAJPKKGHO*>*(*)(::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_KPAHJIACGIL_OFFSET))(FOBNFHNBOGH);
	}

	::System::Void DMEPLOGGNPH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMENAJEAEC_DMEPLOGGNPH_OFFSET))(this);
	}

	::System::Void JAKDICNDCHK(::Il2CppArray<::MoleMole::HollowChessboard::HollowCell>* MBBIENBDDGD, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* EFLDMFCPIEJ, ::PHIMGLBKDJL* EBKGLPFIFIM)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::MoleMole::HollowChessboard::HollowCell>*, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*, ::PHIMGLBKDJL*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_JAKDICNDCHK_OFFSET))(this, MBBIENBDDGD, EFLDMFCPIEJ, EBKGLPFIFIM);
	}

	static ::System::Void CCBGGNJLGMK(::MoleMole::UIHollowMainPageController* MAGMJCJENDO, ::EPMAEMHNBDJ* ACGLBEFEKCL, ::ProtoScript::HollowGridLink NNHAAHELAIG, ::MFMENAJEAEC_CNNCFHAKGHC* EFCMLLHHJJG)
	{
		return ((::System::Void(*)(::MoleMole::UIHollowMainPageController*, ::EPMAEMHNBDJ*, ::ProtoScript::HollowGridLink, ::MFMENAJEAEC_CNNCFHAKGHC*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_CCBGGNJLGMK_OFFSET))(MAGMJCJENDO, ACGLBEFEKCL, NNHAAHELAIG, EFCMLLHHJJG);
	}

	::System::Void EIEEJMJNPCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMENAJEAEC_EIEEJMJNPCG_OFFSET))(this);
	}

	::System::Void LHPMGCFBDHM(::Il2CppArray<::MoleMole::HollowChessboard::HollowCell>* CMPFMJKGKED, ::System::Boolean APCJFBJFBDF, ::System::Boolean AKGGEBGGOJE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::MoleMole::HollowChessboard::HollowCell>*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MFMENAJEAEC_LHPMGCFBDHM_OFFSET))(this, CMPFMJKGKED, APCJFBJFBDF, AKGGEBGGOJE);
	}

	::System::Collections::Generic::List_1<::Cysharp::Threading::Tasks::UniTask>* LECJLJIHBHB(::Il2CppArray<::MoleMole::HollowChessboard::HollowCell>* MBBIENBDDGD, ::MoleMole::Config::ConfigHollowChessboard_ChessEffectBigTVMoveRunContext* AICJNPIOPBP)
	{
		return ((::System::Collections::Generic::List_1<::Cysharp::Threading::Tasks::UniTask>*(*)(::PVOID, ::Il2CppArray<::MoleMole::HollowChessboard::HollowCell>*, ::MoleMole::Config::ConfigHollowChessboard_ChessEffectBigTVMoveRunContext*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_LECJLJIHBHB_OFFSET))(this, MBBIENBDDGD, AICJNPIOPBP);
	}

	::System::Void KDCPPPPCCKG(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + MFMENAJEAEC_KDCPPPPCCKG_OFFSET))(this, NFFGCGIEKIO);
	}

	::Cysharp::Threading::Tasks::UniTask OCPNLGOEPLB(::MoleMole::HollowChessboard::HollowCell AGJLDGDKILB, ::MoleMole::HollowChessboard::HollowEntity* FOBNFHNBOGH)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_OCPNLGOEPLB_OFFSET))(this, AGJLDGDKILB, FOBNFHNBOGH);
	}

	::System::Void IGLKPHALMNC(::MoleMole::HollowChessboard::HollowEntity* FOBNFHNBOGH, ::MoleMole::Vector2Int MDCIFKAMFNI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*, ::MoleMole::Vector2Int))((::PBYTE)hIl2Cpp + MFMENAJEAEC_IGLKPHALMNC_OFFSET))(this, FOBNFHNBOGH, MDCIFKAMFNI);
	}
};
