#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define AOMCOAADAPI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1371CB80)
#define AOMCOAADAPI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1371CAD0)
#define AOMCOAADAPI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1371C920)
#define AOMCOAADAPI__CTOR_OFFSET UNITYSDK_OFFSET(0x1371CB70)

inline static constexpr unsigned int AOMCOAADAPI_TypeDefinitionIndex = 87925;

class AOMCOAADAPI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x18
	::EBCLJGKEICM* JKEHFBCPHID; // 0x20
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x28
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOMCOAADAPI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOMCOAADAPI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOMCOAADAPI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOMCOAADAPI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
