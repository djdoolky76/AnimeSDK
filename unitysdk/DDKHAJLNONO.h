#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define DDKHAJLNONO__CTOR_OFFSET UNITYSDK_OFFSET(0x16F9FDD0)

inline static constexpr unsigned int DDKHAJLNONO_TypeDefinitionIndex = 65924;

class DDKHAJLNONO : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDKHAJLNONO__CTOR_OFFSET))(this);
	}
};
