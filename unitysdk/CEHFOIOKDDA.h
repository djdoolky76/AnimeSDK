#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CEHFOIOKDDA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D69FE30)
#define CEHFOIOKDDA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D69FD60)
#define CEHFOIOKDDA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D69FBE0)
#define CEHFOIOKDDA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D69FE20)

inline static constexpr unsigned int CEHFOIOKDDA_TypeDefinitionIndex = 63390;

class CEHFOIOKDDA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HLGGHAGJMCE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* DOKGENGBEDD; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* JHEMHKLMPDJ; // 0x28
	::FBHGBBPGIDE* JLOGLNIJHCF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEHFOIOKDDA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CEHFOIOKDDA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CEHFOIOKDDA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEHFOIOKDDA_OOMHGIGLFKE_OFFSET))(this);
	}
};
