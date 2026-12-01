#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KHKLCBBCKLO_FPKMGFKJLBO_CFBKNFMDJAB_OFFSET UNITYSDK_OFFSET(0x17E78C20)
#define KHKLCBBCKLO_FPKMGFKJLBO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17E78B50)
#define KHKLCBBCKLO_FPKMGFKJLBO_JCBPPLCHEKO_OFFSET UNITYSDK_OFFSET(0x17E78C10)
#define KHKLCBBCKLO_FPKMGFKJLBO_LAJHJPMCNFB_OFFSET UNITYSDK_OFFSET(0x17E78C00)
#define KHKLCBBCKLO_FPKMGFKJLBO_MADFOBHCGGK_OFFSET UNITYSDK_OFFSET(0x17E78BF0)
#define KHKLCBBCKLO_FPKMGFKJLBO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17E78A90)
#define KHKLCBBCKLO_FPKMGFKJLBO__CTOR_OFFSET UNITYSDK_OFFSET(0x17E78B40)

inline static constexpr unsigned int KHKLCBBCKLO_FPKMGFKJLBO_TypeDefinitionIndex = 40289;

class KHKLCBBCKLO_FPKMGFKJLBO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _CHCENCIPINE_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* _DFFGDDCILDH_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHKLCBBCKLO_FPKMGFKJLBO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHKLCBBCKLO_FPKMGFKJLBO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHKLCBBCKLO_FPKMGFKJLBO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MADFOBHCGGK()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHKLCBBCKLO_FPKMGFKJLBO_MADFOBHCGGK_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LAJHJPMCNFB()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHKLCBBCKLO_FPKMGFKJLBO_LAJHJPMCNFB_OFFSET))(this);
	}

	::System::Void JCBPPLCHEKO(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + KHKLCBBCKLO_FPKMGFKJLBO_JCBPPLCHEKO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CFBKNFMDJAB(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + KHKLCBBCKLO_FPKMGFKJLBO_CFBKNFMDJAB_OFFSET))(this, HNKPIJBBEMN);
	}
};
