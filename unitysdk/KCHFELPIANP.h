#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KCHFELPIANP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xFF22240)
#define KCHFELPIANP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xFF22170)
#define KCHFELPIANP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xFF21EC0)
#define KCHFELPIANP__CTOR_OFFSET UNITYSDK_OFFSET(0xFF22230)

inline static constexpr unsigned int KCHFELPIANP_TypeDefinitionIndex = 71803;

class KCHFELPIANP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x18
	::UnityEngine::GameObject* JMPPDBPBEMK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MHGKKBDOFFA; // 0x28
	::UnityEngine::GameObject* IAFEPDKIJDF; // 0x30
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* JHJBDKBJOAB; // 0x40
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x48
	::FBHGBBPGIDE* CFDGAMEMNNJ; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* APAJNHCDALG; // 0x58
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x60
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x68
	::UnityEngine::Transform* OPJDOKKHECK; // 0x70
	::UnityEngine::GameObject* GHDCKNMNBEM; // 0x78
	::MoleMole::UIGeneralButtonController* MKLHMJGDKKI; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* NBBFFFNKHAO; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* NBJAIMFIEMM; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHFELPIANP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCHFELPIANP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCHFELPIANP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHFELPIANP_OOMHGIGLFKE_OFFSET))(this);
	}
};
