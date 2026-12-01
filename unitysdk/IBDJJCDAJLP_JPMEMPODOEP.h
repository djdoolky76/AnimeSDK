#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class IBDJJCDAJLP;

#define IBDJJCDAJLP_JPMEMPODOEP_BHNKJPHJGLA_OFFSET UNITYSDK_OFFSET(0x13C58C70)
#define IBDJJCDAJLP_JPMEMPODOEP__CTOR_OFFSET UNITYSDK_OFFSET(0x13C58C60)

inline static constexpr unsigned int IBDJJCDAJLP_JPMEMPODOEP_TypeDefinitionIndex = 77923;

class IBDJJCDAJLP_JPMEMPODOEP : public ::System::Object
{
public:
	::IBDJJCDAJLP* FNBOEMNMCMG; // 0x10
	::MoleMole::HollowChessboard::HollowCell AFDBPBDLLOD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBDJJCDAJLP_JPMEMPODOEP__CTOR_OFFSET))(this);
	}

	::System::Void BHNKJPHJGLA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBDJJCDAJLP_JPMEMPODOEP_BHNKJPHJGLA_OFFSET))(this);
	}
};
