#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MBINMBLDKMC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15D4A670)
#define MBINMBLDKMC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15D4A5C0)
#define MBINMBLDKMC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15D4A380)
#define MBINMBLDKMC__CTOR_OFFSET UNITYSDK_OFFSET(0x15D4A660)

inline static constexpr unsigned int MBINMBLDKMC_TypeDefinitionIndex = 55766;

class MBINMBLDKMC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* BGBMOCNCGOF; // 0x18
	::UnityEngine::RectTransform* DHAEDIIANLD; // 0x20
	::UnityEngine::RectTransform* EOFCJGHMBKM; // 0x28
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* PFELECFIHHC; // 0x38
	::FBHGBBPGIDE* KBNGOHMICDA; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* KCLFBIIEBEC; // 0x48
	::UnityEngine::RectTransform* CIEIALMHOLJ; // 0x50
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x58
	::UnityEngine::RectTransform* DLLPEAECOPB; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBINMBLDKMC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MBINMBLDKMC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MBINMBLDKMC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBINMBLDKMC_OOMHGIGLFKE_OFFSET))(this);
	}
};
