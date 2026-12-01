#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define FBEPBKDNKFN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A6E5F0)
#define FBEPBKDNKFN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19A6E560)
#define FBEPBKDNKFN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A6E420)
#define FBEPBKDNKFN__CTOR_OFFSET UNITYSDK_OFFSET(0x19A6E5E0)

inline static constexpr unsigned int FBEPBKDNKFN_TypeDefinitionIndex = 69948;

class FBEPBKDNKFN : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEPBKDNKFN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FBEPBKDNKFN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEPBKDNKFN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FBEPBKDNKFN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
