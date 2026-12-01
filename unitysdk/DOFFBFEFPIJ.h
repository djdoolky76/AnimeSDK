#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DOFFBFEFPIJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14434F20)
#define DOFFBFEFPIJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14434E70)
#define DOFFBFEFPIJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14434CB0)
#define DOFFBFEFPIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14434F10)

inline static constexpr unsigned int DOFFBFEFPIJ_TypeDefinitionIndex = 85983;

class DOFFBFEFPIJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* IOMDKFMGDIE; // 0x18
	::FBHGBBPGIDE* EJFDMMNIIHD; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* ICDJOLPDMMI; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x30
	::FBHGBBPGIDE* JLOGLNIJHCF; // 0x38
	::UnityEngine::GameObject* DEFFHGDBABD; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOFFBFEFPIJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOFFBFEFPIJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOFFBFEFPIJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOFFBFEFPIJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
