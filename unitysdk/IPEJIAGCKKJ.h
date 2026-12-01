#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class IPEJIAGCKKJ_JILEPODAPFP;
class NLFLCAGHPBI;
namespace MoleMole { class UIMainCityMessageBtnWidgetController; }
namespace MoleMole { class UIWindowController; }

#define IPEJIAGCKKJ_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x160BD6B0)
#define IPEJIAGCKKJ_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x160BD870)
#define IPEJIAGCKKJ_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x160BD6C0)
#define IPEJIAGCKKJ_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x160BD780)
#define IPEJIAGCKKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x160BD860)

inline static constexpr unsigned int IPEJIAGCKKJ_TypeDefinitionIndex = 96608;

class IPEJIAGCKKJ : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIMainCityMessageBtnWidgetController* PHFGJEEMHPH; // 0x28
	::IPEJIAGCKKJ_JILEPODAPFP* LKGMICFJBBJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEJIAGCKKJ__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEJIAGCKKJ_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + IPEJIAGCKKJ_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEJIAGCKKJ_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEJIAGCKKJ_IHPLGNGJGIC_OFFSET))(this);
	}
};
