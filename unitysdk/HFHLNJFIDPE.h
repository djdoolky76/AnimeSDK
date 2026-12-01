#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HFHLNJFIDPE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x20F46500)
#define HFHLNJFIDPE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x20F46410)
#define HFHLNJFIDPE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x20F46250)
#define HFHLNJFIDPE__CTOR_OFFSET UNITYSDK_OFFSET(0x20F464F0)

inline static constexpr unsigned int HFHLNJFIDPE_TypeDefinitionIndex = 100440;

class HFHLNJFIDPE : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* PEMGDHGDJGK; // 0x18
	::UnityEngine::GameObject* CAAGMAOAFPJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFHLNJFIDPE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HFHLNJFIDPE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFHLNJFIDPE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HFHLNJFIDPE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
