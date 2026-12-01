#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define PINAPKGEKGO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1311C470)
#define PINAPKGEKGO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1311C390)
#define PINAPKGEKGO__CTOR_OFFSET UNITYSDK_OFFSET(0x1311C460)

inline static constexpr unsigned int PINAPKGEKGO_TypeDefinitionIndex = 57471;

class PINAPKGEKGO : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* PIIOFICLFMJ; // 0x18
	::MonoUITableScrollV2* GBGJMNDNIGO; // 0x20
	::MonoUITableScrollV2* JEDBOKOLAKM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PINAPKGEKGO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PINAPKGEKGO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PINAPKGEKGO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
