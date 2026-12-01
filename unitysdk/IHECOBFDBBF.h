#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }
template <typename T> class GAHFEIFNJIF_1;

#define IHECOBFDBBF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xD053730)
#define IHECOBFDBBF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xD0535D0)
#define IHECOBFDBBF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xD053390)
#define IHECOBFDBBF__CTOR_OFFSET UNITYSDK_OFFSET(0xD053720)

inline static constexpr unsigned int IHECOBFDBBF_TypeDefinitionIndex = 52751;

class IHECOBFDBBF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITabButton* BMKDGDELMDB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x20
	::FBHGBBPGIDE* AOFCNGGPPNE; // 0x28
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* DBIFPLCPPIB; // 0x38
	::GAHFEIFNJIF_1<::System::Object*>* KKNENPOHNIM; // 0x40
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x48
	::FBHGBBPGIDE* DPCDAFOCDOJ; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHECOBFDBBF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IHECOBFDBBF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHECOBFDBBF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IHECOBFDBBF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
