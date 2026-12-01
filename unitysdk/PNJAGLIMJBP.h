#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define PNJAGLIMJBP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1E1828E0)
#define PNJAGLIMJBP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1E182850)
#define PNJAGLIMJBP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1E1826E0)
#define PNJAGLIMJBP__CTOR_OFFSET UNITYSDK_OFFSET(0x1E1828D0)

inline static constexpr unsigned int PNJAGLIMJBP_TypeDefinitionIndex = 78016;

class PNJAGLIMJBP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* LLKHAPKJOEI; // 0x18
	::UnityEngine::RectTransform* BLHGEMJHHFM; // 0x20
	::UnityEngine::RectTransform* JMHACGHPCOM; // 0x28
	::UnityEngine::RectTransform* IBBEMPGPJGI; // 0x30
	::UnityEngine::UI::Extension::UITimeWidget* HOPBMDLNGLK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNJAGLIMJBP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNJAGLIMJBP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNJAGLIMJBP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNJAGLIMJBP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
