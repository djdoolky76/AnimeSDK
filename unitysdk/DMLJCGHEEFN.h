#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }

#define DMLJCGHEEFN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17080520)
#define DMLJCGHEEFN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17080450)
#define DMLJCGHEEFN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x170802A0)
#define DMLJCGHEEFN__CTOR_OFFSET UNITYSDK_OFFSET(0x17080510)

inline static constexpr unsigned int DMLJCGHEEFN_TypeDefinitionIndex = 57074;

class DMLJCGHEEFN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x30
	::UnityEngine::Transform* CKDCMLKOBHP; // 0x38
	::UnityEngine::UI::Extension::UIToggleButton* JNLMAKNBPLP; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMLJCGHEEFN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMLJCGHEEFN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMLJCGHEEFN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMLJCGHEEFN_OOMHGIGLFKE_OFFSET))(this);
	}
};
