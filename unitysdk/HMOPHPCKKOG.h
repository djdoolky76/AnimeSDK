#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GAPHHIICNPH.h"

class EGIGINPJPDE;
class INHLMOGDNOI;
namespace System { class String; }

#define HMOPHPCKKOG_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x1FBFD7F0)
#define HMOPHPCKKOG_GLPHNLGPDKH_OFFSET UNITYSDK_OFFSET(0x1FBFD830)
#define HMOPHPCKKOG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1FBFD7A0)
#define HMOPHPCKKOG__CTOR_OFFSET UNITYSDK_OFFSET(0x1FBFD880)

inline static constexpr unsigned int HMOPHPCKKOG_TypeDefinitionIndex = 98759;

class HMOPHPCKKOG : public ::GAPHHIICNPH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOPHPCKKOG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + HMOPHPCKKOG_PJOICDKBJKE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOPHPCKKOG_CJNNEEGCDGC_OFFSET))(this);
	}

	::System::Boolean GLPHNLGPDKH(::INHLMOGDNOI* LLNPFFFGNPE, ::System::String* NGNMNCHABCC)
	{
		return ((::System::Boolean(*)(::PVOID, ::INHLMOGDNOI*, ::System::String*))((::PBYTE)hIl2Cpp + HMOPHPCKKOG_GLPHNLGPDKH_OFFSET))(this, LLNPFFFGNPE, NGNMNCHABCC);
	}
};
