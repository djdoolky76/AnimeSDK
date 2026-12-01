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

#define EDHKIPAMLAA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16D389E0)
#define EDHKIPAMLAA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16D38870)
#define EDHKIPAMLAA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16D385D0)
#define EDHKIPAMLAA__CTOR_OFFSET UNITYSDK_OFFSET(0x16D389D0)

inline static constexpr unsigned int EDHKIPAMLAA_TypeDefinitionIndex = 52441;

class EDHKIPAMLAA : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* BGMJBPILAPC; // 0x18
	::FBHGBBPGIDE* GGADGMCGDDJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x28
	::FBHGBBPGIDE* HCEHGMLFIBD; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MFBCPMKJMAL; // 0x38
	::FBHGBBPGIDE* GALFJCKMJNF; // 0x40
	::EBCLJGKEICM* ABMLHIKLDJG; // 0x48
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x50
	::UnityEngine::RectTransform* MHPACIPADJO; // 0x58
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x60
	::FBHGBBPGIDE* DACNGNENPBF; // 0x68
	::FBHGBBPGIDE* PHHIEOFEGPE; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHKIPAMLAA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDHKIPAMLAA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDHKIPAMLAA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHKIPAMLAA_OOMHGIGLFKE_OFFSET))(this);
	}
};
