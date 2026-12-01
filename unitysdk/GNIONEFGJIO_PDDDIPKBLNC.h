#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GNIONEFGJIO_PDDDIPKBLNC_CFBKNFMDJAB_OFFSET UNITYSDK_OFFSET(0x15208DD0)
#define GNIONEFGJIO_PDDDIPKBLNC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15208D10)
#define GNIONEFGJIO_PDDDIPKBLNC_JCBPPLCHEKO_OFFSET UNITYSDK_OFFSET(0x15208DC0)
#define GNIONEFGJIO_PDDDIPKBLNC_LAJHJPMCNFB_OFFSET UNITYSDK_OFFSET(0x15208DB0)
#define GNIONEFGJIO_PDDDIPKBLNC_MADFOBHCGGK_OFFSET UNITYSDK_OFFSET(0x15208D00)
#define GNIONEFGJIO_PDDDIPKBLNC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15208C40)
#define GNIONEFGJIO_PDDDIPKBLNC__CTOR_OFFSET UNITYSDK_OFFSET(0x15208CF0)

inline static constexpr unsigned int GNIONEFGJIO_PDDDIPKBLNC_TypeDefinitionIndex = 81000;

class GNIONEFGJIO_PDDDIPKBLNC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _CHCENCIPINE_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* _DFFGDDCILDH_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNIONEFGJIO_PDDDIPKBLNC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNIONEFGJIO_PDDDIPKBLNC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MADFOBHCGGK()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNIONEFGJIO_PDDDIPKBLNC_MADFOBHCGGK_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNIONEFGJIO_PDDDIPKBLNC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LAJHJPMCNFB()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNIONEFGJIO_PDDDIPKBLNC_LAJHJPMCNFB_OFFSET))(this);
	}

	::System::Void JCBPPLCHEKO(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + GNIONEFGJIO_PDDDIPKBLNC_JCBPPLCHEKO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CFBKNFMDJAB(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + GNIONEFGJIO_PDDDIPKBLNC_CFBKNFMDJAB_OFFSET))(this, HNKPIJBBEMN);
	}
};
