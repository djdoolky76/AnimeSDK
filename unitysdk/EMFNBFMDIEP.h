#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDBDLPLKKED.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

class FLIAIFKGEGI;
class PHIMGLBKDJL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EMFNBFMDIEP_BMJONKDDEPH_OFFSET UNITYSDK_OFFSET(0x1710EFD0)
#define EMFNBFMDIEP_EFFLAGACODN_OFFSET UNITYSDK_OFFSET(0x1710F210)
#define EMFNBFMDIEP_FKHFAMPHHGH_OFFSET UNITYSDK_OFFSET(0x1710EE10)
#define EMFNBFMDIEP__CTOR_OFFSET UNITYSDK_OFFSET(0x1710EDF0)

inline static constexpr unsigned int EMFNBFMDIEP_TypeDefinitionIndex = 87178;

class EMFNBFMDIEP : public ::System::Object
{
public:
	::IDBDLPLKKED DOJMMDCBANB; // 0x10
	::MoleMole::HollowChessboard::HollowCell AGHOGMDFLNB; // 0x14

	::System::Void _ctor(::IDBDLPLKKED CEPENBBIBEC, ::MoleMole::HollowChessboard::HollowCell AGHOGMDFLNB)
	{
		return ((::System::Void(*)(::PVOID, ::IDBDLPLKKED, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + EMFNBFMDIEP__CTOR_OFFSET))(this, CEPENBBIBEC, AGHOGMDFLNB);
	}

	::System::Boolean FKHFAMPHHGH(::FLIAIFKGEGI* FNDJFGOGKAO, ::PHIMGLBKDJL* GNJNJFMCIGO, ::System::Collections::Generic::List_1<::System::Object*>*& BGJJAFHFLDM)
	{
		return ((::System::Boolean(*)(::PVOID, ::FLIAIFKGEGI*, ::PHIMGLBKDJL*, ::System::Collections::Generic::List_1<::System::Object*>*&))((::PBYTE)hIl2Cpp + EMFNBFMDIEP_FKHFAMPHHGH_OFFSET))(this, FNDJFGOGKAO, GNJNJFMCIGO, BGJJAFHFLDM);
	}

	::System::Collections::Generic::List_1<::System::Object*>* BMJONKDDEPH(::PHIMGLBKDJL* EGCKBJEDPEB, ::FLIAIFKGEGI* FNDJFGOGKAO, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* EKMCHFGMOMC)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::PHIMGLBKDJL*, ::FLIAIFKGEGI*, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*))((::PBYTE)hIl2Cpp + EMFNBFMDIEP_BMJONKDDEPH_OFFSET))(this, EGCKBJEDPEB, FNDJFGOGKAO, EKMCHFGMOMC);
	}

	static ::System::Nullable_1<::System::Object*> EFFLAGACODN(::PHIMGLBKDJL* EGCKBJEDPEB, ::FLIAIFKGEGI* FNDJFGOGKAO, ::MoleMole::HollowChessboard::HollowCell MPEBJFJFOKA)
	{
		return ((::System::Nullable_1<::System::Object*>(*)(::PHIMGLBKDJL*, ::FLIAIFKGEGI*, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + EMFNBFMDIEP_EFFLAGACODN_OFFSET))(EGCKBJEDPEB, FNDJFGOGKAO, MPEBJFJFOKA);
	}
};
