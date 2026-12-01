#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/COMDBNFOJOF.h"

class BJBBBLMGELI;
class HNEJCAHBNIB;

#define KBPPNPIPIME_MLDLIMDOACK_BJLELAJPHIO_OFFSET UNITYSDK_OFFSET(0x1583C090)
#define KBPPNPIPIME_MLDLIMDOACK__CTOR_OFFSET UNITYSDK_OFFSET(0x1583C080)

inline static constexpr unsigned int KBPPNPIPIME_MLDLIMDOACK_TypeDefinitionIndex = 46605;

class KBPPNPIPIME_MLDLIMDOACK : public ::System::Object
{
public:
	::HNEJCAHBNIB* BPGALAJPALI; // 0x10
	::System::Int32 GEPNAIOOGAL; // 0x18
	::System::Int32 CDFMCENOKDL; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPPNPIPIME_MLDLIMDOACK__CTOR_OFFSET))(this);
	}

	::BJBBBLMGELI* BJLELAJPHIO(::COMDBNFOJOF DFAEJKIBHIJ)
	{
		return ((::BJBBBLMGELI*(*)(::PVOID, ::COMDBNFOJOF))((::PBYTE)hIl2Cpp + KBPPNPIPIME_MLDLIMDOACK_BJLELAJPHIO_OFFSET))(this, DFAEJKIBHIJ);
	}
};
