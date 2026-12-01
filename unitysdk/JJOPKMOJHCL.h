#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JJOPKMOJHCL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x163D4E40)
#define JJOPKMOJHCL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x163D4D30)
#define JJOPKMOJHCL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x163D4B60)
#define JJOPKMOJHCL__CTOR_OFFSET UNITYSDK_OFFSET(0x163D4E30)

inline static constexpr unsigned int JJOPKMOJHCL_TypeDefinitionIndex = 83544;

class JJOPKMOJHCL : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* JJOKNLHNMOL; // 0x18
	::FBHGBBPGIDE* OOPIMJANIAL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* BKLEHHOBMAD; // 0x28
	::EBCLJGKEICM* DJMKAGPPDLC; // 0x30
	::UnityEngine::GameObject* EIKMMCLKAHC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOPKMOJHCL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJOPKMOJHCL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJOPKMOJHCL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOPKMOJHCL_OOMHGIGLFKE_OFFSET))(this);
	}
};
