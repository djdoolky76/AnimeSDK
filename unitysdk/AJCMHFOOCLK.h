#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AJCMHFOOCLK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A8C810)
#define AJCMHFOOCLK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13A8C710)
#define AJCMHFOOCLK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A8C490)
#define AJCMHFOOCLK__CTOR_OFFSET UNITYSDK_OFFSET(0x13A8C800)

inline static constexpr unsigned int AJCMHFOOCLK_TypeDefinitionIndex = 87793;

class AJCMHFOOCLK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* DEACHMAENAP; // 0x18
	::UnityEngine::RectTransform* CBEJJGIEDND; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* IGGHPHMOJDM; // 0x28
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x30
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* IAEOJCKKPHK; // 0x40
	::UnityEngine::GameObject* LCFMKFKKGOE; // 0x48
	::FBHGBBPGIDE* PGEMLIMIPFD; // 0x50
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x58
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x60
	::FBHGBBPGIDE* IPGHLOIJFKH; // 0x68
	::UnityEngine::RectTransform* FDCPLOIOHML; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJCMHFOOCLK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AJCMHFOOCLK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJCMHFOOCLK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AJCMHFOOCLK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
