#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class CHCLHGJPFAF_GCOJOGIJOGP;
class NLFLCAGHPBI;
namespace MoleMole { class UIInLevelGuideChildWindowController; }
namespace MoleMole { class UIWindowController; }

#define CHCLHGJPFAF_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x14258660)
#define CHCLHGJPFAF_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x14258980)
#define CHCLHGJPFAF_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x14258670)
#define CHCLHGJPFAF_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x14258730)
#define CHCLHGJPFAF__CTOR_OFFSET UNITYSDK_OFFSET(0x14258970)

inline static constexpr unsigned int CHCLHGJPFAF_TypeDefinitionIndex = 53595;

class CHCLHGJPFAF : public ::KEACHLDMFGH
{
public:
	::CHCLHGJPFAF_GCOJOGIJOGP* LKGMICFJBBJ; // 0x28
	::MoleMole::UIInLevelGuideChildWindowController* LKOAJNHAALJ; // 0x30
	::MoleMole::UIInLevelGuideChildWindowController* FCGJCHJPLIB; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCLHGJPFAF__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCLHGJPFAF_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + CHCLHGJPFAF_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCLHGJPFAF_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCLHGJPFAF_IHPLGNGJGIC_OFFSET))(this);
	}
};
