#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/PlayerOnViewState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace MoleMole { class UIHollowChessboard3DModelController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NONEBPJFACI_CFJCLKLCPOE_OFFSET UNITYSDK_OFFSET(0x120971D0)
#define NONEBPJFACI_LAJGGELPIJI_OFFSET UNITYSDK_OFFSET(0x12097360)
#define NONEBPJFACI_OHGFEHKOLCD_OFFSET UNITYSDK_OFFSET(0x12097430)
#define NONEBPJFACI__CTOR_OFFSET UNITYSDK_OFFSET(0x120971C0)

inline static constexpr unsigned int NONEBPJFACI_TypeDefinitionIndex = 54303;

class NONEBPJFACI : public ::System::Object
{
public:
	::MoleMole::UIHollowChessboard3DModelController* FIHJCACONHB; // 0x10

	::System::Void _ctor(::MoleMole::UIHollowChessboard3DModelController* GOHCEHGLKAB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIHollowChessboard3DModelController*))((::PBYTE)hIl2Cpp + NONEBPJFACI__CTOR_OFFSET))(this, GOHCEHGLKAB);
	}

	::System::ValueTuple_2<::System::Boolean, ::System::Boolean> CFJCLKLCPOE(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*& DNMGJPECMBN, ::MoleMole::HollowChessboard::HollowCell ILEJIFBEPIE, ::MoleMole::HollowChessboard::HollowCell BGNMBKPHAFL)
	{
		return ((::System::ValueTuple_2<::System::Boolean, ::System::Boolean>(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*&, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NONEBPJFACI_CFJCLKLCPOE_OFFSET))(this, DNMGJPECMBN, ILEJIFBEPIE, BGNMBKPHAFL);
	}

	::System::Boolean LAJGGELPIJI(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* CEODDIKIOCB, ::MoleMole::HollowChessboard::HollowCell ILEJIFBEPIE, ::MoleMole::HollowChessboard::HollowCell BGNMBKPHAFL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NONEBPJFACI_LAJGGELPIJI_OFFSET))(this, CEODDIKIOCB, ILEJIFBEPIE, BGNMBKPHAFL);
	}

	::MoleMole::PlayerOnViewState OHGFEHKOLCD(::MoleMole::HollowChessboard::HollowCell KBOLAOHHOPB, ::MoleMole::HollowChessboard::HollowCell KDGLIEKCDJB)
	{
		return ((::MoleMole::PlayerOnViewState(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NONEBPJFACI_OHGFEHKOLCD_OFFSET))(this, KBOLAOHHOPB, KDGLIEKCDJB);
	}
};
