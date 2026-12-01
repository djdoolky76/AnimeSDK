#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define PLPAABFPOEH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1E177D70)
#define PLPAABFPOEH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1E177CE0)
#define PLPAABFPOEH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1E177AA0)
#define PLPAABFPOEH__CTOR_OFFSET UNITYSDK_OFFSET(0x1E177D60)

inline static constexpr unsigned int PLPAABFPOEH_TypeDefinitionIndex = 40996;

class PLPAABFPOEH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HOJIIJBLBGK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GPIGKDMIJEL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* JFHNNBEIBFL; // 0x28
	::UnityEngine::RectTransform* KBAEPMNHPGM; // 0x30
	::UnityEngine::RectTransform* GADOPMNBFLH; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* DDBBLLGAHNG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* ACFLADLGGMB; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* IDOJONEJCLD; // 0x50
	::UnityEngine::RectTransform* FJFFJFCMJAN; // 0x58
	::UnityEngine::RectTransform* JDLANGNKPEC; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* OALBCANAHOC; // 0x68
	::UnityEngine::UI::Extension::UITimeWidget* OGHIKFKGKMA; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* FCBIIOMCCAC; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* HMOJICGLGCB; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLPAABFPOEH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PLPAABFPOEH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLPAABFPOEH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PLPAABFPOEH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
