#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LOLNCPPKFDE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1563B510)
#define LOLNCPPKFDE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1563B3D0)
#define LOLNCPPKFDE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1563B180)
#define LOLNCPPKFDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1563B500)

inline static constexpr unsigned int LOLNCPPKFDE_TypeDefinitionIndex = 71153;

class LOLNCPPKFDE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* GNKOMIEMKDG; // 0x18
	::FBHGBBPGIDE* FACJDCDGIBC; // 0x20
	::UnityEngine::Transform* DINDPAJHBMC; // 0x28
	::EBCLJGKEICM* DEFCEHLPIPL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x38
	::UnityEngine::GameObject* AFOFPABIDKL; // 0x40
	::FBHGBBPGIDE* LEEIDMIJICD; // 0x48
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x50
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLNCPPKFDE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOLNCPPKFDE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOLNCPPKFDE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLNCPPKFDE_OOMHGIGLFKE_OFFSET))(this);
	}
};
