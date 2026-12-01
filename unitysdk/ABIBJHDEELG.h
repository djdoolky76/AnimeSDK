#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define ABIBJHDEELG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x136D24A0)
#define ABIBJHDEELG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x136D2410)
#define ABIBJHDEELG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x136D22C0)
#define ABIBJHDEELG__CTOR_OFFSET UNITYSDK_OFFSET(0x136D2490)

inline static constexpr unsigned int ABIBJHDEELG_TypeDefinitionIndex = 40410;

class ABIBJHDEELG : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* ONLHFNFOECF; // 0x18
	::UnityEngine::RectTransform* JADFJMJKCLJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABIBJHDEELG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ABIBJHDEELG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ABIBJHDEELG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABIBJHDEELG_OOMHGIGLFKE_OFFSET))(this);
	}
};
