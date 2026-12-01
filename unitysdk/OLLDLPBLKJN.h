#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class NLFLCAGHPBI;
class OLLDLPBLKJN_CMJKLMMCCNG;
namespace MoleMole { class UIInLevelUpToolBarBossWidgetController; }
namespace MoleMole { class UIWindowController; }

#define OLLDLPBLKJN_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x17B44160)
#define OLLDLPBLKJN_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x17B44310)
#define OLLDLPBLKJN_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x17B44170)
#define OLLDLPBLKJN_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x17B44230)
#define OLLDLPBLKJN__CTOR_OFFSET UNITYSDK_OFFSET(0x17B44300)

inline static constexpr unsigned int OLLDLPBLKJN_TypeDefinitionIndex = 74803;

class OLLDLPBLKJN : public ::KEACHLDMFGH
{
public:
	::OLLDLPBLKJN_CMJKLMMCCNG* LKGMICFJBBJ; // 0x28
	::MoleMole::UIInLevelUpToolBarBossWidgetController* BLAEFDMOCNN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLLDLPBLKJN__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + OLLDLPBLKJN_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + OLLDLPBLKJN_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLLDLPBLKJN_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLLDLPBLKJN_IHPLGNGJGIC_OFFSET))(this);
	}
};
