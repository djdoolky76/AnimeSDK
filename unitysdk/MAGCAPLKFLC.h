#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIImgText; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MAGCAPLKFLC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x131DBF60)
#define MAGCAPLKFLC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x131DBED0)
#define MAGCAPLKFLC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x131DBD30)
#define MAGCAPLKFLC__CTOR_OFFSET UNITYSDK_OFFSET(0x131DBF50)

inline static constexpr unsigned int MAGCAPLKFLC_TypeDefinitionIndex = 53439;

class MAGCAPLKFLC : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* JMOPOEDLCFD; // 0x28
	::UnityEngine::UI::Extension::UIImgText* MBDIGPKGCAE; // 0x30
	::UnityEngine::RectTransform* ICOLIHNIGCL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGCAPLKFLC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MAGCAPLKFLC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MAGCAPLKFLC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGCAPLKFLC_OOMHGIGLFKE_OFFSET))(this);
	}
};
