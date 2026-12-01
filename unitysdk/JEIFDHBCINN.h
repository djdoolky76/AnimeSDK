#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JEIFDHBCINN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19C28AC0)
#define JEIFDHBCINN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19C28960)
#define JEIFDHBCINN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19C286B0)
#define JEIFDHBCINN__CTOR_OFFSET UNITYSDK_OFFSET(0x19C28AB0)

inline static constexpr unsigned int JEIFDHBCINN_TypeDefinitionIndex = 53982;

class JEIFDHBCINN : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x18
	::UnityEngine::Transform* OHBNOHKEEDF; // 0x20
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x28
	::MoleMole::NotificationBadge* ONBFIKDDJEE; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x38
	::FBHGBBPGIDE* HBKPKDJGDIO; // 0x40
	::FBHGBBPGIDE* HHMLIKDAHLE; // 0x48
	::UnityEngine::Transform* LIGHLDLGLCA; // 0x50
	::UnityEngine::Transform* AOODBJKCDEO; // 0x58
	::UnityEngine::Transform* BLGHFNGNCCP; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* FFFPNHLHIDE; // 0x68
	::FBHGBBPGIDE* FPGIPAJCHLP; // 0x70
	::UnityEngine::Transform* IBBMHIKDLOG; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEIFDHBCINN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JEIFDHBCINN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEIFDHBCINN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JEIFDHBCINN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
