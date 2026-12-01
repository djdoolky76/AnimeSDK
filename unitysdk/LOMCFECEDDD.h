#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LOMCFECEDDD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12678430)
#define LOMCFECEDDD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x126783A0)
#define LOMCFECEDDD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12678250)
#define LOMCFECEDDD__CTOR_OFFSET UNITYSDK_OFFSET(0x12678420)

inline static constexpr unsigned int LOMCFECEDDD_TypeDefinitionIndex = 67372;

class LOMCFECEDDD : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* DENONNCELMM; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOMCFECEDDD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOMCFECEDDD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOMCFECEDDD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOMCFECEDDD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
