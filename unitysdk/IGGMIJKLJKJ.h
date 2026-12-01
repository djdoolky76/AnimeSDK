#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IGGMIJKLJKJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19D09300)
#define IGGMIJKLJKJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19D09230)
#define IGGMIJKLJKJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19D08F50)
#define IGGMIJKLJKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19D092F0)

inline static constexpr unsigned int IGGMIJKLJKJ_TypeDefinitionIndex = 72945;

class IGGMIJKLJKJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KLOGJOIDHCC; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NOGPADLBNCJ; // 0x20
	::EBCLJGKEICM* NHCCFOBOCHI; // 0x28
	::UnityEngine::RectTransform* HEBKBIAEEFP; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KKPBKFLBBFH; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* PGEJGAJJABJ; // 0x40
	::JCDKDPFBJEG* EGMLGFJHHHL; // 0x48
	::UnityEngine::RectTransform* PAKEDENDJOF; // 0x50
	::UnityEngine::GameObject* PCMLGACGJBD; // 0x58
	::FBHGBBPGIDE* DBBGNMPILGD; // 0x60
	::UnityEngine::RectTransform* KKDLPFJGIEE; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* DJNMKHLPJBO; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* COACLAPNCKG; // 0x78
	::FBHGBBPGIDE* MMDFDAFFAAP; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGGMIJKLJKJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IGGMIJKLJKJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGGMIJKLJKJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IGGMIJKLJKJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
