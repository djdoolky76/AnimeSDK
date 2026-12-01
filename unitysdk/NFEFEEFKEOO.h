#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define NFEFEEFKEOO_FAOBADHLPCC_OFFSET UNITYSDK_OFFSET(0x12077650)
#define NFEFEEFKEOO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x120777B0)
#define NFEFEEFKEOO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12077540)
#define NFEFEEFKEOO__CTOR_OFFSET UNITYSDK_OFFSET(0x120777A0)

inline static constexpr unsigned int NFEFEEFKEOO_TypeDefinitionIndex = 42069;

class NFEFEEFKEOO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* PABNBMMOGJA; // 0x18
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x20
	::UnityEngine::GameObject* DMPLHKGNDNJ; // 0x28
	::UnityEngine::GameObject* NNIKPHHOLBK; // 0x30
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* BHGLLMJNKJD; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFEFEEFKEOO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NFEFEEFKEOO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NFEFEEFKEOO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* FAOBADHLPCC(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NFEFEEFKEOO_FAOBADHLPCC_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
