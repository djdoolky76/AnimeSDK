#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIBossChallengeBadgeWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class FJPHOODKIEN_1;

#define NDJOOAHDDID_ACLEBNBHMOF_OFFSET UNITYSDK_OFFSET(0xF072990)
#define NDJOOAHDDID_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xF072BC0)
#define NDJOOAHDDID_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xF072B70)
#define NDJOOAHDDID_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xF072840)
#define NDJOOAHDDID__CTOR_OFFSET UNITYSDK_OFFSET(0xF072BB0)

inline static constexpr unsigned int NDJOOAHDDID_TypeDefinitionIndex = 44388;

class NDJOOAHDDID : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UIBossChallengeBadgeWidgetController*>*>* EGGPLOMPNAO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDJOOAHDDID__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDJOOAHDDID_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UIBossChallengeBadgeWidgetController*>*>* ACLEBNBHMOF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UIBossChallengeBadgeWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDJOOAHDDID_ACLEBNBHMOF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDJOOAHDDID_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDJOOAHDDID_OOMHGIGLFKE_OFFSET))(this);
	}
};
