#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCIMOKMDDAH.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

#define FHHLOIGOCFA__CTOR_OFFSET UNITYSDK_OFFSET(0x16CB4D60)

inline static constexpr unsigned int FHHLOIGOCFA_TypeDefinitionIndex = 88960;

class FHHLOIGOCFA : public ::System::Object
{
public:
	::JCIMOKMDDAH PHPAFEBELHA; // 0x10
	::MoleMole::HollowChessboard::HollowCell GBIKHJLPOGD; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHLOIGOCFA__CTOR_OFFSET))(this);
	}
};
