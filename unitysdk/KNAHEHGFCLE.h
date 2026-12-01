#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define KNAHEHGFCLE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x180B0950)
#define KNAHEHGFCLE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x180B0880)
#define KNAHEHGFCLE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x180B0680)
#define KNAHEHGFCLE__CTOR_OFFSET UNITYSDK_OFFSET(0x180B0940)

inline static constexpr unsigned int KNAHEHGFCLE_TypeDefinitionIndex = 81217;

class KNAHEHGFCLE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MNGHBHNIFIA; // 0x18
	::UnityEngine::UI::Extension::UITimeWidget* HGAAFIKOHJC; // 0x20
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* NIDECNLELBE; // 0x28
	::EBCLJGKEICM* IONDFHEJMDK; // 0x30
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40
	::EBCLJGKEICM* APKFLMCILFB; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNAHEHGFCLE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KNAHEHGFCLE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KNAHEHGFCLE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNAHEHGFCLE_OOMHGIGLFKE_OFFSET))(this);
	}
};
