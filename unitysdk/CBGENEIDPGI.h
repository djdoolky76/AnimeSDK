#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CBGENEIDPGI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B587C30)
#define CBGENEIDPGI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B587BA0)
#define CBGENEIDPGI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B587A20)
#define CBGENEIDPGI__CTOR_OFFSET UNITYSDK_OFFSET(0x1B587C20)

inline static constexpr unsigned int CBGENEIDPGI_TypeDefinitionIndex = 73929;

class CBGENEIDPGI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* PCEMCJFGBGJ; // 0x18
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x20
	::UnityEngine::GameObject* FFKGKJIICGI; // 0x28
	::UnityEngine::GameObject* NLLJLHGCFKH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBGENEIDPGI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CBGENEIDPGI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBGENEIDPGI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CBGENEIDPGI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
