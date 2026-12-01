#pragma once
#include "unitysdk/unitysdk.h"

class KOGFHPBHJLL;
class MMBBJPKNCOJ;
namespace System { class EventArgs; }
namespace System { class String; }

#define BJMICNOKHJA_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x184608D0)
#define BJMICNOKHJA_DMNIOLOFGJL_OFFSET UNITYSDK_OFFSET(0x18460740)
#define BJMICNOKHJA_HDFHDCAFBPA_OFFSET UNITYSDK_OFFSET(0x18460960)
#define BJMICNOKHJA_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x18460530)
#define BJMICNOKHJA_IKJKOKLHINL_OFFSET UNITYSDK_OFFSET(0x184608C0)
#define BJMICNOKHJA__CTOR_OFFSET UNITYSDK_OFFSET(0x18460520)

inline static constexpr unsigned int BJMICNOKHJA_TypeDefinitionIndex = 45035;

class BJMICNOKHJA
{
public:
	::System::String* GLFMMPMGABL; // 0x30

	::System::Void _ctor(::KOGFHPBHJLL* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::KOGFHPBHJLL*))((::PBYTE)hIl2Cpp + BJMICNOKHJA__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + BJMICNOKHJA_ICIGKKOPOGM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void DMNIOLOFGJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJMICNOKHJA_DMNIOLOFGJL_OFFSET))(this);
	}

	::System::Void IKJKOKLHINL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJMICNOKHJA_IKJKOKLHINL_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + BJMICNOKHJA_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HDFHDCAFBPA(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BJMICNOKHJA_HDFHDCAFBPA_OFFSET))(this, JKPKOLGAMFD);
	}
};
