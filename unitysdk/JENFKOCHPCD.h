#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDBDLPLKKED.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

class BLCKPJOIGAD;
class ELELPCFDMLJ;
class FLIAIFKGEGI;
class PHIMGLBKDJL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JENFKOCHPCD_BMJONKDDEPH_OFFSET UNITYSDK_OFFSET(0x14708D90)
#define JENFKOCHPCD_EFFLAGACODN_OFFSET UNITYSDK_OFFSET(0x14708FF0)
#define JENFKOCHPCD_FKHFAMPHHGH_OFFSET UNITYSDK_OFFSET(0x14708BD0)
#define JENFKOCHPCD_ICHJNJNCKNA_OFFSET UNITYSDK_OFFSET(0x14709190)
#define JENFKOCHPCD__CTOR_OFFSET UNITYSDK_OFFSET(0x14708BB0)

inline static constexpr unsigned int JENFKOCHPCD_TypeDefinitionIndex = 54111;

class JENFKOCHPCD : public ::System::Object
{
public:
	::BLCKPJOIGAD* NEKIBNPPKCH; // 0x10
	::IDBDLPLKKED DOJMMDCBANB; // 0x18
	::MoleMole::HollowChessboard::HollowCell AGHOGMDFLNB; // 0x1C

	::System::Void _ctor(::BLCKPJOIGAD* NEKIBNPPKCH, ::IDBDLPLKKED CEPENBBIBEC, ::MoleMole::HollowChessboard::HollowCell AGHOGMDFLNB)
	{
		return ((::System::Void(*)(::PVOID, ::BLCKPJOIGAD*, ::IDBDLPLKKED, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + JENFKOCHPCD__CTOR_OFFSET))(this, NEKIBNPPKCH, CEPENBBIBEC, AGHOGMDFLNB);
	}

	::System::Boolean FKHFAMPHHGH(::FLIAIFKGEGI* FNDJFGOGKAO, ::PHIMGLBKDJL* GNJNJFMCIGO, ::System::Collections::Generic::List_1<::System::Object*>*& BGJJAFHFLDM)
	{
		return ((::System::Boolean(*)(::PVOID, ::FLIAIFKGEGI*, ::PHIMGLBKDJL*, ::System::Collections::Generic::List_1<::System::Object*>*&))((::PBYTE)hIl2Cpp + JENFKOCHPCD_FKHFAMPHHGH_OFFSET))(this, FNDJFGOGKAO, GNJNJFMCIGO, BGJJAFHFLDM);
	}

	::System::Collections::Generic::List_1<::System::Object*>* BMJONKDDEPH(::PHIMGLBKDJL* EGCKBJEDPEB, ::BLCKPJOIGAD* NEKIBNPPKCH, ::FLIAIFKGEGI* FNDJFGOGKAO, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* EKMCHFGMOMC)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::PHIMGLBKDJL*, ::BLCKPJOIGAD*, ::FLIAIFKGEGI*, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*))((::PBYTE)hIl2Cpp + JENFKOCHPCD_BMJONKDDEPH_OFFSET))(this, EGCKBJEDPEB, NEKIBNPPKCH, FNDJFGOGKAO, EKMCHFGMOMC);
	}

	static ::System::Boolean ICHJNJNCKNA(::BLCKPJOIGAD* NEKIBNPPKCH, ::MoleMole::HollowChessboard::HollowCell MLMFCOCMPOI, ::ELELPCFDMLJ*& PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::BLCKPJOIGAD*, ::MoleMole::HollowChessboard::HollowCell, ::ELELPCFDMLJ*&))((::PBYTE)hIl2Cpp + JENFKOCHPCD_ICHJNJNCKNA_OFFSET))(NEKIBNPPKCH, MLMFCOCMPOI, PHHDCIKMJBO);
	}

	static ::System::Nullable_1<::System::Object*> EFFLAGACODN(::PHIMGLBKDJL* EGCKBJEDPEB, ::BLCKPJOIGAD* NEKIBNPPKCH, ::FLIAIFKGEGI* FNDJFGOGKAO, ::MoleMole::HollowChessboard::HollowCell MPEBJFJFOKA)
	{
		return ((::System::Nullable_1<::System::Object*>(*)(::PHIMGLBKDJL*, ::BLCKPJOIGAD*, ::FLIAIFKGEGI*, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + JENFKOCHPCD_EFFLAGACODN_OFFSET))(EGCKBJEDPEB, NEKIBNPPKCH, FNDJFGOGKAO, MPEBJFJFOKA);
	}
};
