#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PPBNOGPCJPA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1FF9DE10)
#define PPBNOGPCJPA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1FF9DCD0)
#define PPBNOGPCJPA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1FF9D990)
#define PPBNOGPCJPA__CTOR_OFFSET UNITYSDK_OFFSET(0x1FF9DE00)

inline static constexpr unsigned int PPBNOGPCJPA_TypeDefinitionIndex = 65039;

class PPBNOGPCJPA : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadge* MHGHFFEPCGP; // 0x18
	::UnityEngine::Animation* ONFHFLIMBKE; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* KNBDFDJNJMK; // 0x30
	::EFDJPODAPIJ* FFGGLKGJBEC; // 0x38
	::MoleMole::UIGeneralButtonController* KJKJIIBLFGK; // 0x40
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x48
	::UnityEngine::GameObject* NMIMMBPKKBC; // 0x50
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x58
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* CEKGCNNIJFC; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* AEOBCMECJMP; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* FPNBFFGNKEK; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* FEJJECNIAPF; // 0x80
	::UnityEngine::RectTransform* PCJLNHPGNGB; // 0x88
	::EBCLJGKEICM* INNKJEGLMIM; // 0x90
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x98
	::FBHGBBPGIDE* ENOABPMEECK; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBNOGPCJPA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PPBNOGPCJPA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PPBNOGPCJPA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBNOGPCJPA_OOMHGIGLFKE_OFFSET))(this);
	}
};
