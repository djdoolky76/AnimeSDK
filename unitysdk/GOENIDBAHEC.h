#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define GOENIDBAHEC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1685EF20)
#define GOENIDBAHEC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1685EE90)
#define GOENIDBAHEC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1685ED20)
#define GOENIDBAHEC__CTOR_OFFSET UNITYSDK_OFFSET(0x1685EF10)

inline static constexpr unsigned int GOENIDBAHEC_TypeDefinitionIndex = 82675;

class GOENIDBAHEC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* AMCAHNFAILH; // 0x18
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x20
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOENIDBAHEC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GOENIDBAHEC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOENIDBAHEC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GOENIDBAHEC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
