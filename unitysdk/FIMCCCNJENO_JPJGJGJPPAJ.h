#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class FIMCCCNJENO;

#define FIMCCCNJENO_JPJGJGJPPAJ_LCPIDIDMMAD_OFFSET UNITYSDK_OFFSET(0x1734F010)
#define FIMCCCNJENO_JPJGJGJPPAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1734F000)

inline static constexpr unsigned int FIMCCCNJENO_JPJGJGJPPAJ_TypeDefinitionIndex = 46749;

class FIMCCCNJENO_JPJGJGJPPAJ : public ::System::Object
{
public:
	::ANBNOOBJMOD* LLNPFFFGNPE; // 0x10
	::FIMCCCNJENO* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMCCCNJENO_JPJGJGJPPAJ__CTOR_OFFSET))(this);
	}

	::System::Void LCPIDIDMMAD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMCCCNJENO_JPJGJGJPPAJ_LCPIDIDMMAD_OFFSET))(this);
	}
};
