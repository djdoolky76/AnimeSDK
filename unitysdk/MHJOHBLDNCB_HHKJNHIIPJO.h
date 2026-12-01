#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }

#define MHJOHBLDNCB_HHKJNHIIPJO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x148EE860)
#define MHJOHBLDNCB_HHKJNHIIPJO_LNOKHFFKJDI_OFFSET UNITYSDK_OFFSET(0x148EE850)
#define MHJOHBLDNCB_HHKJNHIIPJO_NHGLKKHOIAN_OFFSET UNITYSDK_OFFSET(0x148EE900)
#define MHJOHBLDNCB_HHKJNHIIPJO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x148EE7B0)
#define MHJOHBLDNCB_HHKJNHIIPJO__CTOR_OFFSET UNITYSDK_OFFSET(0x148EE840)

inline static constexpr unsigned int MHJOHBLDNCB_HHKJNHIIPJO_TypeDefinitionIndex = 60689;

class MHJOHBLDNCB_HHKJNHIIPJO : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadCustomList* _APEOGHACNOA_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJOHBLDNCB_HHKJNHIIPJO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MHJOHBLDNCB_HHKJNHIIPJO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void LNOKHFFKJDI(::MoleMole::MonoGamepadCustomList* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadCustomList*))((::PBYTE)hIl2Cpp + MHJOHBLDNCB_HHKJNHIIPJO_LNOKHFFKJDI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MHJOHBLDNCB_HHKJNHIIPJO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::MoleMole::MonoGamepadCustomList* NHGLKKHOIAN()
	{
		return ((::MoleMole::MonoGamepadCustomList*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJOHBLDNCB_HHKJNHIIPJO_NHGLKKHOIAN_OFFSET))(this);
	}
};
