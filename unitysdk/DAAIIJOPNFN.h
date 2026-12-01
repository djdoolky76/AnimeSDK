#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GAPHHIICNPH.h"

class EGIGINPJPDE;
class INHLMOGDNOI;
namespace System { class String; }

#define DAAIIJOPNFN_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x1E5C6A90)
#define DAAIIJOPNFN_GLPHNLGPDKH_OFFSET UNITYSDK_OFFSET(0x1E5C6AD0)
#define DAAIIJOPNFN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1E5C6A40)
#define DAAIIJOPNFN__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5C6B20)

inline static constexpr unsigned int DAAIIJOPNFN_TypeDefinitionIndex = 97744;

class DAAIIJOPNFN : public ::GAPHHIICNPH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAAIIJOPNFN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + DAAIIJOPNFN_PJOICDKBJKE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAAIIJOPNFN_CJNNEEGCDGC_OFFSET))(this);
	}

	::System::Boolean GLPHNLGPDKH(::INHLMOGDNOI* LLNPFFFGNPE, ::System::String* NGNMNCHABCC)
	{
		return ((::System::Boolean(*)(::PVOID, ::INHLMOGDNOI*, ::System::String*))((::PBYTE)hIl2Cpp + DAAIIJOPNFN_GLPHNLGPDKH_OFFSET))(this, LLNPFFFGNPE, NGNMNCHABCC);
	}
};
