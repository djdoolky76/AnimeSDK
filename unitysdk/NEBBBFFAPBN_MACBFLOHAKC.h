#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class NEBBBFFAPBN;

#define NEBBBFFAPBN_MACBFLOHAKC_NNKHMFENDKF_OFFSET UNITYSDK_OFFSET(0x140CDBF0)
#define NEBBBFFAPBN_MACBFLOHAKC__CTOR_OFFSET UNITYSDK_OFFSET(0x140CDBE0)

inline static constexpr unsigned int NEBBBFFAPBN_MACBFLOHAKC_TypeDefinitionIndex = 57071;

class NEBBBFFAPBN_MACBFLOHAKC : public ::System::Object
{
public:
	::NEBBBFFAPBN* FNBOEMNMCMG; // 0x10
	::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEBBBFFAPBN_MACBFLOHAKC__CTOR_OFFSET))(this);
	}

	::System::Void NNKHMFENDKF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEBBBFFAPBN_MACBFLOHAKC_NNKHMFENDKF_OFFSET))(this);
	}
};
