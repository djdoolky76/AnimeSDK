#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class BNOHDDFJGDC_AGLJBIMICJK;
class NLFLCAGHPBI;
namespace MoleMole { class UIInLevelEtherEyesInfoContainerChildWindowController; }
namespace MoleMole { class UIWindowController; }

#define BNOHDDFJGDC_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x17FF5F60)
#define BNOHDDFJGDC_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x17FF5F70)
#define BNOHDDFJGDC_KJBFFICGCFE_OFFSET UNITYSDK_OFFSET(0x17FF6040)
#define BNOHDDFJGDC__CTOR_OFFSET UNITYSDK_OFFSET(0x17FF6030)

inline static constexpr unsigned int BNOHDDFJGDC_TypeDefinitionIndex = 78442;

class BNOHDDFJGDC : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIInLevelEtherEyesInfoContainerChildWindowController* OBGJGJLGJJJ; // 0x28
	::BNOHDDFJGDC_AGLJBIMICJK* LKGMICFJBBJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNOHDDFJGDC__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + BNOHDDFJGDC_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* BKAOGHBACCH)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + BNOHDDFJGDC_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, BKAOGHBACCH);
	}

	::System::Void KJBFFICGCFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNOHDDFJGDC_KJBFFICGCFE_OFFSET))(this);
	}
};
