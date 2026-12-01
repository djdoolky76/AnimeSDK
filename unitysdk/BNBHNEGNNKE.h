#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define BNBHNEGNNKE__CTOR_OFFSET UNITYSDK_OFFSET(0x167864A0)

inline static constexpr unsigned int BNBHNEGNNKE_TypeDefinitionIndex = 41832;

class BNBHNEGNNKE : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNBHNEGNNKE__CTOR_OFFSET))(this);
	}
};
