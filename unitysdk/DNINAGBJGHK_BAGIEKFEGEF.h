#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CODCMHOKHIF;
class DNINAGBJGHK;
class LCNOKPIKJGM;

#define DNINAGBJGHK_BAGIEKFEGEF_KDDANEPCBKC_OFFSET UNITYSDK_OFFSET(0x17082DE0)
#define DNINAGBJGHK_BAGIEKFEGEF__CTOR_OFFSET UNITYSDK_OFFSET(0x17082DD0)

inline static constexpr unsigned int DNINAGBJGHK_BAGIEKFEGEF_TypeDefinitionIndex = 55077;

class DNINAGBJGHK_BAGIEKFEGEF : public ::System::Object
{
public:
	::CODCMHOKHIF* KKCICPLMHLN; // 0x10
	::DNINAGBJGHK* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_BAGIEKFEGEF__CTOR_OFFSET))(this);
	}

	::System::Void KDDANEPCBKC(::LCNOKPIKJGM* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + DNINAGBJGHK_BAGIEKFEGEF_KDDANEPCBKC_OFFSET))(this, JFOCNGJBBPF);
	}
};
