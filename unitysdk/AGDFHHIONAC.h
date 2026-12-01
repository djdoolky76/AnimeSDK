#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UISummerFishAquariumStarWidgetController; }
namespace UnityEngine { class GameObject; }
template <typename T> class DKHLMKMHCDN_1;

#define AGDFHHIONAC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x179B6390)
#define AGDFHHIONAC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x179B6290)
#define AGDFHHIONAC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x179B6080)
#define AGDFHHIONAC__CTOR_OFFSET UNITYSDK_OFFSET(0x179B6380)

inline static constexpr unsigned int AGDFHHIONAC_TypeDefinitionIndex = 75033;

class AGDFHHIONAC : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* PKNFDKMDKEC; // 0x18
	::UnityEngine::GameObject* CAIDLBGJCLA; // 0x20
	::UnityEngine::GameObject* FPPMAJFCILA; // 0x28
	::FBHGBBPGIDE* DEICEEFKJCL; // 0x30
	::MoleMole::NotificationBadge* KMMENNMJGHE; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UISummerFishAquariumStarWidgetController*>* EHJJBAKIGJC; // 0x40
	::FBHGBBPGIDE* MNNJEKOBBGB; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGDFHHIONAC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AGDFHHIONAC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGDFHHIONAC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AGDFHHIONAC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
