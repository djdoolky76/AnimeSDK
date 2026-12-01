#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define JHFKJNDEEHO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C3BED80)
#define JHFKJNDEEHO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C3BECF0)
#define JHFKJNDEEHO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C3BEBB0)
#define JHFKJNDEEHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3BED70)

inline static constexpr unsigned int JHFKJNDEEHO_TypeDefinitionIndex = 64726;

class JHFKJNDEEHO : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* HLNLDIPHBHD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFKJNDEEHO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHFKJNDEEHO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFKJNDEEHO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHFKJNDEEHO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
