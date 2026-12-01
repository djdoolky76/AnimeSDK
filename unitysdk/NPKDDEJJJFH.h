#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define NPKDDEJJJFH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12912D70)
#define NPKDDEJJJFH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12912CE0)
#define NPKDDEJJJFH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12912B90)
#define NPKDDEJJJFH__CTOR_OFFSET UNITYSDK_OFFSET(0x12912D60)

inline static constexpr unsigned int NPKDDEJJJFH_TypeDefinitionIndex = 44374;

class NPKDDEJJJFH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* BBDEOONNHHA; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPKDDEJJJFH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NPKDDEJJJFH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPKDDEJJJFH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NPKDDEJJJFH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
