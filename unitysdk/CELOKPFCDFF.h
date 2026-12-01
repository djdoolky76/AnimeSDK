#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }

#define CELOKPFCDFF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18493020)
#define CELOKPFCDFF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18492F90)
#define CELOKPFCDFF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18492E10)
#define CELOKPFCDFF__CTOR_OFFSET UNITYSDK_OFFSET(0x18493010)

inline static constexpr unsigned int CELOKPFCDFF_TypeDefinitionIndex = 52239;

class CELOKPFCDFF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x18
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::UnityEngine::RectTransform* KMPPKHPBMEB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELOKPFCDFF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CELOKPFCDFF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELOKPFCDFF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CELOKPFCDFF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
