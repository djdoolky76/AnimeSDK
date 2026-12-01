#pragma once
#include "unitysdk/unitysdk.h"

class KOGFHPBHJLL;
class MMBBJPKNCOJ;
namespace MoleMole { class UIMainCityCameraV2Context; }

#define BBMLBJHMPLC_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x146EF200)
#define BBMLBJHMPLC_DNGNELKGOEN_OFFSET UNITYSDK_OFFSET(0x146EF130)
#define BBMLBJHMPLC_EDBPCOKFKKM_OFFSET UNITYSDK_OFFSET(0x146EF0A0)
#define BBMLBJHMPLC_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x146EED80)
#define BBMLBJHMPLC_NCMMJKHMMDP_OFFSET UNITYSDK_OFFSET(0x146EF290)
#define BBMLBJHMPLC__CTOR_OFFSET UNITYSDK_OFFSET(0x146EED70)

inline static constexpr unsigned int BBMLBJHMPLC_TypeDefinitionIndex = 40940;

class BBMLBJHMPLC
{
public:
	::System::Void _ctor(::KOGFHPBHJLL* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::KOGFHPBHJLL*))((::PBYTE)hIl2Cpp + BBMLBJHMPLC__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + BBMLBJHMPLC_ICIGKKOPOGM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void DJMPFDMLMIA(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + BBMLBJHMPLC_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void EDBPCOKFKKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBMLBJHMPLC_EDBPCOKFKKM_OFFSET))(this);
	}

	::System::Void NCMMJKHMMDP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBMLBJHMPLC_NCMMJKHMMDP_OFFSET))(this);
	}

	::System::Void DNGNELKGOEN(::MoleMole::UIMainCityCameraV2Context* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIMainCityCameraV2Context*))((::PBYTE)hIl2Cpp + BBMLBJHMPLC_DNGNELKGOEN_OFFSET))(this, JFOCNGJBBPF);
	}
};
