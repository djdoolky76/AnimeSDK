#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JIMIOKBLEHB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19EDE100)
#define JIMIOKBLEHB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19EDE050)
#define JIMIOKBLEHB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19EDDDF0)
#define JIMIOKBLEHB__CTOR_OFFSET UNITYSDK_OFFSET(0x19EDE0F0)

inline static constexpr unsigned int JIMIOKBLEHB_TypeDefinitionIndex = 55657;

class JIMIOKBLEHB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FGOLKBIMPCD; // 0x18
	::UnityEngine::Transform* EEDDENAEGFH; // 0x20
	::UnityEngine::GameObject* DMMPHCCKGDO; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* LPCBOHFLBPF; // 0x30
	::FBHGBBPGIDE* IPGHLOIJFKH; // 0x38
	::UnityEngine::GameObject* DINDPAJHBMC; // 0x40
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x48
	::UnityEngine::Transform* NMBOAGMKDIN; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* CLKMNDMCCIO; // 0x58
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x60
	::UnityEngine::Transform* KKNENPOHNIM; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIMIOKBLEHB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JIMIOKBLEHB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JIMIOKBLEHB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIMIOKBLEHB_OOMHGIGLFKE_OFFSET))(this);
	}
};
