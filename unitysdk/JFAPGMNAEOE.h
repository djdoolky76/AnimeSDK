#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define JFAPGMNAEOE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1625DAE0)
#define JFAPGMNAEOE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1625DA10)
#define JFAPGMNAEOE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1625D840)
#define JFAPGMNAEOE__CTOR_OFFSET UNITYSDK_OFFSET(0x1625DAD0)

inline static constexpr unsigned int JFAPGMNAEOE_TypeDefinitionIndex = 83289;

class JFAPGMNAEOE : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x18
	::FBHGBBPGIDE* BPILADCCOFB; // 0x20
	::UnityEngine::RectTransform* FEJCDDBCFMK; // 0x28
	::EBCLJGKEICM* AIKDLIFMJLE; // 0x30
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFAPGMNAEOE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JFAPGMNAEOE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFAPGMNAEOE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JFAPGMNAEOE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
