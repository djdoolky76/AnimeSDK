#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define OENOOCHOAKK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xC95FA60)
#define OENOOCHOAKK_NAJGCGAIFNF_OFFSET UNITYSDK_OFFSET(0xC95F900)
#define OENOOCHOAKK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xC95F820)
#define OENOOCHOAKK__CTOR_OFFSET UNITYSDK_OFFSET(0xC95FA50)

inline static constexpr unsigned int OENOOCHOAKK_TypeDefinitionIndex = 65493;

class OENOOCHOAKK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* NJHDLINLCHO; // 0x18
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* JJAAHMALNAI; // 0x20
	::MonoUITableScrollV2* AKDGKNMIGDF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OENOOCHOAKK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OENOOCHOAKK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* NAJGCGAIFNF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OENOOCHOAKK_NAJGCGAIFNF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OENOOCHOAKK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
