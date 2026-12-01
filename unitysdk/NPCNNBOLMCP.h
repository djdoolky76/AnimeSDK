#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLPMCKMHIDG.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"

namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NPCNNBOLMCP_BADADDLHOLB_OFFSET UNITYSDK_OFFSET(0x18A613D0)
#define NPCNNBOLMCP_JMNBPNMFEJE_OFFSET UNITYSDK_OFFSET(0x18A61990)
#define NPCNNBOLMCP_OFBENHEOOAG_OFFSET UNITYSDK_OFFSET(0x18A616E0)
#define NPCNNBOLMCP_OPKBFFMBNBK_OFFSET UNITYSDK_OFFSET(0x18A61470)
#define NPCNNBOLMCP_PADCEJPGMEH_OFFSET UNITYSDK_OFFSET(0x18A617D0)
#define NPCNNBOLMCP__CTOR_OFFSET UNITYSDK_OFFSET(0x18A613C0)

inline static constexpr unsigned int NPCNNBOLMCP_TypeDefinitionIndex = 49197;

class NPCNNBOLMCP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCNNBOLMCP__CTOR_OFFSET))(this);
	}

	static ::System::Boolean BADADDLHOLB(::MoleMole::HollowChessboard::HollowChessboardUID CABCAFEGANG, ::MoleMole::HollowChessboard::HollowCell GNKFPHNMFBG)
	{
		return ((::System::Boolean(*)(::MoleMole::HollowChessboard::HollowChessboardUID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NPCNNBOLMCP_BADADDLHOLB_OFFSET))(CABCAFEGANG, GNKFPHNMFBG);
	}

	static ::System::Boolean OFBENHEOOAG(::MoleMole::HollowChessboard::HollowChessboardUID CABCAFEGANG, ::MoleMole::HollowChessboard::HollowCell GNKFPHNMFBG)
	{
		return ((::System::Boolean(*)(::MoleMole::HollowChessboard::HollowChessboardUID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NPCNNBOLMCP_OFBENHEOOAG_OFFSET))(CABCAFEGANG, GNKFPHNMFBG);
	}

	static ::System::Boolean OPKBFFMBNBK(::MoleMole::HollowChessboard::HollowCell MLMFCOCMPOI, ::LLPMCKMHIDG EDLHIBBHHIK)
	{
		return ((::System::Boolean(*)(::MoleMole::HollowChessboard::HollowCell, ::LLPMCKMHIDG))((::PBYTE)hIl2Cpp + NPCNNBOLMCP_OPKBFFMBNBK_OFFSET))(MLMFCOCMPOI, EDLHIBBHHIK);
	}

	static ::MoleMole::HollowChessboard::HollowEntity* PADCEJPGMEH(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntity*>* DOGCNIOHFID)
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntity*>*))((::PBYTE)hIl2Cpp + NPCNNBOLMCP_PADCEJPGMEH_OFFSET))(DOGCNIOHFID);
	}

	static ::MoleMole::HollowChessboard::HollowCell JMNBPNMFEJE(::MoleMole::HollowChessboard::HollowChessboardUID CJDHHKACOIJ, ::MoleMole::HollowChessboard::HollowCell GNKFPHNMFBG)
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::MoleMole::HollowChessboard::HollowChessboardUID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NPCNNBOLMCP_JMNBPNMFEJE_OFFSET))(CJDHHKACOIJ, GNKFPHNMFBG);
	}
};
