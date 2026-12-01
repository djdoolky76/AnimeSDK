#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define MPCDOEGOKHN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1084D950)
#define MPCDOEGOKHN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1084D880)
#define MPCDOEGOKHN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1084D680)
#define MPCDOEGOKHN__CTOR_OFFSET UNITYSDK_OFFSET(0x1084D940)

inline static constexpr unsigned int MPCDOEGOKHN_TypeDefinitionIndex = 72609;

class MPCDOEGOKHN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* OKPKAFPAKOP; // 0x18
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x20
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x28
	::FBHGBBPGIDE* ALGAHCBFEPI; // 0x30
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x38
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x40
	::FBHGBBPGIDE* CMJDEFNLONA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPCDOEGOKHN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MPCDOEGOKHN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPCDOEGOKHN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MPCDOEGOKHN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
