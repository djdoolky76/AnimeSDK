#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define AJKNEODCJFO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15791F50)
#define AJKNEODCJFO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15791EA0)
#define AJKNEODCJFO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15791CA0)
#define AJKNEODCJFO__CTOR_OFFSET UNITYSDK_OFFSET(0x15791F40)

inline static constexpr unsigned int AJKNEODCJFO_TypeDefinitionIndex = 39544;

class AJKNEODCJFO : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* PPCKBDBKGEM; // 0x18
	::EBCLJGKEICM* DHODEHNAMHG; // 0x20
	::UnityEngine::Transform* NKADGPBACFM; // 0x28
	::JCDKDPFBJEG* BFNGAIGILCD; // 0x30
	::MonoUITableScrollV2* LKPNLMOFADJ; // 0x38
	::EBCLJGKEICM* GNHDHHEOHKI; // 0x40
	::UnityEngine::Transform* KMLIGDCCENG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJKNEODCJFO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AJKNEODCJFO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJKNEODCJFO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AJKNEODCJFO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
