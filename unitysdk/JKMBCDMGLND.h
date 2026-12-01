#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define JKMBCDMGLND_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x163D6E10)
#define JKMBCDMGLND_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x163D6CD0)
#define JKMBCDMGLND_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x163D6B30)
#define JKMBCDMGLND__CTOR_OFFSET UNITYSDK_OFFSET(0x163D6E00)

inline static constexpr unsigned int JKMBCDMGLND_TypeDefinitionIndex = 66479;

class JKMBCDMGLND : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* HHFFGLKBECG; // 0x18
	::EBCLJGKEICM* EFHNJKHDBHP; // 0x20
	::EBCLJGKEICM* OEDGAODKAJI; // 0x28
	::EBCLJGKEICM* OAAGPDLCICJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKMBCDMGLND__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKMBCDMGLND_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKMBCDMGLND_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKMBCDMGLND_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
