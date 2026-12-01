#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GalGame/DoubleScreenShiftState.h"
#include "unitysdk/System/Object.h"

#define MPAOPFFGPHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x156915D0)

inline static constexpr unsigned int MPAOPFFGPHJ_TypeDefinitionIndex = 45814;

class MPAOPFFGPHJ : public ::System::Object
{
public:
	::MoleMole::GalGame::DoubleScreenShiftState MFDDIDOPKHO; // 0x10

	::System::Void _ctor(::MoleMole::GalGame::DoubleScreenShiftState NOOGGKMECPB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::DoubleScreenShiftState))((::PBYTE)hIl2Cpp + MPAOPFFGPHJ__CTOR_OFFSET))(this, NOOGGKMECPB);
	}
};
