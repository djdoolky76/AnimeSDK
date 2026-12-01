#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define BNJPGEJEDEH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1747D5E0)
#define BNJPGEJEDEH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1747D530)
#define BNJPGEJEDEH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1747D3D0)
#define BNJPGEJEDEH__CTOR_OFFSET UNITYSDK_OFFSET(0x1747D5D0)

inline static constexpr unsigned int BNJPGEJEDEH_TypeDefinitionIndex = 46230;

class BNJPGEJEDEH : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* KGABHFKCFJA; // 0x18
	::FBHGBBPGIDE* NGNFFMKLKLD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJPGEJEDEH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNJPGEJEDEH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJPGEJEDEH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNJPGEJEDEH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
