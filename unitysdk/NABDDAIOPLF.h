#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }

#define NABDDAIOPLF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x10D655E0)
#define NABDDAIOPLF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x10D654D0)
#define NABDDAIOPLF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10D65320)
#define NABDDAIOPLF__CTOR_OFFSET UNITYSDK_OFFSET(0x10D655D0)

inline static constexpr unsigned int NABDDAIOPLF_TypeDefinitionIndex = 73467;

class NABDDAIOPLF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* JLLGEHJDFDA; // 0x18
	::UnityEngine::Animation* OODFAFFGMCN; // 0x20
	::FBHGBBPGIDE* AGBJJPPPLNO; // 0x28
	::FBHGBBPGIDE* FKJNDFMMGJC; // 0x30
	::FBHGBBPGIDE* ALAGKAKGAAG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NABDDAIOPLF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NABDDAIOPLF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NABDDAIOPLF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NABDDAIOPLF_OOMHGIGLFKE_OFFSET))(this);
	}
};
