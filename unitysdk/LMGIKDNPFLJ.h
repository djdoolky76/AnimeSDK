#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define LMGIKDNPFLJ_AEALHKDHIMG_OFFSET UNITYSDK_OFFSET(0x1266CB70)
#define LMGIKDNPFLJ_DEIHOKGHEJH_OFFSET UNITYSDK_OFFSET(0x1266CB60)
#define LMGIKDNPFLJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1266C980)
#define LMGIKDNPFLJ_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1266CA00)
#define LMGIKDNPFLJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1266C840)
#define LMGIKDNPFLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1266CAD0)

inline static constexpr unsigned int LMGIKDNPFLJ_TypeDefinitionIndex = 71303;

class LMGIKDNPFLJ : public ::HMFKLNIKKFM
{
public:
	::FBHGBBPGIDE* _MNEMHHDGBIG_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMGIKDNPFLJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LMGIKDNPFLJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::FBHGBBPGIDE* DEIHOKGHEJH()
	{
		return ((::FBHGBBPGIDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMGIKDNPFLJ_DEIHOKGHEJH_OFFSET))(this);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMGIKDNPFLJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMGIKDNPFLJ_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void AEALHKDHIMG(::FBHGBBPGIDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + LMGIKDNPFLJ_AEALHKDHIMG_OFFSET))(this, HNKPIJBBEMN);
	}
};
