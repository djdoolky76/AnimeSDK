#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIInputFieldEx; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UISlider; }

#define JNOGOGAMAFP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1473AEC0)
#define JNOGOGAMAFP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1473AD00)
#define JNOGOGAMAFP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1473A860)
#define JNOGOGAMAFP__CTOR_OFFSET UNITYSDK_OFFSET(0x1473AEB0)

inline static constexpr unsigned int JNOGOGAMAFP_TypeDefinitionIndex = 78832;

class JNOGOGAMAFP : public ::NCDBOLPGMJP
{
public:
	::MoleMole::UIInputFieldEx* DCGIDEGEPDC; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* JOMPNNOJCLG; // 0x30
	::MoleMole::MonoGamepadModule* PPAKOLJBDAB; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* LJIAJLGLBID; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* HFIPLEOHFMF; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* GDLFIFHJJEM; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* DOJPIJBHEHI; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* KHPFIFLLDNC; // 0x60
	::UnityEngine::RectTransform* MLIMPHOBJJH; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* BGCLMCHOKJH; // 0x70
	::FBHGBBPGIDE* ABPHEMNHAEF; // 0x78
	::EBCLJGKEICM* ENEOFBAMKNK; // 0x80
	::FBHGBBPGIDE* KLDIHGBOLLP; // 0x88
	::EBCLJGKEICM* CLHDBHFNHAC; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* KJHHNEHMBKK; // 0x98
	::UnityEngine::UI::Text* MMBJGDNBNME; // 0xA0
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0xA8
	::UnityEngine::GameObject* NMIMMBPKKBC; // 0xB0
	::EBCLJGKEICM* LLKMOJFLNMH; // 0xB8
	::FBHGBBPGIDE* CFDGAMEMNNJ; // 0xC0
	::UnityEngine::UI::Extension::UILocalizationText* JJBNOGBJOJF; // 0xC8
	::UnityEngine::UI::Extension::UILocalizationText* OAJCMGPHDAD; // 0xD0
	::UnityEngine::UI::Extension::UILocalizationText* CFFOJPELJBA; // 0xD8
	::UnityEngine::UI::Extension::UISlider* PDNLOHALKMB; // 0xE0
	::EBCLJGKEICM* DGOHKGOACHG; // 0xE8
	::EBCLJGKEICM* HFBKPJPFPEH; // 0xF0
	::UnityEngine::GameObject* GKAIIECBEIM; // 0xF8
	::UnityEngine::GameObject* BDDGDIMOAIB; // 0x100

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNOGOGAMAFP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNOGOGAMAFP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNOGOGAMAFP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNOGOGAMAFP_OOMHGIGLFKE_OFFSET))(this);
	}
};
