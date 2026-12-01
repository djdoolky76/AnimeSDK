#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class FLLKMNNPCEJ_PFIFICHIAPF;
class NLFLCAGHPBI;
namespace MoleMole { class UIGeneralInteractingContainerController; }
namespace MoleMole { class UIWindowController; }

#define FLLKMNNPCEJ_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x15CE76A0)
#define FLLKMNNPCEJ_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x15CE7910)
#define FLLKMNNPCEJ_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x15CE76B0)
#define FLLKMNNPCEJ_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x15CE7770)
#define FLLKMNNPCEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15CE7900)

inline static constexpr unsigned int FLLKMNNPCEJ_TypeDefinitionIndex = 61686;

class FLLKMNNPCEJ : public ::KEACHLDMFGH
{
public:
	::FLLKMNNPCEJ_PFIFICHIAPF* LKGMICFJBBJ; // 0x28
	::MoleMole::UIGeneralInteractingContainerController* JAPLDGFAJCB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLLKMNNPCEJ__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + FLLKMNNPCEJ_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + FLLKMNNPCEJ_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLLKMNNPCEJ_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLLKMNNPCEJ_IHPLGNGJGIC_OFFSET))(this);
	}
};
