#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define PMEBNHGHGJA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14A9F710)
#define PMEBNHGHGJA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14A9F680)
#define PMEBNHGHGJA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14A9F510)
#define PMEBNHGHGJA__CTOR_OFFSET UNITYSDK_OFFSET(0x14A9F700)

inline static constexpr unsigned int PMEBNHGHGJA_TypeDefinitionIndex = 81465;

class PMEBNHGHGJA : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x18
	::EBCLJGKEICM* AIKDLIFMJLE; // 0x20
	::UnityEngine::RectTransform* FEJCDDBCFMK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMEBNHGHGJA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PMEBNHGHGJA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMEBNHGHGJA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PMEBNHGHGJA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
