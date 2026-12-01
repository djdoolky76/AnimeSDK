#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define DAPPIJJOLLL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AE59A80)
#define DAPPIJJOLLL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1AE59910)
#define DAPPIJJOLLL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AE595A0)
#define DAPPIJJOLLL__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE59A70)

inline static constexpr unsigned int DAPPIJJOLLL_TypeDefinitionIndex = 75367;

class DAPPIJJOLLL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HBHOGKPIEJF; // 0x18
	::FBHGBBPGIDE* CBNJALNMKFC; // 0x20
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x28
	::FBHGBBPGIDE* BIJLLDBCEMP; // 0x30
	::UnityEngine::CanvasGroup* DPFHLLJBHCK; // 0x38
	::UnityEngine::CanvasGroup* ELILJACNKPK; // 0x40
	::FBHGBBPGIDE* KMNKDCOOKGN; // 0x48
	::UnityEngine::RectTransform* APDBPJJDEDE; // 0x50
	::UnityEngine::RectTransform* OEOLEJHIDDA; // 0x58
	::UnityEngine::Transform* DOFFJHONBOD; // 0x60
	::FBHGBBPGIDE* GBHJAOHEOKI; // 0x68
	::UnityEngine::RectTransform* PEOOMMDBIFA; // 0x70
	::UnityEngine::GameObject* KKDJNJDHJDJ; // 0x78
	::FBHGBBPGIDE* NAELDMIPDBJ; // 0x80
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x88
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x90
	::UnityEngine::RectTransform* PJGJEJMIEKA; // 0x98
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPPIJJOLLL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DAPPIJJOLLL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPPIJJOLLL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DAPPIJJOLLL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
