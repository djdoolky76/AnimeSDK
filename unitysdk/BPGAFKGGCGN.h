#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class BPGAFKGGCGN_BIKIJJJHDPC;
class NLFLCAGHPBI;
namespace MoleMole { class UIInLevelPlayerCameraChildWindowController; }
namespace MoleMole { class UIInLevelPlayerMoveChildWindowController; }
namespace MoleMole { class UIWindowController; }

#define BPGAFKGGCGN_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x1540B060)
#define BPGAFKGGCGN_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x1540B2E0)
#define BPGAFKGGCGN_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x1540B070)
#define BPGAFKGGCGN_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x1540B130)
#define BPGAFKGGCGN_PEPLJIDPGFJ_OFFSET UNITYSDK_OFFSET(0x1540B370)
#define BPGAFKGGCGN__CTOR_OFFSET UNITYSDK_OFFSET(0x1540B2D0)

inline static constexpr unsigned int BPGAFKGGCGN_TypeDefinitionIndex = 85288;

class BPGAFKGGCGN : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIInLevelPlayerMoveChildWindowController* BLEMHEDBJHO; // 0x28
	::MoleMole::UIInLevelPlayerCameraChildWindowController* FCIHCMDPJNP; // 0x30
	::BPGAFKGGCGN_BIKIJJJHDPC* LKGMICFJBBJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPGAFKGGCGN__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + BPGAFKGGCGN_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + BPGAFKGGCGN_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPGAFKGGCGN_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPGAFKGGCGN_IHPLGNGJGIC_OFFSET))(this);
	}

	::MoleMole::UIInLevelPlayerCameraChildWindowController* PEPLJIDPGFJ()
	{
		return ((::MoleMole::UIInLevelPlayerCameraChildWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPGAFKGGCGN_PEPLJIDPGFJ_OFFSET))(this);
	}
};
