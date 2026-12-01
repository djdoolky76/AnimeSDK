#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CAMEDPPNIFD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x177C99B0)
#define CAMEDPPNIFD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x177C9900)
#define CAMEDPPNIFD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x177C9730)
#define CAMEDPPNIFD__CTOR_OFFSET UNITYSDK_OFFSET(0x177C99A0)

inline static constexpr unsigned int CAMEDPPNIFD_TypeDefinitionIndex = 66096;

class CAMEDPPNIFD : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* KIEHFBJHOBL; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* PCMLGACGJBD; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KINCBMFBJKH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMEDPPNIFD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CAMEDPPNIFD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMEDPPNIFD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CAMEDPPNIFD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
