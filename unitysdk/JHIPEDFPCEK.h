#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JHIPEDFPCEK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19C303B0)
#define JHIPEDFPCEK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19C30320)
#define JHIPEDFPCEK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19C30170)
#define JHIPEDFPCEK__CTOR_OFFSET UNITYSDK_OFFSET(0x19C303A0)

inline static constexpr unsigned int JHIPEDFPCEK_TypeDefinitionIndex = 57210;

class JHIPEDFPCEK : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x18
	::UnityEngine::GameObject* KAIIIGDAHBN; // 0x20
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* ELHABOHNBBK; // 0x30
	::MoleMole::NotificationBadgeEx* IDBEMGIPOHH; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHIPEDFPCEK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHIPEDFPCEK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHIPEDFPCEK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHIPEDFPCEK_OOMHGIGLFKE_OFFSET))(this);
	}
};
