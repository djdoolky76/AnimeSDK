#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }

#define AMPCGOCGHIP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x179D60A0)
#define AMPCGOCGHIP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x179D5FF0)
#define AMPCGOCGHIP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x179D5E60)
#define AMPCGOCGHIP__CTOR_OFFSET UNITYSDK_OFFSET(0x179D6090)

inline static constexpr unsigned int AMPCGOCGHIP_TypeDefinitionIndex = 77998;

class AMPCGOCGHIP : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::EBCLJGKEICM* CJKOCLIEFHA; // 0x20
	::MoleMole::MonoGamepadCustomList* NJDHPFMKLGN; // 0x28
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPCGOCGHIP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AMPCGOCGHIP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AMPCGOCGHIP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPCGOCGHIP_OOMHGIGLFKE_OFFSET))(this);
	}
};
