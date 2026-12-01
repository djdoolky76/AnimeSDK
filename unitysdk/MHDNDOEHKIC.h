#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MHDNDOEHKIC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x122FF470)
#define MHDNDOEHKIC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x122FF350)
#define MHDNDOEHKIC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x122FF000)
#define MHDNDOEHKIC__CTOR_OFFSET UNITYSDK_OFFSET(0x122FF460)

inline static constexpr unsigned int MHDNDOEHKIC_TypeDefinitionIndex = 62109;

class MHDNDOEHKIC : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadModule* LJIBCDBOMAA; // 0x18
	::FBHGBBPGIDE* KFFPGDBKBAE; // 0x20
	::MoleMole::MonoGamepadModule* HKNLLDJGNEB; // 0x28
	::MoleMole::MonoGamepadModule* CJKNJJEKNFG; // 0x30
	::EBCLJGKEICM* DKKMBAMLOLM; // 0x38
	::EBCLJGKEICM* EKNMOBKJPIO; // 0x40
	::EBCLJGKEICM* OGMFGGEHHBK; // 0x48
	::UnityEngine::RectTransform* DNKHOFPBIFJ; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* HAGCFMGAAAD; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* PODBDHBIFLE; // 0x60
	::UnityEngine::GameObject* HOEFJOKHILH; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* IHHDBEEOALB; // 0x70
	::UnityEngine::Transform* KHHPOKFINDL; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* MNFJCEFOELJ; // 0x80
	::UnityEngine::RectTransform* BKEJJGCMKKA; // 0x88
	::UnityEngine::CanvasGroup* HNILBJLDPND; // 0x90
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* PNNDFHBPLON; // 0xA0
	::EBCLJGKEICM* NDLGBFEIGII; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHDNDOEHKIC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MHDNDOEHKIC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MHDNDOEHKIC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHDNDOEHKIC_OOMHGIGLFKE_OFFSET))(this);
	}
};
