#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OHPEPALJBOA.h"

class CDFPNCIFNDC;
class MMBBJPKNCOJ;

#define NNNOHMIOJNA_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0xE552050)
#define NNNOHMIOJNA_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0xE551E10)
#define NNNOHMIOJNA__CTOR_OFFSET UNITYSDK_OFFSET(0xE551D50)

inline static constexpr unsigned int NNNOHMIOJNA_TypeDefinitionIndex = 83472;

class NNNOHMIOJNA : public ::OHPEPALJBOA
{
public:
	::System::Void _ctor(::CDFPNCIFNDC* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CDFPNCIFNDC*))((::PBYTE)hIl2Cpp + NNNOHMIOJNA__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + NNNOHMIOJNA_ICIGKKOPOGM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void DJMPFDMLMIA(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + NNNOHMIOJNA_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};
