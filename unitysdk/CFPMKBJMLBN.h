#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CFPMKBJMLBN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1849F4E0)
#define CFPMKBJMLBN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1849F380)
#define CFPMKBJMLBN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1849F0D0)
#define CFPMKBJMLBN__CTOR_OFFSET UNITYSDK_OFFSET(0x1849F4D0)

inline static constexpr unsigned int CFPMKBJMLBN_TypeDefinitionIndex = 73253;

class CFPMKBJMLBN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x18
	::FBHGBBPGIDE* ODCMMKOOPEM; // 0x20
	::UnityEngine::Transform* CLOHDHNECFM; // 0x28
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x30
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x38
	::UnityEngine::GameObject* PMGIEEMJHIM; // 0x40
	::FBHGBBPGIDE* DJKHHFLNAPM; // 0x48
	::UnityEngine::CanvasGroup* DEFCEHLPIPL; // 0x50
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x58
	::UnityEngine::GameObject* EPKLDNKDMCO; // 0x60
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x68
	::FBHGBBPGIDE* AGFBALDLKAG; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* HFPFBLLLKAE; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPMKBJMLBN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CFPMKBJMLBN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPMKBJMLBN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CFPMKBJMLBN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
