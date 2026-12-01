#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define APBNFBIOLDL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x146E41B0)
#define APBNFBIOLDL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x146E4070)
#define APBNFBIOLDL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x146E3ED0)
#define APBNFBIOLDL__CTOR_OFFSET UNITYSDK_OFFSET(0x146E41A0)

inline static constexpr unsigned int APBNFBIOLDL_TypeDefinitionIndex = 62762;

class APBNFBIOLDL : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* KAGFFIMNFJP; // 0x18
	::FBHGBBPGIDE* DNFCCKNCBNO; // 0x20
	::FBHGBBPGIDE* AEHJAEJBGIG; // 0x28
	::FBHGBBPGIDE* JILHKFFDMDL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APBNFBIOLDL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + APBNFBIOLDL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APBNFBIOLDL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + APBNFBIOLDL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
