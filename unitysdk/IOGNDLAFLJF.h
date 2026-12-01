#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define IOGNDLAFLJF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A15F740)
#define IOGNDLAFLJF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A15F6B0)
#define IOGNDLAFLJF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A15F560)
#define IOGNDLAFLJF__CTOR_OFFSET UNITYSDK_OFFSET(0x1A15F730)

inline static constexpr unsigned int IOGNDLAFLJF_TypeDefinitionIndex = 95053;

class IOGNDLAFLJF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* NAAFPFICLPE; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOGNDLAFLJF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IOGNDLAFLJF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOGNDLAFLJF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IOGNDLAFLJF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
