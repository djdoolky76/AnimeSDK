#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DEAIBJPDJAI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x142F4A30)
#define DEAIBJPDJAI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x142F48F0)
#define DEAIBJPDJAI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x142F46D0)
#define DEAIBJPDJAI__CTOR_OFFSET UNITYSDK_OFFSET(0x142F4A20)

inline static constexpr unsigned int DEAIBJPDJAI_TypeDefinitionIndex = 88881;

class DEAIBJPDJAI : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x18
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x20
	::UnityEngine::UI::Text* HJOMPKIOGLI; // 0x28
	::EBCLJGKEICM* OKMFNANKIBC; // 0x30
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x38
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x40
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MFBCPMKJMAL; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEAIBJPDJAI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DEAIBJPDJAI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEAIBJPDJAI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DEAIBJPDJAI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
