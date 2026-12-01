#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

#define ENNGDIJJLID__CTOR_OFFSET UNITYSDK_OFFSET(0x17127750)

inline static constexpr unsigned int ENNGDIJJLID_TypeDefinitionIndex = 73143;

class ENNGDIJJLID : public ::System::Object
{
public:
	::MoleMole::HollowChessboard::HollowCell GBIKHJLPOGD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNGDIJJLID__CTOR_OFFSET))(this);
	}
};
