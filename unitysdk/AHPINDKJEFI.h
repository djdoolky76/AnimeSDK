#pragma once
#include "unitysdk/unitysdk.h"

class KOGFHPBHJLL;
class MMBBJPKNCOJ;
namespace MoleMole { class UIHollowMainPageController; }

#define AHPINDKJEFI_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x1517A6A0)
#define AHPINDKJEFI_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x1517A130)
#define AHPINDKJEFI_NHADMIMCJMC_OFFSET UNITYSDK_OFFSET(0x1517A730)
#define AHPINDKJEFI_NKMJNNPJPLK_OFFSET UNITYSDK_OFFSET(0x1517A180)
#define AHPINDKJEFI__CTOR_OFFSET UNITYSDK_OFFSET(0x1517A120)

inline static constexpr unsigned int AHPINDKJEFI_TypeDefinitionIndex = 41605;

class AHPINDKJEFI
{
public:
	::MoleMole::UIHollowMainPageController* MAGMJCJENDO; // 0x30
	::MMBBJPKNCOJ* JFOCNGJBBPF; // 0x38

	::System::Void _ctor(::KOGFHPBHJLL* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::KOGFHPBHJLL*))((::PBYTE)hIl2Cpp + AHPINDKJEFI__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + AHPINDKJEFI_ICIGKKOPOGM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void NKMJNNPJPLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPINDKJEFI_NKMJNNPJPLK_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + AHPINDKJEFI_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NHADMIMCJMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPINDKJEFI_NHADMIMCJMC_OFFSET))(this);
	}
};
