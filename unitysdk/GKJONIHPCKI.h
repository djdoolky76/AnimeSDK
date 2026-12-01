#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define GKJONIHPCKI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13CACBD0)
#define GKJONIHPCKI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13CACB00)
#define GKJONIHPCKI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13CAC9B0)
#define GKJONIHPCKI__CTOR_OFFSET UNITYSDK_OFFSET(0x13CACBC0)

inline static constexpr unsigned int GKJONIHPCKI_TypeDefinitionIndex = 49473;

class GKJONIHPCKI : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKJONIHPCKI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GKJONIHPCKI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GKJONIHPCKI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKJONIHPCKI_OOMHGIGLFKE_OFFSET))(this);
	}
};
