#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define CFFMEFLPPIP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1849E7D0)
#define CFFMEFLPPIP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1849E6E0)
#define CFFMEFLPPIP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1849E560)
#define CFFMEFLPPIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1849E7C0)

inline static constexpr unsigned int CFFMEFLPPIP_TypeDefinitionIndex = 67723;

class CFFMEFLPPIP : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* HCHHKJPOPJK; // 0x18
	::EBCLJGKEICM* JHBMDLNNABN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFMEFLPPIP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CFFMEFLPPIP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CFFMEFLPPIP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFMEFLPPIP_OOMHGIGLFKE_OFFSET))(this);
	}
};
