#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLDMLBBFJHO.h"

class EGIGINPJPDE;

#define PPCLOHBKCIJ_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x20D37EE0)
#define PPCLOHBKCIJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x20D37E90)
#define PPCLOHBKCIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x20D37F20)

inline static constexpr unsigned int PPCLOHBKCIJ_TypeDefinitionIndex = 100512;

class PPCLOHBKCIJ : public ::BLDMLBBFJHO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCLOHBKCIJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + PPCLOHBKCIJ_PJOICDKBJKE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCLOHBKCIJ_CJNNEEGCDGC_OFFSET))(this);
	}
};
