#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadScrollView; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OCCKCOCBMOM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19565D90)
#define OCCKCOCBMOM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19565CC0)
#define OCCKCOCBMOM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19565B40)
#define OCCKCOCBMOM__CTOR_OFFSET UNITYSDK_OFFSET(0x19565D80)

inline static constexpr unsigned int OCCKCOCBMOM_TypeDefinitionIndex = 68784;

class OCCKCOCBMOM : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x20
	::EBCLJGKEICM* LJNJLBAILFO; // 0x28
	::MoleMole::MonoGamepadScrollView* LBJFOIGBJCD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCCKCOCBMOM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCCKCOCBMOM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCCKCOCBMOM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCCKCOCBMOM_OOMHGIGLFKE_OFFSET))(this);
	}
};
