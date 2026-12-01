#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadScrollView; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BLHIKKAOGMJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x126B1530)
#define BLHIKKAOGMJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x126B1450)
#define BLHIKKAOGMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x126B1520)

inline static constexpr unsigned int BLHIKKAOGMJ_TypeDefinitionIndex = 60308;

class BLHIKKAOGMJ : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadScrollView* LBJFOIGBJCD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLHIKKAOGMJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLHIKKAOGMJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLHIKKAOGMJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
