#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NGNCCPODILB.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

#define NKDPEPGOCNJ_FCOIJOKOEMN_OFFSET UNITYSDK_OFFSET(0x140F4F20)
#define NKDPEPGOCNJ_NJOMPHCKACE_OFFSET UNITYSDK_OFFSET(0x140F4EC0)
#define NKDPEPGOCNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x140F4EB0)

inline static constexpr unsigned int NKDPEPGOCNJ_TypeDefinitionIndex = 95144;

class NKDPEPGOCNJ : public ::NGNCCPODILB
{
public:
	::System::Void _ctor(::MoleMole::HollowChessboard::HollowCell EIGGIEAKICM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NKDPEPGOCNJ__CTOR_OFFSET))(this, EIGGIEAKICM);
	}

	::System::Void NJOMPHCKACE(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NKDPEPGOCNJ_NJOMPHCKACE_OFFSET))(this, NFFGCGIEKIO);
	}

	::System::Void FCOIJOKOEMN(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NKDPEPGOCNJ_FCOIJOKOEMN_OFFSET))(this, NFFGCGIEKIO);
	}
};
