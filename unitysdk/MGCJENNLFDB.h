#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MGCJENNLFDB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D9F5510)
#define MGCJENNLFDB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D9F5460)
#define MGCJENNLFDB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D9F52C0)
#define MGCJENNLFDB__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9F5500)

inline static constexpr unsigned int MGCJENNLFDB_TypeDefinitionIndex = 75966;

class MGCJENNLFDB : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* PDPMJCLFAEM; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* LHEBDDBGMBE; // 0x20
	::FBHGBBPGIDE* NMIFGGFBHLE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MKCLCBBAEMA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MFEFPJGILNG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCJENNLFDB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MGCJENNLFDB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCJENNLFDB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MGCJENNLFDB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
