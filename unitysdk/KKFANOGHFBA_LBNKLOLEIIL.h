#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }

#define KKFANOGHFBA_LBNKLOLEIIL_ACNBDGNAKKE_OFFSET UNITYSDK_OFFSET(0x15862C20)
#define KKFANOGHFBA_LBNKLOLEIIL_CBMFCPIFNAJ_OFFSET UNITYSDK_OFFSET(0x15862C10)
#define KKFANOGHFBA_LBNKLOLEIIL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15862B70)
#define KKFANOGHFBA_LBNKLOLEIIL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15862AD0)
#define KKFANOGHFBA_LBNKLOLEIIL__CTOR_OFFSET UNITYSDK_OFFSET(0x15862B60)

inline static constexpr unsigned int KKFANOGHFBA_LBNKLOLEIIL_TypeDefinitionIndex = 72546;

class KKFANOGHFBA_LBNKLOLEIIL : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* _LFJDCJPABFI_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFANOGHFBA_LBNKLOLEIIL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KKFANOGHFBA_LBNKLOLEIIL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KKFANOGHFBA_LBNKLOLEIIL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::MoleMole::NotificationBadgeEx* CBMFCPIFNAJ()
	{
		return ((::MoleMole::NotificationBadgeEx*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFANOGHFBA_LBNKLOLEIIL_CBMFCPIFNAJ_OFFSET))(this);
	}

	::System::Void ACNBDGNAKKE(::MoleMole::NotificationBadgeEx* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NotificationBadgeEx*))((::PBYTE)hIl2Cpp + KKFANOGHFBA_LBNKLOLEIIL_ACNBDGNAKKE_OFFSET))(this, HNKPIJBBEMN);
	}
};
