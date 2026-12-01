#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AHKDDKNJNAD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x136F5DD0)
#define AHKDDKNJNAD_JEGKCMDJKHB_OFFSET UNITYSDK_OFFSET(0x136F5D30)
#define AHKDDKNJNAD_MIHLBEEIKME_OFFSET UNITYSDK_OFFSET(0x136F5CB0)
#define AHKDDKNJNAD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x136F5BD0)
#define AHKDDKNJNAD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x136F59D0)
#define AHKDDKNJNAD__CTOR_OFFSET UNITYSDK_OFFSET(0x136F5D20)

inline static constexpr unsigned int AHKDDKNJNAD_TypeDefinitionIndex = 74469;

class AHKDDKNJNAD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x18
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x20
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* KINCBMFBJKH; // 0x30
	::UnityEngine::GameObject* LFFPJGKPLJF; // 0x38
	::UnityEngine::GameObject* MIHFHBLKHKB; // 0x40
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKDDKNJNAD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AHKDDKNJNAD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Boolean MIHLBEEIKME(::MoleMole::UIControlCollection* MEGAAJPIGIE, ::LMFCMMCLHCM* JNENDHHADDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + AHKDDKNJNAD_MIHLBEEIKME_OFFSET))(this, MEGAAJPIGIE, JNENDHHADDN);
	}

	::System::Boolean JEGKCMDJKHB(::MoleMole::UIControlCollection* JHCNJMPAMGC, ::LMFCMMCLHCM* HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + AHKDDKNJNAD_JEGKCMDJKHB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AHKDDKNJNAD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKDDKNJNAD_OOMHGIGLFKE_OFFSET))(this);
	}
};
