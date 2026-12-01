#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKHLINEADEL.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define MACINIJNIAI__CTOR_OFFSET UNITYSDK_OFFSET(0x128D36C0)

inline static constexpr unsigned int MACINIJNIAI_TypeDefinitionIndex = 98530;

class MACINIJNIAI : public ::LNDMHMPEIBC
{
public:
	::System::Int32 ODJJEMPOAOL; // 0x20
	::System::Int32 EBCCDMJICJN; // 0x24
	::HKHLINEADEL EMEEAODDLOJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MACINIJNIAI__CTOR_OFFSET))(this);
	}
};
