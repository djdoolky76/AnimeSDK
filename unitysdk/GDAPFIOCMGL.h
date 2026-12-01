#pragma once
#include "unitysdk/unitysdk.h"

class IDOALOFCBFG;
class KOGFHPBHJLL;
class MMBBJPKNCOJ;
namespace MoleMole { class UIHollowMainPageController; }

#define GDAPFIOCMGL_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x13BFA740)
#define GDAPFIOCMGL_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x13BFA5F0)
#define GDAPFIOCMGL_NKMJNNPJPLK_OFFSET UNITYSDK_OFFSET(0x13BFA6F0)
#define GDAPFIOCMGL__CTOR_OFFSET UNITYSDK_OFFSET(0x13BFA5E0)

inline static constexpr unsigned int GDAPFIOCMGL_TypeDefinitionIndex = 76002;

class GDAPFIOCMGL
{
public:
	::MoleMole::UIHollowMainPageController* OGBHLAHPANB; // 0x30
	::IDOALOFCBFG* JINEEEOLGPI; // 0x38
	::MMBBJPKNCOJ* CKBOMHMGDEE; // 0x40

	::System::Void _ctor(::KOGFHPBHJLL* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::KOGFHPBHJLL*))((::PBYTE)hIl2Cpp + GDAPFIOCMGL__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + GDAPFIOCMGL_ICIGKKOPOGM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void NKMJNNPJPLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDAPFIOCMGL_NKMJNNPJPLK_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + GDAPFIOCMGL_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};
