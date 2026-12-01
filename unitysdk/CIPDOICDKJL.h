#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OHPEPALJBOA.h"

class CDFPNCIFNDC;
class MMBBJPKNCOJ;

#define CIPDOICDKJL_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x167B95A0)
#define CIPDOICDKJL_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x167B9360)
#define CIPDOICDKJL__CTOR_OFFSET UNITYSDK_OFFSET(0x167B92A0)

inline static constexpr unsigned int CIPDOICDKJL_TypeDefinitionIndex = 87010;

class CIPDOICDKJL : public ::OHPEPALJBOA
{
public:
	::System::Void _ctor(::CDFPNCIFNDC* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CDFPNCIFNDC*))((::PBYTE)hIl2Cpp + CIPDOICDKJL__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + CIPDOICDKJL_ICIGKKOPOGM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void DJMPFDMLMIA(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + CIPDOICDKJL_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};
