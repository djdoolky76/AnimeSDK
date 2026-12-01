#pragma once
#include "unitysdk/unitysdk.h"

class IDOALOFCBFG;
class KOGFHPBHJLL;
class MMBBJPKNCOJ;
namespace MoleMole { class UIHollowMainPageController; }

#define IJFDCELAJJA_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x1560FE10)
#define IJFDCELAJJA_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x1560FDC0)
#define IJFDCELAJJA__CTOR_OFFSET UNITYSDK_OFFSET(0x1560FDB0)

inline static constexpr unsigned int IJFDCELAJJA_TypeDefinitionIndex = 54263;

class IJFDCELAJJA
{
public:
	::IDOALOFCBFG* MBPGAGMIHLG; // 0x30
	::MMBBJPKNCOJ* JFOCNGJBBPF; // 0x38
	::MoleMole::UIHollowMainPageController* MAGMJCJENDO; // 0x40
	::System::Boolean FNOICCCGHAL; // 0x48

	::System::Void _ctor(::KOGFHPBHJLL* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::KOGFHPBHJLL*))((::PBYTE)hIl2Cpp + IJFDCELAJJA__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + IJFDCELAJJA_ICIGKKOPOGM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void DJMPFDMLMIA(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + IJFDCELAJJA_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};
