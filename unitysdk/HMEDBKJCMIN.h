#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoUIOverlordFeastLevelConfig; }
namespace MoleMole { class UIControlCollection; }

#define HMEDBKJCMIN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18A0FB20)
#define HMEDBKJCMIN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18A0F8D0)
#define HMEDBKJCMIN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A0F5E0)
#define HMEDBKJCMIN__CTOR_OFFSET UNITYSDK_OFFSET(0x18A0FB10)

inline static constexpr unsigned int HMEDBKJCMIN_TypeDefinitionIndex = 46196;

class HMEDBKJCMIN : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoUIOverlordFeastLevelConfig* LJCBHDIOOEK; // 0x18
	::FBHGBBPGIDE* AEBFKJMHCBG; // 0x20
	::FBHGBBPGIDE* CPBGMNGDMGK; // 0x28
	::FBHGBBPGIDE* ABAENFODOBP; // 0x30
	::FBHGBBPGIDE* JHJLJHLHKAB; // 0x38
	::EFDJPODAPIJ* HODEOJDNBAN; // 0x40
	::FBHGBBPGIDE* LIDKHGJAJBN; // 0x48
	::FBHGBBPGIDE* JJKOJPLNMHJ; // 0x50
	::FBHGBBPGIDE* MDBKAPMJEML; // 0x58
	::FBHGBBPGIDE* HOGDCKKPMBC; // 0x60
	::FBHGBBPGIDE* BIDBLLAONKD; // 0x68
	::EFDJPODAPIJ* MCHDIJJOMCN; // 0x70
	::FBHGBBPGIDE* NLKCGHCOAFG; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMEDBKJCMIN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HMEDBKJCMIN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HMEDBKJCMIN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMEDBKJCMIN_OOMHGIGLFKE_OFFSET))(this);
	}
};
