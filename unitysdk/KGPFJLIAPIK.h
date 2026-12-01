#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KGPFJLIAPIK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xFF302D0)
#define KGPFJLIAPIK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xFF30210)
#define KGPFJLIAPIK__CTOR_OFFSET UNITYSDK_OFFSET(0xFF302C0)

inline static constexpr unsigned int KGPFJLIAPIK_TypeDefinitionIndex = 86372;

class KGPFJLIAPIK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPFJLIAPIK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGPFJLIAPIK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGPFJLIAPIK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
