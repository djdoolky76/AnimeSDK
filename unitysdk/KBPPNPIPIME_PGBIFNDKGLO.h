#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/COMDBNFOJOF.h"

class ELDCIFILECB;

#define KBPPNPIPIME_PGBIFNDKGLO_EEECLILJNMB_OFFSET UNITYSDK_OFFSET(0x1C401520)
#define KBPPNPIPIME_PGBIFNDKGLO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C401510)

inline static constexpr unsigned int KBPPNPIPIME_PGBIFNDKGLO_TypeDefinitionIndex = 46600;

class KBPPNPIPIME_PGBIFNDKGLO : public ::System::Object
{
public:
	::System::Int32 BPBJHJIJHGL; // 0x10
	::System::Int32 CDFMCENOKDL; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPPNPIPIME_PGBIFNDKGLO__CTOR_OFFSET))(this);
	}

	::ELDCIFILECB* EEECLILJNMB(::COMDBNFOJOF DFAEJKIBHIJ)
	{
		return ((::ELDCIFILECB*(*)(::PVOID, ::COMDBNFOJOF))((::PBYTE)hIl2Cpp + KBPPNPIPIME_PGBIFNDKGLO_EEECLILJNMB_OFFSET))(this, DFAEJKIBHIJ);
	}
};
