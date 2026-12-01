#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HDEKKNCGBAO.h"
#include "unitysdk/MoleMole/Config/CharacterAliveState.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class ELGGHMKIDDA;
class GDDFIBJCMHM;
class HCDDOJNAFFF;
class IMFOJFPGCGM;
class LKNNIENMKPN;
class OHDFHIABCFI;
class OJBFFKKBEBL;
namespace MoleMole { class InLevelAvatarDataItem; }
namespace MoleMole { class InLevelBuddyDataItem; }
namespace MoleMole { class TeamDataItem; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T1, typename T2> class KCIJJHEEDEC_2;
template <typename T> class GNLPHIKEIML_1;

#define MBPLDDMHEEG_CNNCACGJFCM_OFFSET UNITYSDK_OFFSET(0x13DB84F0)
#define MBPLDDMHEEG_DCLHICEGIBD_OFFSET UNITYSDK_OFFSET(0x13DB80A0)
#define MBPLDDMHEEG_GEKFNMNLFIG_OFFSET UNITYSDK_OFFSET(0x13DB9740)
#define MBPLDDMHEEG_GJHEEBOFBGH_OFFSET UNITYSDK_OFFSET(0x13DB6AB0)
#define MBPLDDMHEEG_HFBMNEIDHHK_OFFSET UNITYSDK_OFFSET(0x13F6EC20)
#define MBPLDDMHEEG_HMALNFINNAP_OFFSET UNITYSDK_OFFSET(0x13DB90A0)
#define MBPLDDMHEEG_IBILAMKDFJA_OFFSET UNITYSDK_OFFSET(0x13DB9100)
#define MBPLDDMHEEG_IHMGPBDPLKE_OFFSET UNITYSDK_OFFSET(0x13DB6A50)
#define MBPLDDMHEEG_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x13DB6CC0)
#define MBPLDDMHEEG_KHDCCPGKOOI_OFFSET UNITYSDK_OFFSET(0x13DB9590)
#define MBPLDDMHEEG_LJNMKNOFAOC_OFFSET UNITYSDK_OFFSET(0x13DB9530)
#define MBPLDDMHEEG_LOJMBCHENJP_OFFSET UNITYSDK_OFFSET(0x13DB99B0)
#define MBPLDDMHEEG_MDICPEMFMJO_OFFSET UNITYSDK_OFFSET(0x13DB87A0)
#define MBPLDDMHEEG_NGBGOFAAMHJ_OFFSET UNITYSDK_OFFSET(0x13DB8D00)
#define MBPLDDMHEEG_OBJIEADGALJ_OFFSET UNITYSDK_OFFSET(0x13DB9030)
#define MBPLDDMHEEG_POJOJJJOEKN_OFFSET UNITYSDK_OFFSET(0x13DB79F0)
#define MBPLDDMHEEG__CTOR_OFFSET UNITYSDK_OFFSET(0x13F6EC10)

inline static constexpr unsigned int MBPLDDMHEEG_TypeDefinitionIndex = 56321;

class MBPLDDMHEEG : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HCDDOJNAFFF*>* NPCMKPPJMEO; // 0x10
	::OHDFHIABCFI* MEBNKLHCFKI; // 0x18
	::System::String* BJECOGJCOJH; // 0x20
	::System::String* PALKPALBDMP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::OJBFFKKBEBL*>* CFILOEBKCHK; // 0x30
	::System::Action_3<::System::UInt32, ::MoleMole::InLevelAvatarDataItem*, ::MoleMole::InLevelBuddyDataItem*>* LBPEHGELOOO; // 0x38
	::MoleMole::Config::CharacterAliveState JPGIGBLIILL; // 0x40
	::System::UInt16 AMNKPPEDHIP; // 0x44
	::System::Byte _padding0[0x2];
	::System::UInt32 KIIBMJHNODP; // 0x48
	::HDEKKNCGBAO NMBDNDAOMLH; // 0x4C
	::System::UInt32 AEAMCLHIBOH; // 0x50
	::System::UInt32 NKIDKCCIFKG; // 0x54
	::System::UInt64 BCJMECNKCBL; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBPLDDMHEEG__CTOR_OFFSET))(this);
	}

	::System::Void HFBMNEIDHHK(::MoleMole::InLevelAvatarDataItem* MMEIJDFDCPO, ::KCIJJHEEDEC_2<::System::UInt32, ::System::Int32>* PDIFNMPOCBN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::InLevelAvatarDataItem*, ::KCIJJHEEDEC_2<::System::UInt32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MBPLDDMHEEG_HFBMNEIDHHK_OFFSET))(this, MMEIJDFDCPO, PDIFNMPOCBN);
	}

	::System::Boolean IHMGPBDPLKE(::System::UInt32 LLMGDPLPOLO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MBPLDDMHEEG_IHMGPBDPLKE_OFFSET))(this, LLMGDPLPOLO);
	}

	::System::Void KBMCCJFGBFI(::ELGGHMKIDDA* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ELGGHMKIDDA*))((::PBYTE)hIl2Cpp + MBPLDDMHEEG_KBMCCJFGBFI_OFFSET))(this, HCKFGMGHFLF);
	}

	::System::Void POJOJJJOEKN(::MoleMole::TeamDataItem* FBEPCDLPACF, ::MoleMole::InLevelAvatarDataItem* MMEIJDFDCPO, ::GNLPHIKEIML_1<::LKNNIENMKPN*>* KOALEJOBJAD, ::IMFOJFPGCGM* GCIFKGFCOII)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::TeamDataItem*, ::MoleMole::InLevelAvatarDataItem*, ::GNLPHIKEIML_1<::LKNNIENMKPN*>*, ::IMFOJFPGCGM*))((::PBYTE)hIl2Cpp + MBPLDDMHEEG_POJOJJJOEKN_OFFSET))(this, FBEPCDLPACF, MMEIJDFDCPO, KOALEJOBJAD, GCIFKGFCOII);
	}

	::System::Boolean NGBGOFAAMHJ(::MoleMole::TeamDataItem* FBEPCDLPACF, ::System::Int32 IPCJIFHEFAD, ::MoleMole::InLevelAvatarDataItem* MMEIJDFDCPO, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::TeamDataItem*, ::System::Int32, ::MoleMole::InLevelAvatarDataItem*, ::System::Int32))((::PBYTE)hIl2Cpp + MBPLDDMHEEG_NGBGOFAAMHJ_OFFSET))(this, FBEPCDLPACF, IPCJIFHEFAD, MMEIJDFDCPO, IBCFHHIGMCB);
	}

	static ::System::Void DCLHICEGIBD(::MoleMole::InLevelBuddyDataItem* JIHAHIOCLCC, ::KCIJJHEEDEC_2<::System::UInt32, ::System::Int32>* PDIFNMPOCBN)
	{
		return ((::System::Void(*)(::MoleMole::InLevelBuddyDataItem*, ::KCIJJHEEDEC_2<::System::UInt32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MBPLDDMHEEG_DCLHICEGIBD_OFFSET))(JIHAHIOCLCC, PDIFNMPOCBN);
	}

	static ::System::Void CNNCACGJFCM(::MoleMole::InLevelBuddyDataItem* JIHAHIOCLCC, ::System::Int32 AFIGEKDGGDN, ::System::Int32 IAJFPEKEBGC, ::System::Int32 ELOALDMDPBH)
	{
		return ((::System::Void(*)(::MoleMole::InLevelBuddyDataItem*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MBPLDDMHEEG_CNNCACGJFCM_OFFSET))(JIHAHIOCLCC, AFIGEKDGGDN, IAJFPEKEBGC, ELOALDMDPBH);
	}

	::System::UInt32 OBJIEADGALJ(::System::UInt32 LLMGDPLPOLO)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MBPLDDMHEEG_OBJIEADGALJ_OFFSET))(this, LLMGDPLPOLO);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* HMALNFINNAP(::System::UInt32 LLMGDPLPOLO)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MBPLDDMHEEG_HMALNFINNAP_OFFSET))(this, LLMGDPLPOLO);
	}

	::System::Void IBILAMKDFJA(::GDDFIBJCMHM* EKOFJMHMIGF)
	{
		return ((::System::Void(*)(::PVOID, ::GDDFIBJCMHM*))((::PBYTE)hIl2Cpp + MBPLDDMHEEG_IBILAMKDFJA_OFFSET))(this, EKOFJMHMIGF);
	}

	::System::Collections::Generic::List_1<::System::Object*>* MDICPEMFMJO(::GNLPHIKEIML_1<::LKNNIENMKPN*>* KOALEJOBJAD)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::GNLPHIKEIML_1<::LKNNIENMKPN*>*))((::PBYTE)hIl2Cpp + MBPLDDMHEEG_MDICPEMFMJO_OFFSET))(this, KOALEJOBJAD);
	}

	::ANBNOOBJMOD* LJNMKNOFAOC(::System::UInt32 LLMGDPLPOLO)
	{
		return ((::ANBNOOBJMOD*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MBPLDDMHEEG_LJNMKNOFAOC_OFFSET))(this, LLMGDPLPOLO);
	}

	::ANBNOOBJMOD* KHDCCPGKOOI(::System::UInt32 CJDHHKACOIJ)
	{
		return ((::ANBNOOBJMOD*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MBPLDDMHEEG_KHDCCPGKOOI_OFFSET))(this, CJDHHKACOIJ);
	}

	::HCDDOJNAFFF* GJHEEBOFBGH(::System::UInt32 LLMGDPLPOLO)
	{
		return ((::HCDDOJNAFFF*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MBPLDDMHEEG_GJHEEBOFBGH_OFFSET))(this, LLMGDPLPOLO);
	}

	::System::UInt32 GEKFNMNLFIG(::System::UInt32 CJDHHKACOIJ)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MBPLDDMHEEG_GEKFNMNLFIG_OFFSET))(this, CJDHHKACOIJ);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* LOJMBCHENJP(::System::UInt32 CJDHHKACOIJ)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MBPLDDMHEEG_LOJMBCHENJP_OFFSET))(this, CJDHHKACOIJ);
	}
};
