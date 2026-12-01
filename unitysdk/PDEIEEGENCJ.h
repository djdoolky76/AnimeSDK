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

#define PDEIEEGENCJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18E4AC80)
#define PDEIEEGENCJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18E4AB10)
#define PDEIEEGENCJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18E4A7A0)
#define PDEIEEGENCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18E4AC70)

inline static constexpr unsigned int PDEIEEGENCJ_TypeDefinitionIndex = 80948;

class PDEIEEGENCJ : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* GBHJAOHEOKI; // 0x18
	::FBHGBBPGIDE* KMNKDCOOKGN; // 0x20
	::UnityEngine::Transform* DOFFJHONBOD; // 0x28
	::UnityEngine::RectTransform* PEOOMMDBIFA; // 0x30
	::FBHGBBPGIDE* CBNJALNMKFC; // 0x38
	::UnityEngine::RectTransform* APDBPJJDEDE; // 0x40
	::UnityEngine::CanvasGroup* DPFHLLJBHCK; // 0x48
	::FBHGBBPGIDE* NAELDMIPDBJ; // 0x50
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x58
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x60
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x68
	::UnityEngine::RectTransform* OEOLEJHIDDA; // 0x70
	::UnityEngine::CanvasGroup* ELILJACNKPK; // 0x78
	::FBHGBBPGIDE* BIJLLDBCEMP; // 0x80
	::UnityEngine::RectTransform* HBHOGKPIEJF; // 0x88
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x90
	::UnityEngine::RectTransform* PJGJEJMIEKA; // 0x98
	::UnityEngine::GameObject* KKDJNJDHJDJ; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDEIEEGENCJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDEIEEGENCJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDEIEEGENCJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDEIEEGENCJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
