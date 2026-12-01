#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA_BIGABHFAPJB;

#define CDGKPPPFFFA_AHBEFJEHLIO_GJDECNAECIB_OFFSET UNITYSDK_OFFSET(0x1836B1B0)
#define CDGKPPPFFFA_AHBEFJEHLIO__CTOR_OFFSET UNITYSDK_OFFSET(0x1836B1A0)

inline static constexpr unsigned int CDGKPPPFFFA_AHBEFJEHLIO_TypeDefinitionIndex = 49015;

class CDGKPPPFFFA_AHBEFJEHLIO : public ::System::Object
{
public:
	::CDGKPPPFFFA_BIGABHFAPJB* JOKIHLJDNPP; // 0x10
	::System::Int32 AKCIJDJKBPC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_AHBEFJEHLIO__CTOR_OFFSET))(this);
	}

	::System::Void GJDECNAECIB(::System::Int32 OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_AHBEFJEHLIO_GJDECNAECIB_OFFSET))(this, OOFOCBNMLHG);
	}
};
