#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NGCLADKHPLJ_KDLDHADOJDA_BNMIJAHCDJP_OFFSET UNITYSDK_OFFSET(0xF07CF10)
#define NGCLADKHPLJ_KDLDHADOJDA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xF07CE70)
#define NGCLADKHPLJ_KDLDHADOJDA_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0xF07CF20)
#define NGCLADKHPLJ_KDLDHADOJDA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xF07CDD0)
#define NGCLADKHPLJ_KDLDHADOJDA__CTOR_OFFSET UNITYSDK_OFFSET(0xF07CE60)

inline static constexpr unsigned int NGCLADKHPLJ_KDLDHADOJDA_TypeDefinitionIndex = 56822;

class NGCLADKHPLJ_KDLDHADOJDA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _JMCJBNKDDDF_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCLADKHPLJ_KDLDHADOJDA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGCLADKHPLJ_KDLDHADOJDA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGCLADKHPLJ_KDLDHADOJDA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void BNMIJAHCDJP(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + NGCLADKHPLJ_KDLDHADOJDA_BNMIJAHCDJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MBNIKIOKLAJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCLADKHPLJ_KDLDHADOJDA_MBNIKIOKLAJ_OFFSET))(this);
	}
};
