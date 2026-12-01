#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define FIIOOADGHNM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16729D50)
#define FIIOOADGHNM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16729CC0)
#define FIIOOADGHNM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16729B70)
#define FIIOOADGHNM__CTOR_OFFSET UNITYSDK_OFFSET(0x16729D40)

inline static constexpr unsigned int FIIOOADGHNM_TypeDefinitionIndex = 59731;

class FIIOOADGHNM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FAIFJLNHLFD; // 0x18
	::EBCLJGKEICM* DFDINFMFELD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIOOADGHNM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FIIOOADGHNM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIOOADGHNM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FIIOOADGHNM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
