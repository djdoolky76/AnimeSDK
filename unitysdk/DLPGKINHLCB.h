#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define DLPGKINHLCB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1442DD70)
#define DLPGKINHLCB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1442DCE0)
#define DLPGKINHLCB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1442DB90)
#define DLPGKINHLCB__CTOR_OFFSET UNITYSDK_OFFSET(0x1442DD60)

inline static constexpr unsigned int DLPGKINHLCB_TypeDefinitionIndex = 91618;

class DLPGKINHLCB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLPGKINHLCB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DLPGKINHLCB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLPGKINHLCB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DLPGKINHLCB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
