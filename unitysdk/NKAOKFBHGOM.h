#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NKAOKFBHGOM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12A281E0)
#define NKAOKFBHGOM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12A28150)
#define NKAOKFBHGOM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12A27FB0)
#define NKAOKFBHGOM__CTOR_OFFSET UNITYSDK_OFFSET(0x12A281D0)

inline static constexpr unsigned int NKAOKFBHGOM_TypeDefinitionIndex = 83242;

class NKAOKFBHGOM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HENJDKACPII; // 0x18
	::FBHGBBPGIDE* KGLPFIDHAKC; // 0x20
	::JCDKDPFBJEG* LCKLIFBAPGH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKAOKFBHGOM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NKAOKFBHGOM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NKAOKFBHGOM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKAOKFBHGOM_OOMHGIGLFKE_OFFSET))(this);
	}
};
