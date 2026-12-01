#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define JHLEHECNKLI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C91E530)
#define JHLEHECNKLI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C91E320)
#define JHLEHECNKLI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C91E020)
#define JHLEHECNKLI__CTOR_OFFSET UNITYSDK_OFFSET(0x1C91E520)

inline static constexpr unsigned int JHLEHECNKLI_TypeDefinitionIndex = 69039;

class JHLEHECNKLI : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x18
	::EBCLJGKEICM* KJIKEAOACOI; // 0x20
	::FBHGBBPGIDE* ELAGKLDKFCB; // 0x28
	::EBCLJGKEICM* GJMDKPAKMAD; // 0x30
	::EBCLJGKEICM* OIEKNENEGHB; // 0x38
	::EBCLJGKEICM* PEGGBAANCMG; // 0x40
	::UnityEngine::Animation* EOKFJCBENKB; // 0x48
	::EBCLJGKEICM* LNLOLEGJJHF; // 0x50
	::UnityEngine::Transform* FANIJOCLFKB; // 0x58
	::UnityEngine::RectTransform* NLDKLNIHMEM; // 0x60
	::UnityEngine::Animation* EAJIFEODKHD; // 0x68
	::FBHGBBPGIDE* GPGMFBEELFL; // 0x70
	::EBCLJGKEICM* PGKDKKHPLPC; // 0x78
	::EBCLJGKEICM* OFFEOKJALMA; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLEHECNKLI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHLEHECNKLI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLEHECNKLI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHLEHECNKLI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
