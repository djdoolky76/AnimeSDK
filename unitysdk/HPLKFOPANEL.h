#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HPLKFOPANEL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18A1FAF0)
#define HPLKFOPANEL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18A1FA40)
#define HPLKFOPANEL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A1F810)
#define HPLKFOPANEL__CTOR_OFFSET UNITYSDK_OFFSET(0x18A1FAE0)

inline static constexpr unsigned int HPLKFOPANEL_TypeDefinitionIndex = 77416;

class HPLKFOPANEL : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* AIIHBFCEOHD; // 0x18
	::UnityEngine::GameObject* PMGIEEMJHIM; // 0x20
	::UnityEngine::GameObject* HCPECMHLANH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* OFAMJFNCHEM; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MDBKAPMJEML; // 0x40
	::UnityEngine::GameObject* FPKMHDHCMIE; // 0x48
	::EBCLJGKEICM* LDOCCLMLLAB; // 0x50
	::UnityEngine::GameObject* FEJCDDBCFMK; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPLKFOPANEL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPLKFOPANEL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPLKFOPANEL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPLKFOPANEL_OOMHGIGLFKE_OFFSET))(this);
	}
};
