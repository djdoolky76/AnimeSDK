#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define MNKKNOFCGKC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16BBCA60)
#define MNKKNOFCGKC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16BBC990)
#define MNKKNOFCGKC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16BBC840)
#define MNKKNOFCGKC__CTOR_OFFSET UNITYSDK_OFFSET(0x16BBCA50)

inline static constexpr unsigned int MNKKNOFCGKC_TypeDefinitionIndex = 64294;

class MNKKNOFCGKC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x18
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKKNOFCGKC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNKKNOFCGKC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNKKNOFCGKC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKKNOFCGKC_OOMHGIGLFKE_OFFSET))(this);
	}
};
