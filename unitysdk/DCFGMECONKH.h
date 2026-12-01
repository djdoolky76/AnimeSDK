#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define DCFGMECONKH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1764ACF0)
#define DCFGMECONKH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1764AC60)
#define DCFGMECONKH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1764AA20)
#define DCFGMECONKH__CTOR_OFFSET UNITYSDK_OFFSET(0x1764ACE0)

inline static constexpr unsigned int DCFGMECONKH_TypeDefinitionIndex = 69561;

class DCFGMECONKH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HOJNIAAMALI; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20
	::UnityEngine::RectTransform* NHPLFNNPEBK; // 0x28
	::BAMNBJMCMFE* JLKNGIMLPOM; // 0x30
	::UnityEngine::RectTransform* ONIKFLDNOHL; // 0x38
	::UnityEngine::RectTransform* KAKMOPGHHDI; // 0x40
	::MonoUITableScrollV2* BLLEPMGIOEM; // 0x48
	::UnityEngine::RectTransform* JJIPJFKMOPG; // 0x50
	::MonoUITableScrollV2* HEIPLPGDGLL; // 0x58
	::UnityEngine::RectTransform* MBIIMDIKNHH; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFGMECONKH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCFGMECONKH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFGMECONKH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCFGMECONKH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
