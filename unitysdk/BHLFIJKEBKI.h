#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class BHLFIJKEBKI_DLENANBBJBF;
class NLFLCAGHPBI;
namespace MoleMole { class UIMusicBattleInLevelFeverTipsWidgetController; }
namespace MoleMole { class UIWindowController; }
template <typename T> class DKHLMKMHCDN_1;

#define BHLFIJKEBKI_AOFAIOGEHIB_OFFSET UNITYSDK_OFFSET(0x17798DE0)
#define BHLFIJKEBKI_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x17798D00)
#define BHLFIJKEBKI_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x17798D10)
#define BHLFIJKEBKI__CTOR_OFFSET UNITYSDK_OFFSET(0x17798DD0)

inline static constexpr unsigned int BHLFIJKEBKI_TypeDefinitionIndex = 78451;

class BHLFIJKEBKI : public ::KEACHLDMFGH
{
public:
	::BHLFIJKEBKI_DLENANBBJBF* APGDGMMKCFG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHLFIJKEBKI__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + BHLFIJKEBKI_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* IHLDAGIKMKN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + BHLFIJKEBKI_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, IHLDAGIKMKN);
	}

	::DKHLMKMHCDN_1<::MoleMole::UIMusicBattleInLevelFeverTipsWidgetController*>* AOFAIOGEHIB()
	{
		return ((::DKHLMKMHCDN_1<::MoleMole::UIMusicBattleInLevelFeverTipsWidgetController*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHLFIJKEBKI_AOFAIOGEHIB_OFFSET))(this);
	}
};
