#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define NFIPIMCKAFI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16F06210)
#define NFIPIMCKAFI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16F06160)
#define NFIPIMCKAFI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16F05FC0)
#define NFIPIMCKAFI__CTOR_OFFSET UNITYSDK_OFFSET(0x16F06200)

inline static constexpr unsigned int NFIPIMCKAFI_TypeDefinitionIndex = 52834;

class NFIPIMCKAFI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* DKJEDMEMENE; // 0x18
	::MoleMole::UIGeneralButtonController* HHOAHBFGAOF; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* PFEDNGAACJE; // 0x28
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x30
	::UnityEngine::UI::Extension::UITimeWidget* JEKBJEMBHAL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFIPIMCKAFI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NFIPIMCKAFI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NFIPIMCKAFI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFIPIMCKAFI_OOMHGIGLFKE_OFFSET))(this);
	}
};
