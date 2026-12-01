#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }

#define BAIEKHAJFIJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CEA18F0)
#define BAIEKHAJFIJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CEA1800)
#define BAIEKHAJFIJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CEA1660)
#define BAIEKHAJFIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEA18E0)

inline static constexpr unsigned int BAIEKHAJFIJ_TypeDefinitionIndex = 68422;

class BAIEKHAJFIJ : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* FDHONFKECOC; // 0x18
	::MoleMole::MonoGamepadModule* HCDHFFEBGKE; // 0x20
	::EBCLJGKEICM* DGANLJPNGCK; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30
	::MoleMole::MonoGamepadModule* GEIBMKDNANL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAIEKHAJFIJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BAIEKHAJFIJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAIEKHAJFIJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BAIEKHAJFIJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
