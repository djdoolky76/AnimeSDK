#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define MAJCAKKCMCP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x131DE6A0)
#define MAJCAKKCMCP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x131DE5D0)
#define MAJCAKKCMCP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x131DE400)
#define MAJCAKKCMCP__CTOR_OFFSET UNITYSDK_OFFSET(0x131DE690)

inline static constexpr unsigned int MAJCAKKCMCP_TypeDefinitionIndex = 80040;

class MAJCAKKCMCP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* DGOKEPAGAAD; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::UnityEngine::Animation* NENAKEFNIAO; // 0x28
	::UnityEngine::RectTransform* MDBKAGEIGBG; // 0x30
	::EBCLJGKEICM* LJNJLBAILFO; // 0x38
	::UnityEngine::Transform* DPAKCHIDJFJ; // 0x40
	::UnityEngine::Transform* JGHDDPCEEDC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAJCAKKCMCP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MAJCAKKCMCP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAJCAKKCMCP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MAJCAKKCMCP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
