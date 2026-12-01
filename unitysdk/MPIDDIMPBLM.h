#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MPIDDIMPBLM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14F88C40)
#define MPIDDIMPBLM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14F88AE0)
#define MPIDDIMPBLM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14F88880)
#define MPIDDIMPBLM__CTOR_OFFSET UNITYSDK_OFFSET(0x14F88C30)

inline static constexpr unsigned int MPIDDIMPBLM_TypeDefinitionIndex = 67143;

class MPIDDIMPBLM : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* HCEHGMLFIBD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MFBCPMKJMAL; // 0x20
	::FBHGBBPGIDE* GGADGMCGDDJ; // 0x28
	::FBHGBBPGIDE* GALFJCKMJNF; // 0x30
	::EBCLJGKEICM* ABMLHIKLDJG; // 0x38
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x48
	::FBHGBBPGIDE* DACNGNENPBF; // 0x50
	::UnityEngine::RectTransform* MHPACIPADJO; // 0x58
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPIDDIMPBLM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MPIDDIMPBLM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MPIDDIMPBLM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPIDDIMPBLM_OOMHGIGLFKE_OFFSET))(this);
	}
};
