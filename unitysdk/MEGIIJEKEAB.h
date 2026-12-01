#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define MEGIIJEKEAB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11D81570)
#define MEGIIJEKEAB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x11D81470)
#define MEGIIJEKEAB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11D81280)
#define MEGIIJEKEAB__CTOR_OFFSET UNITYSDK_OFFSET(0x11D81560)

inline static constexpr unsigned int MEGIIJEKEAB_TypeDefinitionIndex = 54037;

class MEGIIJEKEAB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x18
	::FBHGBBPGIDE* KJFHMLPGAGE; // 0x20
	::EBCLJGKEICM* KAGOIKIPMJA; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x38
	::MoleMole::NotificationBadgeEx* EMIGKMCEMEM; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEGIIJEKEAB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEGIIJEKEAB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEGIIJEKEAB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEGIIJEKEAB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
