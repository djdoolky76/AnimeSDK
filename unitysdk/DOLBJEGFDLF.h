#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DOLBJEGFDLF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AE95E60)
#define DOLBJEGFDLF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AE95C20)
#define DOLBJEGFDLF__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE95E50)

inline static constexpr unsigned int DOLBJEGFDLF_TypeDefinitionIndex = 62290;

class DOLBJEGFDLF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* PAFKODNOCFK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* OCFMFOMBNKF; // 0x20
	::UnityEngine::GameObject* CNJCKKLKJDJ; // 0x28
	::MonoUITableScrollV2* BEJIGBNOLGE; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* GJABFDFNKCL; // 0x38
	::UnityEngine::GameObject* LAGAEBJKAMD; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* GLGMGMPEBJP; // 0x48
	::UnityEngine::UI::Text* NGPODGLHJCJ; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* NCHEFILOODN; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* DEDCNNMJBNN; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* IJGGKKOAEDF; // 0x68
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x70
	::UnityEngine::GameObject* KINCBMFBJKH; // 0x78
	::UnityEngine::GameObject* PKPIBFCLJMD; // 0x80
	::UnityEngine::RectTransform* PNGIJFIBNPP; // 0x88
	::UnityEngine::GameObject* BDGPDHLMEGG; // 0x90
	::UnityEngine::GameObject* MLIMPHOBJJH; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLBJEGFDLF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOLBJEGFDLF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOLBJEGFDLF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
