#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EMMNDBOKICI.h"

class EGIGINPJPDE;
class GJEMCLNHMKJ;

#define PJGHDPBEENJ_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x1E84AEA0)
#define PJGHDPBEENJ_EEMFCCDEIPJ_OFFSET UNITYSDK_OFFSET(0x1E84AEE0)
#define PJGHDPBEENJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1E84AE50)
#define PJGHDPBEENJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1E84B0A0)

inline static constexpr unsigned int PJGHDPBEENJ_TypeDefinitionIndex = 97539;

class PJGHDPBEENJ : public ::EMMNDBOKICI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJGHDPBEENJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + PJGHDPBEENJ_PJOICDKBJKE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJGHDPBEENJ_CJNNEEGCDGC_OFFSET))(this);
	}

	::System::Void EEMFCCDEIPJ(::GJEMCLNHMKJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::GJEMCLNHMKJ*))((::PBYTE)hIl2Cpp + PJGHDPBEENJ_EEMFCCDEIPJ_OFFSET))(this, JFOCNGJBBPF);
	}
};
