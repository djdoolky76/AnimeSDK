#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIImgEventTrigger; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OKHKAMNMPBP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14A14150)
#define OKHKAMNMPBP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14A14080)
#define OKHKAMNMPBP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14A13E40)
#define OKHKAMNMPBP__CTOR_OFFSET UNITYSDK_OFFSET(0x14A14140)

inline static constexpr unsigned int OKHKAMNMPBP_TypeDefinitionIndex = 45236;

class OKHKAMNMPBP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* ENOABPMEECK; // 0x18
	::FBHGBBPGIDE* CJLPPFNCHKL; // 0x20
	::UnityEngine::UI::Extension::UIImgEventTrigger* AKLHJNOBDMK; // 0x28
	::FBHGBBPGIDE* LKKNGICNFJN; // 0x30
	::UnityEngine::RectTransform* AONPLBDHMHO; // 0x38
	::UnityEngine::RectTransform* BBBFNGBPDMK; // 0x40
	::UnityEngine::RectTransform* BCEMJJNOAAE; // 0x48
	::FBHGBBPGIDE* OKAHBEECMJH; // 0x50
	::UnityEngine::RectTransform* LPOEIBOHCND; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* IMHJGIPAOOJ; // 0x60
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHKAMNMPBP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OKHKAMNMPBP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHKAMNMPBP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OKHKAMNMPBP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
