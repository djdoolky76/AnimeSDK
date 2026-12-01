#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/COMDBNFOJOF.h"

class BNJOIKHOMKM;
class HNEJCAHBNIB;

#define KBPPNPIPIME_KKKOFKMEFIO_DNFLINBEFKI_OFFSET UNITYSDK_OFFSET(0x14ABFAE0)
#define KBPPNPIPIME_KKKOFKMEFIO__CTOR_OFFSET UNITYSDK_OFFSET(0x14ABF900)

inline static constexpr unsigned int KBPPNPIPIME_KKKOFKMEFIO_TypeDefinitionIndex = 46598;

class KBPPNPIPIME_KKKOFKMEFIO : public ::System::Object
{
public:
	::HNEJCAHBNIB* BPGALAJPALI; // 0x10
	::System::Int32 GEPNAIOOGAL; // 0x18
	::System::Int32 CDFMCENOKDL; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPPNPIPIME_KKKOFKMEFIO__CTOR_OFFSET))(this);
	}

	::BNJOIKHOMKM* DNFLINBEFKI(::COMDBNFOJOF DFAEJKIBHIJ)
	{
		return ((::BNJOIKHOMKM*(*)(::PVOID, ::COMDBNFOJOF))((::PBYTE)hIl2Cpp + KBPPNPIPIME_KKKOFKMEFIO_DNFLINBEFKI_OFFSET))(this, DFAEJKIBHIJ);
	}
};
