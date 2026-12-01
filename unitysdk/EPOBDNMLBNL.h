#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }

#define EPOBDNMLBNL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17141870)
#define EPOBDNMLBNL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17141770)
#define EPOBDNMLBNL__CTOR_OFFSET UNITYSDK_OFFSET(0x17141860)

inline static constexpr unsigned int EPOBDNMLBNL_TypeDefinitionIndex = 49345;

class EPOBDNMLBNL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HJPBAMDFKIH; // 0x18
	::UnityEngine::UI::Text* KPPBDOEDEKF; // 0x20
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x28
	::UnityEngine::RectTransform* FNPHMACCIDF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPOBDNMLBNL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPOBDNMLBNL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPOBDNMLBNL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
