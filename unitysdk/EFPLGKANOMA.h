#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EFPLGKANOMA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1467D460)
#define EFPLGKANOMA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1467D360)
#define EFPLGKANOMA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1467D0F0)
#define EFPLGKANOMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1467D450)

inline static constexpr unsigned int EFPLGKANOMA_TypeDefinitionIndex = 93699;

class EFPLGKANOMA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* EDAJDOHOCPL; // 0x18
	::UnityEngine::GameObject* DEACHMAENAP; // 0x20
	::UnityEngine::GameObject* BBIBEANHBDG; // 0x28
	::FBHGBBPGIDE* IBGCGOAPJKH; // 0x30
	::UnityEngine::GameObject* NOIFGLOMEPF; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* IAEOJCKKPHK; // 0x40
	::FBHGBBPGIDE* JEAKFHJCCAA; // 0x48
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x50
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* LJONDJCLAON; // 0x60
	::EBCLJGKEICM* MILKOOFAGAK; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFPLGKANOMA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFPLGKANOMA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFPLGKANOMA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFPLGKANOMA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
