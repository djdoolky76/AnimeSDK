#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define OMGHHGJKBDG_OALKKLJLHNA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14A65B90)
#define OMGHHGJKBDG_OALKKLJLHNA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14A65B30)
#define OMGHHGJKBDG_OALKKLJLHNA__CTOR_OFFSET UNITYSDK_OFFSET(0x14A65B80)

inline static constexpr unsigned int OMGHHGJKBDG_OALKKLJLHNA_TypeDefinitionIndex = 63836;

class OMGHHGJKBDG_OALKKLJLHNA : public ::NCDBOLPGMJP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGHHGJKBDG_OALKKLJLHNA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OMGHHGJKBDG_OALKKLJLHNA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OMGHHGJKBDG_OALKKLJLHNA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
