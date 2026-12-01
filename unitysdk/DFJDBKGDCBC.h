#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }

#define DFJDBKGDCBC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AE65C30)
#define DFJDBKGDCBC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1AE65B60)
#define DFJDBKGDCBC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AE659E0)
#define DFJDBKGDCBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE65C20)

inline static constexpr unsigned int DFJDBKGDCBC_TypeDefinitionIndex = 75541;

class DFJDBKGDCBC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* JLFBAMCCPLD; // 0x18
	::UnityEngine::Animation* DBFICCFPEPG; // 0x20
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x28
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJDBKGDCBC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFJDBKGDCBC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFJDBKGDCBC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJDBKGDCBC_OOMHGIGLFKE_OFFSET))(this);
	}
};
