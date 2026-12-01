#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FMNLDEOGFOO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18EAA3E0)
#define FMNLDEOGFOO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18EAA330)
#define FMNLDEOGFOO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18EAA100)
#define FMNLDEOGFOO__CTOR_OFFSET UNITYSDK_OFFSET(0x18EAA3D0)

inline static constexpr unsigned int FMNLDEOGFOO_TypeDefinitionIndex = 93913;

class FMNLDEOGFOO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* PHMMOMMJAGL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* BIOLBLBCCCG; // 0x20
	::UnityEngine::RectTransform* CJGNPIHGEDC; // 0x28
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x30
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x38
	::UnityEngine::CanvasGroup* KANCDFFJFDM; // 0x40
	::UnityEngine::RectTransform* CEJGHMMBLHM; // 0x48
	::UnityEngine::Transform* DKJEDMEMENE; // 0x50
	::UnityEngine::GameObject* LKAFGGLICBC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNLDEOGFOO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMNLDEOGFOO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMNLDEOGFOO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNLDEOGFOO_OOMHGIGLFKE_OFFSET))(this);
	}
};
