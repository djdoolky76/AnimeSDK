#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define CLEFPDFMMHO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D6B7800)
#define CLEFPDFMMHO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D6B7730)
#define CLEFPDFMMHO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D6B75F0)
#define CLEFPDFMMHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6B77F0)

inline static constexpr unsigned int CLEFPDFMMHO_TypeDefinitionIndex = 88162;

class CLEFPDFMMHO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* DENONNCELMM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLEFPDFMMHO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CLEFPDFMMHO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CLEFPDFMMHO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLEFPDFMMHO_OOMHGIGLFKE_OFFSET))(this);
	}
};
