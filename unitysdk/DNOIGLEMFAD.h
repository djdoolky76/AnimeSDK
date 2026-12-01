#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIAspectRatioHandler; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class RectTransform; }

#define DNOIGLEMFAD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14432980)
#define DNOIGLEMFAD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x144327D0)
#define DNOIGLEMFAD__CTOR_OFFSET UNITYSDK_OFFSET(0x14432970)

inline static constexpr unsigned int DNOIGLEMFAD_TypeDefinitionIndex = 70787;

class DNOIGLEMFAD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* OBLMCGGFNAM; // 0x18
	::UnityEngine::Canvas* HAEKBCNCIDA; // 0x20
	::UnityEngine::RectTransform* JGNMIBKFOBL; // 0x28
	::UnityEngine::RectTransform* GJDHAICLDOE; // 0x30
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x38
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x40
	::MoleMole::UIAspectRatioHandler* JLLDHLJJMGH; // 0x48
	::UnityEngine::RectTransform* LDMOPBNLBDB; // 0x50
	::UnityEngine::RectTransform* ILCNLDGCBBH; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNOIGLEMFAD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DNOIGLEMFAD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DNOIGLEMFAD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
