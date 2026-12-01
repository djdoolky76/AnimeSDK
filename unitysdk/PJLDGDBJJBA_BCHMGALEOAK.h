#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }

#define PJLDGDBJJBA_BCHMGALEOAK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C1A6320)
#define PJLDGDBJJBA_BCHMGALEOAK_LNOKHFFKJDI_OFFSET UNITYSDK_OFFSET(0x1C1A6300)
#define PJLDGDBJJBA_BCHMGALEOAK_NHGLKKHOIAN_OFFSET UNITYSDK_OFFSET(0x1C1A6310)
#define PJLDGDBJJBA_BCHMGALEOAK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C1A6260)
#define PJLDGDBJJBA_BCHMGALEOAK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1A62F0)

inline static constexpr unsigned int PJLDGDBJJBA_BCHMGALEOAK_TypeDefinitionIndex = 70382;

class PJLDGDBJJBA_BCHMGALEOAK : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadCustomList* _APEOGHACNOA_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJLDGDBJJBA_BCHMGALEOAK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PJLDGDBJJBA_BCHMGALEOAK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void LNOKHFFKJDI(::MoleMole::MonoGamepadCustomList* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadCustomList*))((::PBYTE)hIl2Cpp + PJLDGDBJJBA_BCHMGALEOAK_LNOKHFFKJDI_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::MonoGamepadCustomList* NHGLKKHOIAN()
	{
		return ((::MoleMole::MonoGamepadCustomList*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJLDGDBJJBA_BCHMGALEOAK_NHGLKKHOIAN_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PJLDGDBJJBA_BCHMGALEOAK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
