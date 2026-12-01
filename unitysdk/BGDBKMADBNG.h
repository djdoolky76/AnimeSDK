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

#define BGDBKMADBNG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x126A6AA0)
#define BGDBKMADBNG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x126A69A0)
#define BGDBKMADBNG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x126A67B0)
#define BGDBKMADBNG__CTOR_OFFSET UNITYSDK_OFFSET(0x126A6A90)

inline static constexpr unsigned int BGDBKMADBNG_TypeDefinitionIndex = 73284;

class BGDBKMADBNG : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* BPILADCCOFB; // 0x18
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x20
	::EBCLJGKEICM* AIKDLIFMJLE; // 0x28
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x30
	::UnityEngine::RectTransform* FEJCDDBCFMK; // 0x38
	::FBHGBBPGIDE* LEEIDMIJICD; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGDBKMADBNG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BGDBKMADBNG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BGDBKMADBNG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGDBKMADBNG_OOMHGIGLFKE_OFFSET))(this);
	}
};
