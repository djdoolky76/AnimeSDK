#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define DBLOBKOAEMJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17055E70)
#define DBLOBKOAEMJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17055DE0)
#define DBLOBKOAEMJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17055C60)
#define DBLOBKOAEMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17055E60)

inline static constexpr unsigned int DBLOBKOAEMJ_TypeDefinitionIndex = 46846;

class DBLOBKOAEMJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x18
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x20
	::UnityEngine::RectTransform* PAJFIBDFCFJ; // 0x28
	::FBHGBBPGIDE* BNCJBDKAOCE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLOBKOAEMJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DBLOBKOAEMJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLOBKOAEMJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DBLOBKOAEMJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
