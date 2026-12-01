#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ECNFONILGKE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1DCA1840)
#define ECNFONILGKE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1DCA17B0)
#define ECNFONILGKE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1DCA1630)
#define ECNFONILGKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1DCA1830)

inline static constexpr unsigned int ECNFONILGKE_TypeDefinitionIndex = 43079;

class ECNFONILGKE : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* AIKDLIFMJLE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x20
	::UnityEngine::RectTransform* FEJCDDBCFMK; // 0x28
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECNFONILGKE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ECNFONILGKE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECNFONILGKE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ECNFONILGKE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
