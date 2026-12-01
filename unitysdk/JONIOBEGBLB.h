#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define JONIOBEGBLB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16B76F90)
#define JONIOBEGBLB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16B76EC0)
#define JONIOBEGBLB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16B76D70)
#define JONIOBEGBLB__CTOR_OFFSET UNITYSDK_OFFSET(0x16B76F80)

inline static constexpr unsigned int JONIOBEGBLB_TypeDefinitionIndex = 86133;

class JONIOBEGBLB : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JONIOBEGBLB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JONIOBEGBLB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JONIOBEGBLB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JONIOBEGBLB_OOMHGIGLFKE_OFFSET))(this);
	}
};
