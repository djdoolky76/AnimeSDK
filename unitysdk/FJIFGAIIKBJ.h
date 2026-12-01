#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class Text; }

#define FJIFGAIIKBJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1BFCAA20)
#define FJIFGAIIKBJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1BFCA950)
#define FJIFGAIIKBJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1BFCA780)
#define FJIFGAIIKBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFCAA10)

inline static constexpr unsigned int FJIFGAIIKBJ_TypeDefinitionIndex = 56439;

class FJIFGAIIKBJ : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PDEHDEOMNBF; // 0x18
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x20
	::UnityEngine::UI::Text* JCBAMMCDGJA; // 0x28
	::UnityEngine::UI::Text* DFIBOADCHLG; // 0x30
	::EBCLJGKEICM* FNCKGDCPFJN; // 0x38
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIFGAIIKBJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FJIFGAIIKBJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FJIFGAIIKBJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIFGAIIKBJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
