#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIPFDKILODA.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

class ICDNPGMAIKH;
namespace MoleMole::GalGame { class GalPlayStoryMultiSpeakerNode; }
namespace MoleMole::GalGame { class GalPlayStoryNode; }
namespace MoleMole::GalGame { class GalScript; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYoEmotion { class SequenceBakeData; }

#define EHKLLBDAOFE_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x16D444F0)
#define EHKLLBDAOFE_AGJCGDEHOOE_OFFSET UNITYSDK_OFFSET(0x16D43B80)
#define EHKLLBDAOFE_BEDLKMFKBIN_OFFSET UNITYSDK_OFFSET(0x16D426E0)
#define EHKLLBDAOFE_EBCGBJJOGMC_OFFSET UNITYSDK_OFFSET(0x16D422D0)
#define EHKLLBDAOFE_FIOLOKKBKFD_OFFSET UNITYSDK_OFFSET(0x16D42740)
#define EHKLLBDAOFE_GDKMAMLOJOG_OFFSET UNITYSDK_OFFSET(0x16D42180)
#define EHKLLBDAOFE_GLBLLLGLAPP_OFFSET UNITYSDK_OFFSET(0x16D424E0)
#define EHKLLBDAOFE_HMEHDBKLDFO_OFFSET UNITYSDK_OFFSET(0x16D42320)
#define EHKLLBDAOFE_IAMHBPBKHLG_OFFSET UNITYSDK_OFFSET(0x16D43CE0)
#define EHKLLBDAOFE_IJCJOLEFCFL_OFFSET UNITYSDK_OFFSET(0x16D42360)
#define EHKLLBDAOFE_JKOPMDFAIPO_OFFSET UNITYSDK_OFFSET(0x16D445F0)
#define EHKLLBDAOFE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x16D429D0)
#define EHKLLBDAOFE_KCKBEPEIACD_OFFSET UNITYSDK_OFFSET(0x16D42220)
#define EHKLLBDAOFE_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x16D443A0)
#define EHKLLBDAOFE_KIICGFMOOHI_OFFSET UNITYSDK_OFFSET(0x16D44140)
#define EHKLLBDAOFE_KJKEBKJDAPM_OFFSET UNITYSDK_OFFSET(0x16D44540)
#define EHKLLBDAOFE_LHGAHMJKILL_OFFSET UNITYSDK_OFFSET(0x16D42940)
#define EHKLLBDAOFE_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x16D42780)
#define EHKLLBDAOFE_OMOIIANFNAO_1_OFFSET UNITYSDK_OFFSET(0x16D43C70)
#define EHKLLBDAOFE_OMOIIANFNAO_OFFSET UNITYSDK_OFFSET(0x16D43E70)
#define EHKLLBDAOFE__CTOR_OFFSET UNITYSDK_OFFSET(0x16D42170)

inline static constexpr unsigned int EHKLLBDAOFE_TypeDefinitionIndex = 43099;

class EHKLLBDAOFE : public ::System::Object
{
public:
	::MoleMole::GalGame::GalScript* FAGPHILCCBF; // 0x10
	::ICDNPGMAIKH* PAPKBEHMENK; // 0x18
	::System::Collections::Generic::List_1<::ICDNPGMAIKH*>* BFAOCDPIEGH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYoEmotion::SequenceBakeData*>* PKBHIKNJKBF; // 0x28
	::System::Action* AIBJNGOBIJN; // 0x30
	::System::Action* BOENHEHLNDD; // 0x38
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::ICDNPGMAIKH*>*>* GHGIBEPOIHJ; // 0x40
	::System::Action_1<::ICDNPGMAIKH*>* EBICFBJJNJM; // 0x48
	::System::Int32 KPJLOFFBGCA; // 0x50
	::System::Int32 KDMMKIFAFPD; // 0x54
	::System::Boolean JPHOHPOBAHE; // 0x58
	::System::Boolean KECPIAOGCHC; // 0x59

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKLLBDAOFE__CTOR_OFFSET))(this);
	}

	::System::Void GDKMAMLOJOG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKLLBDAOFE_GDKMAMLOJOG_OFFSET))(this);
	}

	::System::Void KCKBEPEIACD(::System::Collections::Generic::List_1<::ICDNPGMAIKH*>* EGAPOICJIBD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ICDNPGMAIKH*>*))((::PBYTE)hIl2Cpp + EHKLLBDAOFE_KCKBEPEIACD_OFFSET))(this, EGAPOICJIBD);
	}

	::System::Void EBCGBJJOGMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKLLBDAOFE_EBCGBJJOGMC_OFFSET))(this);
	}

	::System::Boolean HMEHDBKLDFO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKLLBDAOFE_HMEHDBKLDFO_OFFSET))(this);
	}

	static ::System::String* IJCJOLEFCFL(::System::String* HMJKMCCHIHJ)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + EHKLLBDAOFE_IJCJOLEFCFL_OFFSET))(HMJKMCCHIHJ);
	}

	::ICDNPGMAIKH* BEDLKMFKBIN()
	{
		return ((::ICDNPGMAIKH*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKLLBDAOFE_BEDLKMFKBIN_OFFSET))(this);
	}

	::System::Boolean FIOLOKKBKFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKLLBDAOFE_FIOLOKKBKFD_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EHKLLBDAOFE_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void KBMCCJFGBFI(::System::String* CHADOOLALNI, ::MoleMole::GalGame::GalScript* GJHAFLFNBAN, ::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>* DKCGLDIIEBP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::GalGame::GalScript*, ::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>*))((::PBYTE)hIl2Cpp + EHKLLBDAOFE_KBMCCJFGBFI_OFFSET))(this, CHADOOLALNI, GJHAFLFNBAN, DKCGLDIIEBP);
	}

	::System::Void IAMHBPBKHLG(::MoleMole::GalGame::GalPlayStoryMultiSpeakerNode* HGBIDCCOHKJ, ::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>* DKCGLDIIEBP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayStoryMultiSpeakerNode*, ::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>*))((::PBYTE)hIl2Cpp + EHKLLBDAOFE_IAMHBPBKHLG_OFFSET))(this, HGBIDCCOHKJ, DKCGLDIIEBP);
	}

	::System::Boolean OMOIIANFNAO(::System::String* HMJKMCCHIHJ, ::Foundation::AssetRequestHandle& GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::Foundation::AssetRequestHandle&))((::PBYTE)hIl2Cpp + EHKLLBDAOFE_OMOIIANFNAO_OFFSET))(this, HMJKMCCHIHJ, GLOKBHBFPLB);
	}

	::System::Void KIICGFMOOHI(::System::Int32 HLPELIALOAN, ::System::Int32 ECKNLBHNAJA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EHKLLBDAOFE_KIICGFMOOHI_OFFSET))(this, HLPELIALOAN, ECKNLBHNAJA);
	}

	::System::Void AGJCGDEHOOE(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::ICDNPGMAIKH*>*>* GOELGBGLCMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::ICDNPGMAIKH*>*>*))((::PBYTE)hIl2Cpp + EHKLLBDAOFE_AGJCGDEHOOE_OFFSET))(this, GOELGBGLCMG);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKLLBDAOFE_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void KJKEBKJDAPM(::FIPFDKILODA CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::FIPFDKILODA))((::PBYTE)hIl2Cpp + EHKLLBDAOFE_KJKEBKJDAPM_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Boolean LHGAHMJKILL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKLLBDAOFE_LHGAHMJKILL_OFFSET))(this);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKLLBDAOFE_AABFCIAOIFF_OFFSET))(this);
	}

	static ::System::String* GLBLLLGLAPP(::System::String* HMJKMCCHIHJ)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + EHKLLBDAOFE_GLBLLLGLAPP_OFFSET))(HMJKMCCHIHJ);
	}

	::System::Void JKOPMDFAIPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKLLBDAOFE_JKOPMDFAIPO_OFFSET))(this);
	}

	::System::Boolean OMOIIANFNAO_1(::MoleMole::GalGame::GalPlayStoryNode* MCANOELCDGO, ::Foundation::AssetRequestHandle& GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::GalPlayStoryNode*, ::Foundation::AssetRequestHandle&))((::PBYTE)hIl2Cpp + EHKLLBDAOFE_OMOIIANFNAO_1_OFFSET))(this, MCANOELCDGO, GLOKBHBFPLB);
	}
};
