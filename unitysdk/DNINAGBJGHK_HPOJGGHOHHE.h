#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DNINAGBJGHK;
class LCNOKPIKJGM;
class PEAGKFNEMCH;

#define DNINAGBJGHK_HPOJGGHOHHE_CNONPPGLAJD_OFFSET UNITYSDK_OFFSET(0x16D22750)
#define DNINAGBJGHK_HPOJGGHOHHE__CTOR_OFFSET UNITYSDK_OFFSET(0x16D22740)

inline static constexpr unsigned int DNINAGBJGHK_HPOJGGHOHHE_TypeDefinitionIndex = 55062;

class DNINAGBJGHK_HPOJGGHOHHE : public ::System::Object
{
public:
	::PEAGKFNEMCH* IMOIDPPLCGG; // 0x10
	::DNINAGBJGHK* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_HPOJGGHOHHE__CTOR_OFFSET))(this);
	}

	::System::Void CNONPPGLAJD(::LCNOKPIKJGM* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + DNINAGBJGHK_HPOJGGHOHHE_CNONPPGLAJD_OFFSET))(this, JFOCNGJBBPF);
	}
};
