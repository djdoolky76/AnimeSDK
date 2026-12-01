#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MMOMDAECGEH.h"

class CDFPNCIFNDC;
class MMBBJPKNCOJ;
namespace MoleMole { class UIHollowMainPageController; }

#define FNAECCLNLLN_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x15CEFC00)
#define FNAECCLNLLN_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x15CEF730)
#define FNAECCLNLLN_NHADMIMCJMC_OFFSET UNITYSDK_OFFSET(0x15CEF9E0)
#define FNAECCLNLLN_NKMJNNPJPLK_OFFSET UNITYSDK_OFFSET(0x15CEF780)
#define FNAECCLNLLN__CTOR_OFFSET UNITYSDK_OFFSET(0x15CEF670)

inline static constexpr unsigned int FNAECCLNLLN_TypeDefinitionIndex = 86868;

class FNAECCLNLLN : public ::MMOMDAECGEH
{
public:
	::MoleMole::UIHollowMainPageController* MAGMJCJENDO; // 0x28

	::System::Void _ctor(::CDFPNCIFNDC* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CDFPNCIFNDC*))((::PBYTE)hIl2Cpp + FNAECCLNLLN__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + FNAECCLNLLN_ICIGKKOPOGM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void NHADMIMCJMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNAECCLNLLN_NHADMIMCJMC_OFFSET))(this);
	}

	::System::Void NKMJNNPJPLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNAECCLNLLN_NKMJNNPJPLK_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + FNAECCLNLLN_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};
