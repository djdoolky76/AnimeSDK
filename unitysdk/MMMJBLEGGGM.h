#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define MMMJBLEGGGM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1491AD20)
#define MMMJBLEGGGM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1491AC20)
#define MMMJBLEGGGM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1491A9C0)
#define MMMJBLEGGGM__CTOR_OFFSET UNITYSDK_OFFSET(0x1491AD10)

inline static constexpr unsigned int MMMJBLEGGGM_TypeDefinitionIndex = 73098;

class MMMJBLEGGGM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* LICIFODEENP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* KFMODCNOLBO; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* ONNFNFOAKFH; // 0x30
	::FBHGBBPGIDE* DHKMGGEGCHG; // 0x38
	::FBHGBBPGIDE* IBIMADHGFFE; // 0x40
	::UnityEngine::UI::Extension::UITabButton* KKNENPOHNIM; // 0x48
	::UnityEngine::RectTransform* HIAKOPMLMOH; // 0x50
	::FBHGBBPGIDE* OELFKAFAOPC; // 0x58
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x60
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x68
	::FBHGBBPGIDE* PAHMMOMNIFE; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMMJBLEGGGM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMMJBLEGGGM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMMJBLEGGGM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMMJBLEGGGM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
