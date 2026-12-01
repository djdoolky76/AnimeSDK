#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HPEFJHGLBHC.h"

#define JIDGNPHJFAA_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0xFED0600)
#define JIDGNPHJFAA__CTOR_OFFSET UNITYSDK_OFFSET(0xFED09A0)

inline static constexpr unsigned int JIDGNPHJFAA_TypeDefinitionIndex = 85805;

class JIDGNPHJFAA : public ::HPEFJHGLBHC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDGNPHJFAA__CTOR_OFFSET))(this);
	}

	::System::Boolean LGOECBNLPOP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDGNPHJFAA_LGOECBNLPOP_OFFSET))(this);
	}
};
