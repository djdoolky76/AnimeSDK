#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/PlayerOnViewState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/ValueTuple_2.h"

class FNCAJPKKGHO;
class OGGKDMPGJAM;
namespace MoleMole { class UIHollowChessboard3DModelController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GALNFMDNPMK_BOHBLOBBIIA_OFFSET UNITYSDK_OFFSET(0x134C94A0)
#define GALNFMDNPMK_CFJCLKLCPOE_OFFSET UNITYSDK_OFFSET(0x134C9240)
#define GALNFMDNPMK_LAJGGELPIJI_OFFSET UNITYSDK_OFFSET(0x134C9760)
#define GALNFMDNPMK_OHGFEHKOLCD_OFFSET UNITYSDK_OFFSET(0x134C9830)
#define GALNFMDNPMK__CTOR_OFFSET UNITYSDK_OFFSET(0x134C9170)

inline static constexpr unsigned int GALNFMDNPMK_TypeDefinitionIndex = 54078;

class GALNFMDNPMK : public ::System::Object
{
public:
	::OGGKDMPGJAM* FPIJOLLCPKK; // 0x10
	::MoleMole::UIHollowChessboard3DModelController* FIHJCACONHB; // 0x18
	::System::Boolean PBNCOIFLBIF; // 0x20

	::System::Void _ctor(::MoleMole::UIHollowChessboard3DModelController* GOHCEHGLKAB, ::System::Boolean CPMHBOMKFEF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIHollowChessboard3DModelController*, ::System::Boolean))((::PBYTE)hIl2Cpp + GALNFMDNPMK__CTOR_OFFSET))(this, GOHCEHGLKAB, CPMHBOMKFEF);
	}

	::System::ValueTuple_2<::System::Boolean, ::System::Boolean> CFJCLKLCPOE(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*& DNMGJPECMBN, ::MoleMole::HollowChessboard::HollowCell ILEJIFBEPIE, ::MoleMole::HollowChessboard::HollowCell BGNMBKPHAFL)
	{
		return ((::System::ValueTuple_2<::System::Boolean, ::System::Boolean>(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*&, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + GALNFMDNPMK_CFJCLKLCPOE_OFFSET))(this, DNMGJPECMBN, ILEJIFBEPIE, BGNMBKPHAFL);
	}

	::System::Boolean LAJGGELPIJI(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* CEODDIKIOCB, ::MoleMole::HollowChessboard::HollowCell ILEJIFBEPIE, ::MoleMole::HollowChessboard::HollowCell BGNMBKPHAFL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + GALNFMDNPMK_LAJGGELPIJI_OFFSET))(this, CEODDIKIOCB, ILEJIFBEPIE, BGNMBKPHAFL);
	}

	::MoleMole::PlayerOnViewState OHGFEHKOLCD(::MoleMole::HollowChessboard::HollowCell IAAHHKCLPIH, ::MoleMole::HollowChessboard::HollowCell GNKFPHNMFBG)
	{
		return ((::MoleMole::PlayerOnViewState(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + GALNFMDNPMK_OHGFEHKOLCD_OFFSET))(this, IAAHHKCLPIH, GNKFPHNMFBG);
	}

	::System::Boolean BOHBLOBBIIA(::FNCAJPKKGHO* LJIAFKDHFFD)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + GALNFMDNPMK_BOHBLOBBIIA_OFFSET))(this, LJIAFKDHFFD);
	}
};
