#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class Text; }

#define ICBKKJBIPDC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x178EF140)
#define ICBKKJBIPDC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x178EF050)
#define ICBKKJBIPDC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x178EEEA0)
#define ICBKKJBIPDC__CTOR_OFFSET UNITYSDK_OFFSET(0x178EF130)

inline static constexpr unsigned int ICBKKJBIPDC_TypeDefinitionIndex = 52804;

class ICBKKJBIPDC : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* GPHMBOHKAMP; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20
	::UnityEngine::UI::Text* ICOMPHHPADM; // 0x28
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICBKKJBIPDC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICBKKJBIPDC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICBKKJBIPDC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICBKKJBIPDC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
