#pragma once
#include "unitysdk/unitysdk.h"

class KOGFHPBHJLL;
class MMBBJPKNCOJ;
namespace MoleMole { class UIHollowMainPageController; }

#define ALLNCKDGLAI_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x15B076A0)
#define ALLNCKDGLAI_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x15B07410)
#define ALLNCKDGLAI_NKMJNNPJPLK_OFFSET UNITYSDK_OFFSET(0x15B07460)
#define ALLNCKDGLAI__CTOR_OFFSET UNITYSDK_OFFSET(0x15B07400)

inline static constexpr unsigned int ALLNCKDGLAI_TypeDefinitionIndex = 95575;

class ALLNCKDGLAI
{
public:
	::MoleMole::UIHollowMainPageController* HPGFOGOCKGP; // 0x30

	::System::Void _ctor(::KOGFHPBHJLL* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::KOGFHPBHJLL*))((::PBYTE)hIl2Cpp + ALLNCKDGLAI__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + ALLNCKDGLAI_ICIGKKOPOGM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void NKMJNNPJPLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALLNCKDGLAI_NKMJNNPJPLK_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + ALLNCKDGLAI_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};
