#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define PFPFJNDBIIA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B8C0E70)
#define PFPFJNDBIIA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B8C0DA0)
#define PFPFJNDBIIA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B8C0BC0)
#define PFPFJNDBIIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8C0E60)

inline static constexpr unsigned int PFPFJNDBIIA_TypeDefinitionIndex = 90499;

class PFPFJNDBIIA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* EPOEPFCOKHL; // 0x18
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x20
	::UnityEngine::RectTransform* LLKLJJLNDLK; // 0x28
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x30
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x38
	::UnityEngine::RectTransform* NHCGEHGNPFG; // 0x40
	::UnityEngine::Animation* NENAKEFNIAO; // 0x48
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFPFJNDBIIA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PFPFJNDBIIA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFPFJNDBIIA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PFPFJNDBIIA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
