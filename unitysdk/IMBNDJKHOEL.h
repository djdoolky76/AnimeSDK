#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IMBNDJKHOEL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14D6EC00)
#define IMBNDJKHOEL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14D6EB50)
#define IMBNDJKHOEL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14D6E970)
#define IMBNDJKHOEL__CTOR_OFFSET UNITYSDK_OFFSET(0x14D6EBF0)

inline static constexpr unsigned int IMBNDJKHOEL_TypeDefinitionIndex = 74944;

class IMBNDJKHOEL : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* BDGNNGHKPJB; // 0x18
	::JCDKDPFBJEG* NPEEALPDHCC; // 0x20
	::FBHGBBPGIDE* NPFHHGAMDKP; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* ENHLDAEHPIC; // 0x30
	::JCDKDPFBJEG* NOEIABNDDDN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBNDJKHOEL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IMBNDJKHOEL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBNDJKHOEL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IMBNDJKHOEL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
