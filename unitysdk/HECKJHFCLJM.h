#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class HECKJHFCLJM_NEGANFBHAFC;
class NLFLCAGHPBI;
namespace MoleMole { class UIGeneralHoldInteractInfoChildWindowController; }
namespace MoleMole { class UIWindowController; }

#define HECKJHFCLJM_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x15FF41C0)
#define HECKJHFCLJM_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x15FF4370)
#define HECKJHFCLJM_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x15FF41D0)
#define HECKJHFCLJM_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x15FF4290)
#define HECKJHFCLJM__CTOR_OFFSET UNITYSDK_OFFSET(0x15FF4360)

inline static constexpr unsigned int HECKJHFCLJM_TypeDefinitionIndex = 86525;

class HECKJHFCLJM : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIGeneralHoldInteractInfoChildWindowController* FBPFBJBDEOB; // 0x28
	::HECKJHFCLJM_NEGANFBHAFC* LKGMICFJBBJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HECKJHFCLJM__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + HECKJHFCLJM_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* BKAOGHBACCH)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + HECKJHFCLJM_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, BKAOGHBACCH);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HECKJHFCLJM_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HECKJHFCLJM_IHPLGNGJGIC_OFFSET))(this);
	}
};
