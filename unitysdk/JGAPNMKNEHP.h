#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEEJFFMEFED.h"

namespace MoleMole::HollowChessboard { class HollowEntity; }

#define JGAPNMKNEHP_ELCBKCDBEJP_OFFSET UNITYSDK_OFFSET(0x18271830)
#define JGAPNMKNEHP_KAHEGPKHHIE_OFFSET UNITYSDK_OFFSET(0x18271930)
#define JGAPNMKNEHP__CTOR_OFFSET UNITYSDK_OFFSET(0x18271920)

inline static constexpr unsigned int JGAPNMKNEHP_TypeDefinitionIndex = 53963;

class JGAPNMKNEHP : public ::OEEJFFMEFED
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGAPNMKNEHP__CTOR_OFFSET))(this);
	}

	::System::Void ELCBKCDBEJP(::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + JGAPNMKNEHP_ELCBKCDBEJP_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void KAHEGPKHHIE(::MoleMole::HollowChessboard::HollowEntity* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + JGAPNMKNEHP_KAHEGPKHHIE_OFFSET))(this, JHCNJMPAMGC);
	}
};
