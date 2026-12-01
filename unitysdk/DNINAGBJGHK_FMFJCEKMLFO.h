#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CODCMHOKHIF;
class DNINAGBJGHK_JIGINIFDHNP;
class LCNOKPIKJGM;

#define DNINAGBJGHK_FMFJCEKMLFO_NJIJIJNFKIM_OFFSET UNITYSDK_OFFSET(0x1C562100)
#define DNINAGBJGHK_FMFJCEKMLFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C561660)

inline static constexpr unsigned int DNINAGBJGHK_FMFJCEKMLFO_TypeDefinitionIndex = 55071;

class DNINAGBJGHK_FMFJCEKMLFO : public ::System::Object
{
public:
	::DNINAGBJGHK_JIGINIFDHNP* JOKIHLJDNPP; // 0x10
	::CODCMHOKHIF* KKCICPLMHLN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_FMFJCEKMLFO__CTOR_OFFSET))(this);
	}

	::System::Void NJIJIJNFKIM(::LCNOKPIKJGM* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + DNINAGBJGHK_FMFJCEKMLFO_NJIJIJNFKIM_OFFSET))(this, JFOCNGJBBPF);
	}
};
