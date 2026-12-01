#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define BAPNNNPLMMO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14C5ED20)
#define BAPNNNPLMMO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14C5EBE0)
#define BAPNNNPLMMO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14C5EA00)
#define BAPNNNPLMMO__CTOR_OFFSET UNITYSDK_OFFSET(0x14C5ED10)

inline static constexpr unsigned int BAPNNNPLMMO_TypeDefinitionIndex = 51990;

class BAPNNNPLMMO : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* IONDFHEJMDK; // 0x18
	::MoleMole::NotificationBadgeEx* ACCKHJICDAH; // 0x20
	::UnityEngine::Transform* BKHDGPBCCOL; // 0x28
	::UnityEngine::UI::Extension::UITimeWidget* APABHLOKPEI; // 0x30
	::EBCLJGKEICM* DDBJIADBLJK; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40
	::EBCLJGKEICM* JOKCMLELMAD; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAPNNNPLMMO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BAPNNNPLMMO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAPNNNPLMMO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BAPNNNPLMMO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
