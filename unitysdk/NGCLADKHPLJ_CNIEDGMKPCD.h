#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NGCLADKHPLJ_CNIEDGMKPCD_BNMIJAHCDJP_OFFSET UNITYSDK_OFFSET(0x12E23310)
#define NGCLADKHPLJ_CNIEDGMKPCD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12E23320)
#define NGCLADKHPLJ_CNIEDGMKPCD_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x12E233C0)
#define NGCLADKHPLJ_CNIEDGMKPCD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12E23270)
#define NGCLADKHPLJ_CNIEDGMKPCD__CTOR_OFFSET UNITYSDK_OFFSET(0x12E23300)

inline static constexpr unsigned int NGCLADKHPLJ_CNIEDGMKPCD_TypeDefinitionIndex = 56821;

class NGCLADKHPLJ_CNIEDGMKPCD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _JMCJBNKDDDF_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCLADKHPLJ_CNIEDGMKPCD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGCLADKHPLJ_CNIEDGMKPCD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void BNMIJAHCDJP(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + NGCLADKHPLJ_CNIEDGMKPCD_BNMIJAHCDJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGCLADKHPLJ_CNIEDGMKPCD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MBNIKIOKLAJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCLADKHPLJ_CNIEDGMKPCD_MBNIKIOKLAJ_OFFSET))(this);
	}
};
