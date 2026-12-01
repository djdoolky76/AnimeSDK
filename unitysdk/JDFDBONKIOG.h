#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFMAIJLAAMH.h"

#define JDFDBONKIOG_PEFAEFDFMDG_OFFSET UNITYSDK_OFFSET(0x17854B30)
#define JDFDBONKIOG__CTOR_OFFSET UNITYSDK_OFFSET(0x17854AB0)

inline static constexpr unsigned int JDFDBONKIOG_TypeDefinitionIndex = 93704;

class JDFDBONKIOG : public ::AFMAIJLAAMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFDBONKIOG__CTOR_OFFSET))(this);
	}

	::System::Void PEFAEFDFMDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFDBONKIOG_PEFAEFDFMDG_OFFSET))(this);
	}
};
