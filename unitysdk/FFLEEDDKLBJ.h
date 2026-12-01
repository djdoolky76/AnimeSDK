#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }

#define FFLEEDDKLBJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14041450)
#define FFLEEDDKLBJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14041380)
#define FFLEEDDKLBJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14041200)
#define FFLEEDDKLBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14041440)

inline static constexpr unsigned int FFLEEDDKLBJ_TypeDefinitionIndex = 40237;

class FFLEEDDKLBJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* AJONEJLJODA; // 0x18
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x20
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x28
	::UnityEngine::Animation* NENAKEFNIAO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLEEDDKLBJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFLEEDDKLBJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFLEEDDKLBJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLEEDDKLBJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
