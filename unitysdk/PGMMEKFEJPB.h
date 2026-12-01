#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PGMMEKFEJPB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B8C1810)
#define PGMMEKFEJPB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B8C1760)
#define PGMMEKFEJPB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B8C14C0)
#define PGMMEKFEJPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8C1800)

inline static constexpr unsigned int PGMMEKFEJPB_TypeDefinitionIndex = 57851;

class PGMMEKFEJPB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MPNKENAHPIG; // 0x18
	::UnityEngine::RectTransform* AGMJJDCBJKM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* KDBLOGLBGKB; // 0x28
	::EBCLJGKEICM* JOKCMLELMAD; // 0x30
	::MoleMole::MonoGamepadCustomList* PLPIGEFAGBB; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HGKKDLBOCMG; // 0x40
	::UnityEngine::RectTransform* OGHJBFOHJMP; // 0x48
	::EBCLJGKEICM* AKNFELLJGIF; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* JLBOFFDDCJF; // 0x58
	::MoleMole::NotificationBadgeEx* GFMOLFLGEKI; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* HJHCCCLDCOF; // 0x68
	::UnityEngine::RectTransform* KIEHFBJHOBL; // 0x70
	::MoleMole::UIGeneralButtonController* GAJDNDJBFDD; // 0x78
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x80
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGMMEKFEJPB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PGMMEKFEJPB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PGMMEKFEJPB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGMMEKFEJPB_OOMHGIGLFKE_OFFSET))(this);
	}
};
