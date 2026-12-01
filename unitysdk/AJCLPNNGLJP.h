#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define AJCLPNNGLJP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x146BADB0)
#define AJCLPNNGLJP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x146BACC0)
#define AJCLPNNGLJP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x146BAB30)
#define AJCLPNNGLJP__CTOR_OFFSET UNITYSDK_OFFSET(0x146BADA0)

inline static constexpr unsigned int AJCLPNNGLJP_TypeDefinitionIndex = 64585;

class AJCLPNNGLJP : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x18
	::UnityEngine::RectTransform* FKJACPEMBGP; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJCLPNNGLJP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AJCLPNNGLJP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJCLPNNGLJP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AJCLPNNGLJP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
