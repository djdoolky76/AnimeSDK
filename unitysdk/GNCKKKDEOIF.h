#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

#define GNCKKKDEOIF_OIOLHEJNJBO_OFFSET UNITYSDK_OFFSET(0x17542EB0)

inline static constexpr unsigned int GNCKKKDEOIF_TypeDefinitionIndex = 87080;

class GNCKKKDEOIF : public ::System::Object
{
public:
	static ::System::Boolean OIOLHEJNJBO(::MoleMole::HollowChessboard::HollowCell& BLGIBNOJKPO)
	{
		return ((::System::Boolean(*)(::MoleMole::HollowChessboard::HollowCell&))((::PBYTE)hIl2Cpp + GNCKKKDEOIF_OIOLHEJNJBO_OFFSET))(BLGIBNOJKPO);
	}
};
