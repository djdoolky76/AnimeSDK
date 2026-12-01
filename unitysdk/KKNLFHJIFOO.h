#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KKNLFHJIFOO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15866630)
#define KKNLFHJIFOO_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x15866720)
#define KKNLFHJIFOO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15866370)
#define KKNLFHJIFOO__CTOR_OFFSET UNITYSDK_OFFSET(0x15866D20)

inline static constexpr unsigned int KKNLFHJIFOO_TypeDefinitionIndex = 66697;

class KKNLFHJIFOO : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* FKBJHIPAGFE; // 0x30
	::UnityEngine::RectTransform* GMOIDBDBHLJ; // 0x38
	::FBHGBBPGIDE* OEEDOFHBEEF; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* HAHLHMINBPG; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MLIMPHOBJJH; // 0x50
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* CGBNICIEKFK; // 0x60
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x68
	::EBCLJGKEICM* KKNENPOHNIM; // 0x70
	::FBHGBBPGIDE* OOGBGIABMHJ; // 0x78
	::FBHGBBPGIDE* NPFEJOPBLLF; // 0x80
	::UnityEngine::RectTransform* ACPBBONNFOE; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* DCJIIHAEIEA; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKNLFHJIFOO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KKNLFHJIFOO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKNLFHJIFOO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKNLFHJIFOO_PBHNDPLMOKE_OFFSET))(this);
	}
};
