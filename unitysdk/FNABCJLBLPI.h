#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMMLNOFPEHH.h"
#include "unitysdk/COMDBNFOJOF.h"

class NCKJIGLPMOH;

#define FNABCJLBLPI_JCEFBOADMBG_OFFSET UNITYSDK_OFFSET(0x12D6B600)
#define FNABCJLBLPI_NHGOHMMADCL_OFFSET UNITYSDK_OFFSET(0x12D6B4D0)
#define FNABCJLBLPI__CTOR_1_OFFSET UNITYSDK_OFFSET(0x12D6B360)
#define FNABCJLBLPI__CTOR_OFFSET UNITYSDK_OFFSET(0x12D6B270)

inline static constexpr unsigned int FNABCJLBLPI_TypeDefinitionIndex = 76500;

class FNABCJLBLPI : public ::KMMLNOFPEHH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNABCJLBLPI__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::COMDBNFOJOF DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::PVOID, ::COMDBNFOJOF))((::PBYTE)hIl2Cpp + FNABCJLBLPI__CTOR_1_OFFSET))(this, DFAEJKIBHIJ);
	}

	::System::Void NHGOHMMADCL(::NCKJIGLPMOH* GGLLCCFPOIF)
	{
		return ((::System::Void(*)(::PVOID, ::NCKJIGLPMOH*))((::PBYTE)hIl2Cpp + FNABCJLBLPI_NHGOHMMADCL_OFFSET))(this, GGLLCCFPOIF);
	}

	::System::Void JCEFBOADMBG(::NCKJIGLPMOH* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::NCKJIGLPMOH*))((::PBYTE)hIl2Cpp + FNABCJLBLPI_JCEFBOADMBG_OFFSET))(this, JHCNJMPAMGC);
	}
};
