#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/COMDBNFOJOF.h"

class AEKKCFLAADJ;
class EONBJEGFGAA;

#define KBPPNPIPIME_GPPAFKAAMOC_NINLKBJFAEO_OFFSET UNITYSDK_OFFSET(0x1A0C81A0)
#define KBPPNPIPIME_GPPAFKAAMOC__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0C8190)

inline static constexpr unsigned int KBPPNPIPIME_GPPAFKAAMOC_TypeDefinitionIndex = 46603;

class KBPPNPIPIME_GPPAFKAAMOC : public ::System::Object
{
public:
	::EONBJEGFGAA* BKEJKCDFKHE; // 0x10
	::System::Int32 CDFMCENOKDL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPPNPIPIME_GPPAFKAAMOC__CTOR_OFFSET))(this);
	}

	::AEKKCFLAADJ* NINLKBJFAEO(::COMDBNFOJOF DFAEJKIBHIJ)
	{
		return ((::AEKKCFLAADJ*(*)(::PVOID, ::COMDBNFOJOF))((::PBYTE)hIl2Cpp + KBPPNPIPIME_GPPAFKAAMOC_NINLKBJFAEO_OFFSET))(this, DFAEJKIBHIJ);
	}
};
