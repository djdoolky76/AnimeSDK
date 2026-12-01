#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIActivitySearchObjectWidgetController; }
namespace MoleMole { class UIControlCollection; }
template <typename T> class DKHLMKMHCDN_1;

#define GFPCJMIJBAP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x116FC460)
#define GFPCJMIJBAP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x116FC320)
#define GFPCJMIJBAP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x116FC0F0)
#define GFPCJMIJBAP__CTOR_OFFSET UNITYSDK_OFFSET(0x116FC450)

inline static constexpr unsigned int GFPCJMIJBAP_TypeDefinitionIndex = 89033;

class GFPCJMIJBAP : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIActivitySearchObjectWidgetController*>* AEFFOJHAMBJ; // 0x18
	::EBCLJGKEICM* ONLCFIDANDC; // 0x20
	::EBCLJGKEICM* AJHNANELKFH; // 0x28
	::FBHGBBPGIDE* LMOKNAAIMED; // 0x30
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x38
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFPCJMIJBAP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFPCJMIJBAP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFPCJMIJBAP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFPCJMIJBAP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
