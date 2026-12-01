#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BOAHPOKBKLN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1747E650)
#define BOAHPOKBKLN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1747E5C0)
#define BOAHPOKBKLN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1747E410)
#define BOAHPOKBKLN__CTOR_OFFSET UNITYSDK_OFFSET(0x1747E640)

inline static constexpr unsigned int BOAHPOKBKLN_TypeDefinitionIndex = 42529;

class BOAHPOKBKLN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* HBDLLADEJEP; // 0x18
	::FBHGBBPGIDE* KGLPFIDHAKC; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HENJDKACPII; // 0x28
	::JCDKDPFBJEG* LCKLIFBAPGH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOAHPOKBKLN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BOAHPOKBKLN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOAHPOKBKLN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BOAHPOKBKLN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
