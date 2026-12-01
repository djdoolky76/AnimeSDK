#pragma once
#include "unitysdk/unitysdk.h"

class IDOALOFCBFG;
class KOGFHPBHJLL;
class MMBBJPKNCOJ;
namespace MoleMole { class UIHollowMainPageController; }

#define MGPIJMNCDCE_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x131F9310)
#define MGPIJMNCDCE_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x131F69A0)
#define MGPIJMNCDCE_NKMJNNPJPLK_OFFSET UNITYSDK_OFFSET(0x131F6A60)
#define MGPIJMNCDCE__CTOR_OFFSET UNITYSDK_OFFSET(0x131F6990)

inline static constexpr unsigned int MGPIJMNCDCE_TypeDefinitionIndex = 60223;

class MGPIJMNCDCE
{
public:
	::MoleMole::UIHollowMainPageController* OGBHLAHPANB; // 0x30
	::MMBBJPKNCOJ* CKBOMHMGDEE; // 0x38
	::IDOALOFCBFG* JINEEEOLGPI; // 0x40

	::System::Void _ctor(::KOGFHPBHJLL* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::KOGFHPBHJLL*))((::PBYTE)hIl2Cpp + MGPIJMNCDCE__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + MGPIJMNCDCE_ICIGKKOPOGM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void DJMPFDMLMIA(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + MGPIJMNCDCE_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NKMJNNPJPLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGPIJMNCDCE_NKMJNNPJPLK_OFFSET))(this);
	}
};
