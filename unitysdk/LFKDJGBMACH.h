#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class LayoutElement; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LFKDJGBMACH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15F05480)
#define LFKDJGBMACH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15F05340)
#define LFKDJGBMACH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15F050D0)
#define LFKDJGBMACH__CTOR_OFFSET UNITYSDK_OFFSET(0x15F05470)

inline static constexpr unsigned int LFKDJGBMACH_TypeDefinitionIndex = 44789;

class LFKDJGBMACH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* AJCMMFNGNHG; // 0x18
	::FBHGBBPGIDE* JOIGMDMDANO; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* CEHLEHMLOKM; // 0x28
	::UnityEngine::UI::LayoutElement* HGGMOOFGCNM; // 0x30
	::EBCLJGKEICM* MHHCDDDBGBI; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* FEHMLPCIDGA; // 0x40
	::UnityEngine::Animation* HFMBBNFMAHJ; // 0x48
	::FBHGBBPGIDE* IDDILOPECLB; // 0x50
	::FBHGBBPGIDE* PJGLBGJNJEE; // 0x58
	::UnityEngine::GameObject* EKJFKOKOMMM; // 0x60
	::UnityEngine::RectTransform* LCLFMAOIGFC; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKDJGBMACH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LFKDJGBMACH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LFKDJGBMACH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKDJGBMACH_OOMHGIGLFKE_OFFSET))(this);
	}
};
