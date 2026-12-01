#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define AFHHELPCCOO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x146A31F0)
#define AFHHELPCCOO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x146A30F0)
#define AFHHELPCCOO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x146A2F30)
#define AFHHELPCCOO__CTOR_OFFSET UNITYSDK_OFFSET(0x146A31E0)

inline static constexpr unsigned int AFHHELPCCOO_TypeDefinitionIndex = 40914;

class AFHHELPCCOO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* CMGJKKJLPMD; // 0x18
	::FBHGBBPGIDE* OOEFFNHLOAH; // 0x20
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x28
	::UnityEngine::RectTransform* LJAHKIJEKLA; // 0x30
	::FBHGBBPGIDE* HCEHGMLFIBD; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHHELPCCOO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFHHELPCCOO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFHHELPCCOO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHHELPCCOO_OOMHGIGLFKE_OFFSET))(this);
	}
};
