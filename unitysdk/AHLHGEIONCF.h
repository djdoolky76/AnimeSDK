#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class UGUIMeshRender;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define AHLHGEIONCF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18D87450)
#define AHLHGEIONCF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18D87310)
#define AHLHGEIONCF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18D87040)
#define AHLHGEIONCF__CTOR_OFFSET UNITYSDK_OFFSET(0x18D87440)

inline static constexpr unsigned int AHLHGEIONCF_TypeDefinitionIndex = 94822;

class AHLHGEIONCF : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* OLGFFNLDNFB; // 0x18
	::JCDKDPFBJEG* NPNFMCDEIGA; // 0x20
	::JCDKDPFBJEG* CCNKKJDBEGA; // 0x28
	::FBHGBBPGIDE* HFCEMCDKDHG; // 0x30
	::UnityEngine::RectTransform* FAIKKLKNMKC; // 0x38
	::FBHGBBPGIDE* EFGELNADPGG; // 0x40
	::UnityEngine::CanvasGroup* NOHFMLCDEDP; // 0x48
	::FBHGBBPGIDE* MAGKDLNGKPB; // 0x50
	::UGUIMeshRender* CCLIFPHMPAC; // 0x58
	::UnityEngine::RectTransform* EGKALOBFCNH; // 0x60
	::FBHGBBPGIDE* FMPACEIAEED; // 0x68
	::UnityEngine::RectTransform* HDGGEJPFLGH; // 0x70
	::FBHGBBPGIDE* CDDJNILCEJC; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHLHGEIONCF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AHLHGEIONCF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHLHGEIONCF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AHLHGEIONCF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
