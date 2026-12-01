#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LKGBFNKBMEH;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FCGMNECIHPN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17EAC0E0)
#define FCGMNECIHPN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17EAC050)
#define FCGMNECIHPN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17EABE90)
#define FCGMNECIHPN__CTOR_OFFSET UNITYSDK_OFFSET(0x17EAC0D0)

inline static constexpr unsigned int FCGMNECIHPN_TypeDefinitionIndex = 52089;

class FCGMNECIHPN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* PCJLNHPGNGB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x20
	::UnityEngine::RectTransform* AJGMJHMHGAA; // 0x28
	::UnityEngine::GameObject* PCMLGACGJBD; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* IMHJGIPAOOJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x40
	::LKGBFNKBMEH* PHLPLALBPEA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCGMNECIHPN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FCGMNECIHPN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCGMNECIHPN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FCGMNECIHPN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
