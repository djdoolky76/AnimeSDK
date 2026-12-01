#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define HIBAMOGKOOO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1696D710)
#define HIBAMOGKOOO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1696D640)
#define HIBAMOGKOOO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1696D4D0)
#define HIBAMOGKOOO__CTOR_OFFSET UNITYSDK_OFFSET(0x1696D700)

inline static constexpr unsigned int HIBAMOGKOOO_TypeDefinitionIndex = 47291;

class HIBAMOGKOOO : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x20
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIBAMOGKOOO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIBAMOGKOOO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIBAMOGKOOO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIBAMOGKOOO_OOMHGIGLFKE_OFFSET))(this);
	}
};
