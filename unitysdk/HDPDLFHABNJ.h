#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class DBHLMDCELAL;

#define HDPDLFHABNJ_PEFJJCPOLNB_OFFSET UNITYSDK_OFFSET(0x11743420)
#define HDPDLFHABNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x11743410)

inline static constexpr unsigned int HDPDLFHABNJ_TypeDefinitionIndex = 43277;

class HDPDLFHABNJ : public ::System::Object
{
public:
	::DBHLMDCELAL* JFOCNGJBBPF; // 0x10

	::System::Void _ctor(::DBHLMDCELAL* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::DBHLMDCELAL*))((::PBYTE)hIl2Cpp + HDPDLFHABNJ__CTOR_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Int32 PEFJJCPOLNB(::MoleMole::HollowChessboard::HollowCell FKAJNBHGONG, ::MoleMole::HollowChessboard::HollowCell OKELJAKENDC)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + HDPDLFHABNJ_PEFJJCPOLNB_OFFSET))(this, FKAJNBHGONG, OKELJAKENDC);
	}
};
