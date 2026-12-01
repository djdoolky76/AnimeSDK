#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define JDDKJDEOLDJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14D8C040)
#define JDDKJDEOLDJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14D8BEE0)
#define JDDKJDEOLDJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14D8BC30)
#define JDDKJDEOLDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14D8C030)

inline static constexpr unsigned int JDDKJDEOLDJ_TypeDefinitionIndex = 84633;

class JDDKJDEOLDJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* EOFKHCNCPPC; // 0x18
	::UnityEngine::GameObject* MAEGNKGLEEH; // 0x20
	::FBHGBBPGIDE* PFEEHCMBCED; // 0x28
	::EBCLJGKEICM* BIJIPBFMGIE; // 0x30
	::UnityEngine::GameObject* FCOHLOJLPMG; // 0x38
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x40
	::UnityEngine::GameObject* JCNKMBEPCJF; // 0x48
	::FBHGBBPGIDE* BNGPMHGBNIC; // 0x50
	::FBHGBBPGIDE* KKELPFGJJNA; // 0x58
	::UnityEngine::GameObject* EDFBLBDLKFH; // 0x60
	::UnityEngine::Animation* NJHBKCGHBMO; // 0x68
	::FBHGBBPGIDE* KDJJCLCIACC; // 0x70
	::UnityEngine::RectTransform* EKKHINENNPC; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDDKJDEOLDJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDDKJDEOLDJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDDKJDEOLDJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDDKJDEOLDJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
