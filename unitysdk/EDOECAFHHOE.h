#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKPNBAHIJMI.h"

namespace MoleMole::HollowChessboard { class HollowEntity; }

#define EDOECAFHHOE_AGOKCPDJEBF_1_OFFSET UNITYSDK_OFFSET(0x19F23130)
#define EDOECAFHHOE_HANKGELBEOI_OFFSET UNITYSDK_OFFSET(0x19F22F80)
#define EDOECAFHHOE__CTOR_OFFSET UNITYSDK_OFFSET(0x19F22F30)

inline static constexpr unsigned int EDOECAFHHOE_TypeDefinitionIndex = 95302;

class EDOECAFHHOE : public ::AKPNBAHIJMI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOECAFHHOE__CTOR_OFFSET))(this);
	}

	::System::Void HANKGELBEOI(::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + EDOECAFHHOE_HANKGELBEOI_OFFSET))(this, GKLLGGAELNG);
	}

	::MoleMole::HollowChessboard::HollowEntity* AGOKCPDJEBF_1()
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOECAFHHOE_AGOKCPDJEBF_1_OFFSET))(this);
	}
};
