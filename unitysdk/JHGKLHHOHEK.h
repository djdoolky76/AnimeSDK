#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class Mono2dMapData; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class ScrollRectEx; }
namespace UnityEngine::UI::Extension { class UIImgEventTrigger; }

#define JHGKLHHOHEK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C3C0080)
#define JHGKLHHOHEK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C3BFFB0)
#define JHGKLHHOHEK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C3BFD70)
#define JHGKLHHOHEK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3C0070)

inline static constexpr unsigned int JHGKLHHOHEK_TypeDefinitionIndex = 45689;

class JHGKLHHOHEK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HPKBHFMMJJN; // 0x18
	::EFDJPODAPIJ* KMGHKKEICJL; // 0x20
	::FBHGBBPGIDE* MFBCPMKJMAL; // 0x28
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x30
	::MoleMole::Mono2dMapData* DFDDPGJGCFF; // 0x38
	::UnityEngine::UI::Extension::UIImgEventTrigger* PBIKBBPELIP; // 0x40
	::UnityEngine::UI::Extension::ScrollRectEx* NDJKJGFOGKA; // 0x48
	::UnityEngine::RectTransform* KBLGHLKOGCG; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHGKLHHOHEK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHGKLHHOHEK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHGKLHHOHEK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHGKLHHOHEK_OOMHGIGLFKE_OFFSET))(this);
	}
};
