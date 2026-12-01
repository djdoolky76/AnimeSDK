#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NPIGENIHJCI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x120C6600)
#define NPIGENIHJCI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x120C6570)
#define NPIGENIHJCI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x120C63F0)
#define NPIGENIHJCI__CTOR_OFFSET UNITYSDK_OFFSET(0x120C65F0)

inline static constexpr unsigned int NPIGENIHJCI_TypeDefinitionIndex = 64511;

class NPIGENIHJCI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HMGKBKAPBLA; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x28
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPIGENIHJCI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NPIGENIHJCI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NPIGENIHJCI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPIGENIHJCI_OOMHGIGLFKE_OFFSET))(this);
	}
};
