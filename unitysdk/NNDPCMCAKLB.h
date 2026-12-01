#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEJKBHDMHBN.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

#define NNDPCMCAKLB_IKOOMBKPAFE_OFFSET UNITYSDK_OFFSET(0x11EFEE30)
#define NNDPCMCAKLB__CTOR_OFFSET UNITYSDK_OFFSET(0x11EFEDE0)

inline static constexpr unsigned int NNDPCMCAKLB_TypeDefinitionIndex = 47276;

class NNDPCMCAKLB : public ::GEJKBHDMHBN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNDPCMCAKLB__CTOR_OFFSET))(this);
	}

	::System::Void IKOOMBKPAFE(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NNDPCMCAKLB_IKOOMBKPAFE_OFFSET))(this, NFFGCGIEKIO);
	}
};
