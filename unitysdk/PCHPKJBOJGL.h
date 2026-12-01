#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OHPEPALJBOA.h"

class CDFPNCIFNDC;
class MMBBJPKNCOJ;

#define PCHPKJBOJGL_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x18E30060)
#define PCHPKJBOJGL_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x18E30010)
#define PCHPKJBOJGL__CTOR_OFFSET UNITYSDK_OFFSET(0x18E2FF50)

inline static constexpr unsigned int PCHPKJBOJGL_TypeDefinitionIndex = 71923;

class PCHPKJBOJGL : public ::OHPEPALJBOA
{
public:
	::System::Void _ctor(::CDFPNCIFNDC* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CDFPNCIFNDC*))((::PBYTE)hIl2Cpp + PCHPKJBOJGL__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + PCHPKJBOJGL_ICIGKKOPOGM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void DJMPFDMLMIA(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + PCHPKJBOJGL_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};
