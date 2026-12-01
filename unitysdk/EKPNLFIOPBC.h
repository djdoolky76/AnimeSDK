#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EKPNLFIOPBC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1BAD13B0)
#define EKPNLFIOPBC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1BAD12E0)
#define EKPNLFIOPBC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1BAD1140)
#define EKPNLFIOPBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAD13A0)

inline static constexpr unsigned int EKPNLFIOPBC_TypeDefinitionIndex = 78644;

class EKPNLFIOPBC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x18
	::FBHGBBPGIDE* FBGBAGAMOLF; // 0x20
	::UnityEngine::Animation* PHDOBPFOPIC; // 0x28
	::UnityEngine::RectTransform* BIKKOGALHHD; // 0x30
	::UnityEngine::RectTransform* GAAFMDBEAKN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKPNLFIOPBC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EKPNLFIOPBC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKPNLFIOPBC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EKPNLFIOPBC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
