#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define IJMCJBMKCEE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CB3DCC0)
#define IJMCJBMKCEE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CB3DC30)
#define IJMCJBMKCEE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CB3DA80)
#define IJMCJBMKCEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB3DCB0)

inline static constexpr unsigned int IJMCJBMKCEE_TypeDefinitionIndex = 93489;

class IJMCJBMKCEE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* EDDKCBFOOJO; // 0x18
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x20
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x28
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJMCJBMKCEE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IJMCJBMKCEE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJMCJBMKCEE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IJMCJBMKCEE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
