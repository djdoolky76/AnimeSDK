#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCEDCJCLCAO_FHKLOCOLABN.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HCEDCJCLCAO_JALIGMGENLJ.h"

class FLIAIFKGEGI;
class FNCAJPKKGHO;
class GFOIMPFHENF;
class HCEDCJCLCAO_DEIBCDPJHAF;
namespace MoleMole::Config { class ConfigHollowChessboard; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HCEDCJCLCAO_CFJAHKBCNJM_OFFSET UNITYSDK_OFFSET(0x13CCB4C0)
#define HCEDCJCLCAO_EFOIBAHAHCF_OFFSET UNITYSDK_OFFSET(0x13CCBBE0)
#define HCEDCJCLCAO_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x13CCB1C0)
#define HCEDCJCLCAO_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x13CCB100)
#define HCEDCJCLCAO_LHJEJFBHPEJ_OFFSET UNITYSDK_OFFSET(0x13CCB470)
#define HCEDCJCLCAO_LNHADLCIDMA_OFFSET UNITYSDK_OFFSET(0x13CCB400)
#define HCEDCJCLCAO_LOHCONAJKMJ_1_OFFSET UNITYSDK_OFFSET(0x13CCB5B0)
#define HCEDCJCLCAO_LOHCONAJKMJ_OFFSET UNITYSDK_OFFSET(0x13CCB540)
#define HCEDCJCLCAO_OADJHBIGFFH_OFFSET UNITYSDK_OFFSET(0x13CCB500)
#define HCEDCJCLCAO__CTOR_OFFSET UNITYSDK_OFFSET(0x13CCB040)

inline static constexpr unsigned int HCEDCJCLCAO_TypeDefinitionIndex = 90169;

class HCEDCJCLCAO : public ::System::Object
{
public:
	::MoleMole::Config::ConfigHollowChessboard* INJMFJHCBNE; // 0x10
	::HCEDCJCLCAO_DEIBCDPJHAF* EEAHJIJKIBJ; // 0x18
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Object*>* BGGFOKHIAPM; // 0x20
	::FLIAIFKGEGI* OGAAOBDNDMA; // 0x28
	::System::Boolean MAAIMNPAIPA; // 0x30

	::System::Void _ctor(::FLIAIFKGEGI* FNDJFGOGKAO)
	{
		return ((::System::Void(*)(::PVOID, ::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + HCEDCJCLCAO__CTOR_OFFSET))(this, FNDJFGOGKAO);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCEDCJCLCAO_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO(::System::Single JIFKLPMPILA, ::System::Single LHPBAGCFALE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HCEDCJCLCAO_HGIHKAMDCAO_OFFSET))(this, JIFKLPMPILA, LHPBAGCFALE);
	}

	::System::Void LNHADLCIDMA(::System::Single JIFKLPMPILA, ::System::Single LHPBAGCFALE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HCEDCJCLCAO_LNHADLCIDMA_OFFSET))(this, JIFKLPMPILA, LHPBAGCFALE);
	}

	::System::Void LHJEJFBHPEJ(::FNCAJPKKGHO* FJFECPEGBPE)
	{
		return ((::System::Void(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + HCEDCJCLCAO_LHJEJFBHPEJ_OFFSET))(this, FJFECPEGBPE);
	}

	::System::Void CFJAHKBCNJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCEDCJCLCAO_CFJAHKBCNJM_OFFSET))(this);
	}

	::System::Void OADJHBIGFFH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCEDCJCLCAO_OADJHBIGFFH_OFFSET))(this);
	}

	::System::Void LOHCONAJKMJ(::HCEDCJCLCAO_JALIGMGENLJ PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::HCEDCJCLCAO_JALIGMGENLJ))((::PBYTE)hIl2Cpp + HCEDCJCLCAO_LOHCONAJKMJ_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void LOHCONAJKMJ_1(::MoleMole::HollowChessboard::HollowCell OHCIDHOGAGF, ::HCEDCJCLCAO_FHKLOCOLABN BLEPPOANDNF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::HCEDCJCLCAO_FHKLOCOLABN))((::PBYTE)hIl2Cpp + HCEDCJCLCAO_LOHCONAJKMJ_1_OFFSET))(this, OHCIDHOGAGF, BLEPPOANDNF);
	}

	::GFOIMPFHENF* EFOIBAHAHCF()
	{
		return ((::GFOIMPFHENF*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCEDCJCLCAO_EFOIBAHAHCF_OFFSET))(this);
	}
};
