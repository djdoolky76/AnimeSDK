#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define LDIPGPIJLDK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16806540)
#define LDIPGPIJLDK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16806450)
#define LDIPGPIJLDK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x168062C0)
#define LDIPGPIJLDK__CTOR_OFFSET UNITYSDK_OFFSET(0x16806530)

inline static constexpr unsigned int LDIPGPIJLDK_TypeDefinitionIndex = 95444;

class LDIPGPIJLDK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* DKOMPPENFND; // 0x18
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x20
	::EBCLJGKEICM* HJJKFPPJDGC; // 0x28
	::MonoUITableScrollV2* FJKKELCDBCO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDIPGPIJLDK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LDIPGPIJLDK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LDIPGPIJLDK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDIPGPIJLDK_OOMHGIGLFKE_OFFSET))(this);
	}
};
