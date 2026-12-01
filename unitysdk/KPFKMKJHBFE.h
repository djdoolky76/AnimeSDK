#pragma once
#include "unitysdk/unitysdk.h"

class IDOALOFCBFG;
class KOGFHPBHJLL;
class MMBBJPKNCOJ;
namespace MoleMole { class UIHollowMainPageController; }

#define KPFKMKJHBFE_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x168EB7B0)
#define KPFKMKJHBFE_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x168EB660)
#define KPFKMKJHBFE_NKMJNNPJPLK_OFFSET UNITYSDK_OFFSET(0x168EB760)
#define KPFKMKJHBFE__CTOR_OFFSET UNITYSDK_OFFSET(0x168EB650)

inline static constexpr unsigned int KPFKMKJHBFE_TypeDefinitionIndex = 78060;

class KPFKMKJHBFE
{
public:
	::IDOALOFCBFG* JINEEEOLGPI; // 0x30
	::MMBBJPKNCOJ* CKBOMHMGDEE; // 0x38
	::MoleMole::UIHollowMainPageController* OGBHLAHPANB; // 0x40

	::System::Void _ctor(::KOGFHPBHJLL* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::KOGFHPBHJLL*))((::PBYTE)hIl2Cpp + KPFKMKJHBFE__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + KPFKMKJHBFE_ICIGKKOPOGM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void DJMPFDMLMIA(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + KPFKMKJHBFE_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NKMJNNPJPLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFKMKJHBFE_NKMJNNPJPLK_OFFSET))(this);
	}
};
