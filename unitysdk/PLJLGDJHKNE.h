#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }

#define PLJLGDJHKNE_DCBKBOCNJPL_OFFSET UNITYSDK_OFFSET(0x13134600)
#define PLJLGDJHKNE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13134760)
#define PLJLGDJHKNE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13134560)
#define PLJLGDJHKNE__CTOR_OFFSET UNITYSDK_OFFSET(0x13134750)

inline static constexpr unsigned int PLJLGDJHKNE_TypeDefinitionIndex = 94718;

class PLJLGDJHKNE : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* DCEIAEMEPLN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLJLGDJHKNE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PLJLGDJHKNE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* DCBKBOCNJPL(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PLJLGDJHKNE_DCBKBOCNJPL_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PLJLGDJHKNE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
