#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCENBJOJGPO.h"

class DALLPECOLND;
class FOIJJDNJFFB;

#define BBLKPFEHGCL_CLCEIFNECJO_OFFSET UNITYSDK_OFFSET(0x201C3770)
#define BBLKPFEHGCL_DILCGDJGDIH_OFFSET UNITYSDK_OFFSET(0x201C3C90)
#define BBLKPFEHGCL__CTOR_OFFSET UNITYSDK_OFFSET(0x201C3730)

inline static constexpr unsigned int BBLKPFEHGCL_TypeDefinitionIndex = 98534;

class BBLKPFEHGCL : public ::CCENBJOJGPO
{
public:
	::FOIJJDNJFFB* FKDNBOKDKHG; // 0x30

	::System::Void _ctor(::DALLPECOLND* NGEPPFCAKFF)
	{
		return ((::System::Void(*)(::PVOID, ::DALLPECOLND*))((::PBYTE)hIl2Cpp + BBLKPFEHGCL__CTOR_OFFSET))(this, NGEPPFCAKFF);
	}

	::System::Void CLCEIFNECJO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BBLKPFEHGCL_CLCEIFNECJO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void DILCGDJGDIH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBLKPFEHGCL_DILCGDJGDIH_OFFSET))(this);
	}
};
