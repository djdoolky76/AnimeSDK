#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }

#define NBMLGEMJGFI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xF06FCD0)
#define NBMLGEMJGFI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xF06FB90)
#define NBMLGEMJGFI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xF06F940)
#define NBMLGEMJGFI__CTOR_OFFSET UNITYSDK_OFFSET(0xF06FCC0)

inline static constexpr unsigned int NBMLGEMJGFI_TypeDefinitionIndex = 43192;

class NBMLGEMJGFI : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* AGMGEFOGKDA; // 0x18
	::FBHGBBPGIDE* AJDMBBBBMKD; // 0x20
	::FBHGBBPGIDE* OOFICJCDGPN; // 0x28
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x30
	::UnityEngine::UI::Text* OFAMJFNCHEM; // 0x38
	::UnityEngine::RectTransform* BELADGPACOJ; // 0x40
	::UnityEngine::GameObject* GGADKAOODOC; // 0x48
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x50
	::FBHGBBPGIDE* HNOKAJEMKNF; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBMLGEMJGFI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NBMLGEMJGFI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NBMLGEMJGFI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBMLGEMJGFI_OOMHGIGLFKE_OFFSET))(this);
	}
};
