#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define MICJEJENCHE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15679680)
#define MICJEJENCHE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x156795B0)
#define MICJEJENCHE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15679470)
#define MICJEJENCHE__CTOR_OFFSET UNITYSDK_OFFSET(0x15679670)

inline static constexpr unsigned int MICJEJENCHE_TypeDefinitionIndex = 42116;

class MICJEJENCHE : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MNDJBAHIJDP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICJEJENCHE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MICJEJENCHE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICJEJENCHE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MICJEJENCHE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
