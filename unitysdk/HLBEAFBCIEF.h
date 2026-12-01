#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define HLBEAFBCIEF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1165ABE0)
#define HLBEAFBCIEF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1165AB10)
#define HLBEAFBCIEF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1165A970)
#define HLBEAFBCIEF__CTOR_OFFSET UNITYSDK_OFFSET(0x1165ABD0)

inline static constexpr unsigned int HLBEAFBCIEF_TypeDefinitionIndex = 60662;

class HLBEAFBCIEF : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* NDJPILJHEOE; // 0x18
	::FBHGBBPGIDE* OKPKAFPAKOP; // 0x20
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLBEAFBCIEF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HLBEAFBCIEF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLBEAFBCIEF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HLBEAFBCIEF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
