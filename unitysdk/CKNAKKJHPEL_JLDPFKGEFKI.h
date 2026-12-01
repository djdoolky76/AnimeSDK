#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEHHFAHEIMM.h"
#include "unitysdk/System/Object.h"

class CKNAKKJHPEL;

#define CKNAKKJHPEL_JLDPFKGEFKI_GOEIIDIJGGD_OFFSET UNITYSDK_OFFSET(0x18F67F60)
#define CKNAKKJHPEL_JLDPFKGEFKI__CTOR_OFFSET UNITYSDK_OFFSET(0x18F67F50)

inline static constexpr unsigned int CKNAKKJHPEL_JLDPFKGEFKI_TypeDefinitionIndex = 70970;

class CKNAKKJHPEL_JLDPFKGEFKI : public ::System::Object
{
public:
	::CKNAKKJHPEL* FNBOEMNMCMG; // 0x10
	::System::Int32 NPEBDKCKMOI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNAKKJHPEL_JLDPFKGEFKI__CTOR_OFFSET))(this);
	}

	::System::Boolean GOEIIDIJGGD(::DEHHFAHEIMM AFIGEKDGGDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::DEHHFAHEIMM))((::PBYTE)hIl2Cpp + CKNAKKJHPEL_JLDPFKGEFKI_GOEIIDIJGGD_OFFSET))(this, AFIGEKDGGDN);
	}
};
