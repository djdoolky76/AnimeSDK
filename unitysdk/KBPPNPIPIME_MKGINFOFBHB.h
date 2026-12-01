#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/COMDBNFOJOF.h"

class AMFKMIHLNEI;
class FOOBGGCBIIM;

#define KBPPNPIPIME_MKGINFOFBHB_JEFKFDPPNIA_OFFSET UNITYSDK_OFFSET(0x19EFABF0)
#define KBPPNPIPIME_MKGINFOFBHB__CTOR_OFFSET UNITYSDK_OFFSET(0x19EFABE0)

inline static constexpr unsigned int KBPPNPIPIME_MKGINFOFBHB_TypeDefinitionIndex = 46602;

class KBPPNPIPIME_MKGINFOFBHB : public ::System::Object
{
public:
	::FOOBGGCBIIM* BKEJKCDFKHE; // 0x10
	::System::Int32 CDFMCENOKDL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPPNPIPIME_MKGINFOFBHB__CTOR_OFFSET))(this);
	}

	::AMFKMIHLNEI* JEFKFDPPNIA(::COMDBNFOJOF DFAEJKIBHIJ)
	{
		return ((::AMFKMIHLNEI*(*)(::PVOID, ::COMDBNFOJOF))((::PBYTE)hIl2Cpp + KBPPNPIPIME_MKGINFOFBHB_JEFKFDPPNIA_OFFSET))(this, DFAEJKIBHIJ);
	}
};
