#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define IICJFGLPDKH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11688B10)
#define IICJFGLPDKH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x11688A20)
#define IICJFGLPDKH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11688880)
#define IICJFGLPDKH__CTOR_OFFSET UNITYSDK_OFFSET(0x11688B00)

inline static constexpr unsigned int IICJFGLPDKH_TypeDefinitionIndex = 67216;

class IICJFGLPDKH : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x20
	::UnityEngine::Transform* PCMLGACGJBD; // 0x28
	::UnityEngine::RectTransform* FKJACPEMBGP; // 0x30
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IICJFGLPDKH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IICJFGLPDKH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IICJFGLPDKH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IICJFGLPDKH_OOMHGIGLFKE_OFFSET))(this);
	}
};
