#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define KFNBMLODEJB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18139470)
#define KFNBMLODEJB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x181393C0)
#define KFNBMLODEJB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18139150)
#define KFNBMLODEJB__CTOR_OFFSET UNITYSDK_OFFSET(0x18139460)

inline static constexpr unsigned int KFNBMLODEJB_TypeDefinitionIndex = 72089;

class KFNBMLODEJB : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JKEHFBCPHID; // 0x18
	::UnityEngine::Transform* DOFFJHONBOD; // 0x20
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x28
	::JCDKDPFBJEG* MPKHNJGJCNM; // 0x30
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x38
	::UnityEngine::RectTransform* KGALKFDFAGC; // 0x40
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x48
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x50
	::UnityEngine::RectTransform* BIHKJGCEKDI; // 0x58
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFNBMLODEJB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KFNBMLODEJB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFNBMLODEJB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KFNBMLODEJB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
