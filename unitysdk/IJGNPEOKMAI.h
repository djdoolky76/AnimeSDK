#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define IJGNPEOKMAI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CB3D950)
#define IJGNPEOKMAI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CB3D860)
#define IJGNPEOKMAI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CB3D6F0)
#define IJGNPEOKMAI__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB3D940)

inline static constexpr unsigned int IJGNPEOKMAI_TypeDefinitionIndex = 91750;

class IJGNPEOKMAI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x18
	::FBHGBBPGIDE* KKNENPOHNIM; // 0x20
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGNPEOKMAI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IJGNPEOKMAI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IJGNPEOKMAI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGNPEOKMAI_OOMHGIGLFKE_OFFSET))(this);
	}
};
