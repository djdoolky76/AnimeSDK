#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }

#define CFLJBCIEMJH_FDDNGEABGMM_OFFSET UNITYSDK_OFFSET(0x126EFBF0)
#define CFLJBCIEMJH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x126EFD50)
#define CFLJBCIEMJH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x126EFAA0)
#define CFLJBCIEMJH__CTOR_OFFSET UNITYSDK_OFFSET(0x126EFD40)

inline static constexpr unsigned int CFLJBCIEMJH_TypeDefinitionIndex = 74553;

class CFLJBCIEMJH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KAJGMLPMDJM; // 0x18
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* DDEDEJAIMFJ; // 0x28
	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* JPNOLNKDFLB; // 0x30
	::UnityEngine::RectTransform* ABBFPGJHPCJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLJBCIEMJH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CFLJBCIEMJH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* FDDNGEABGMM(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CFLJBCIEMJH_FDDNGEABGMM_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CFLJBCIEMJH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
