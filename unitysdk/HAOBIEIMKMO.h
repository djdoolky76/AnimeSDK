#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UISlider; }

#define HAOBIEIMKMO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1520E940)
#define HAOBIEIMKMO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1520E840)
#define HAOBIEIMKMO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1520E5F0)
#define HAOBIEIMKMO__CTOR_OFFSET UNITYSDK_OFFSET(0x1520E930)

inline static constexpr unsigned int HAOBIEIMKMO_TypeDefinitionIndex = 70882;

class HAOBIEIMKMO : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* CLHDBHFNHAC; // 0x18
	::EBCLJGKEICM* DGOHKGOACHG; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::UnityEngine::GameObject* NFIBADFCCAF; // 0x30
	::UnityEngine::UI::Extension::UISlider* PDNLOHALKMB; // 0x38
	::EBCLJGKEICM* HFBKPJPFPEH; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* POAAEHGCMPI; // 0x48
	::UnityEngine::GameObject* HFJDKPDABDI; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* NBENIDDKOLJ; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* KNECIIEDELH; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOBIEIMKMO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HAOBIEIMKMO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HAOBIEIMKMO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOBIEIMKMO_OOMHGIGLFKE_OFFSET))(this);
	}
};
