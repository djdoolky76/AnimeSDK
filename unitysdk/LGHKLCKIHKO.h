#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFPNABEJPKF.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/System/Object.h"

#define LGHKLCKIHKO__CTOR_OFFSET UNITYSDK_OFFSET(0x180E5D00)

inline static constexpr unsigned int LGHKLCKIHKO_TypeDefinitionIndex = 94863;

class LGHKLCKIHKO : public ::System::Object
{
public:
	::MoleMole::HollowChessboard::HollowChessboardUID BGCDJEEFJEA; // 0x10
	::CFPNABEJPKF MBBCPAMHIBN; // 0x18
	::CFPNABEJPKF LHEGPAOBPPJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGHKLCKIHKO__CTOR_OFFSET))(this);
	}
};
