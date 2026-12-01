#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class NLFLCAGHPBI;
class OLBAKJGNBJD_GDKFOOLMIOO;
namespace MoleMole { class UIInLevelDamageTextContainerChildWindowController; }
namespace MoleMole { class UIWindowController; }

#define OLBAKJGNBJD_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x17A227C0)
#define OLBAKJGNBJD_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x17A229C0)
#define OLBAKJGNBJD_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x17A227D0)
#define OLBAKJGNBJD_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x17A22890)
#define OLBAKJGNBJD__CTOR_OFFSET UNITYSDK_OFFSET(0x17A229B0)

inline static constexpr unsigned int OLBAKJGNBJD_TypeDefinitionIndex = 56954;

class OLBAKJGNBJD : public ::KEACHLDMFGH
{
public:
	::OLBAKJGNBJD_GDKFOOLMIOO* LKGMICFJBBJ; // 0x28
	::MoleMole::UIInLevelDamageTextContainerChildWindowController* FLFKMFMMGMI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLBAKJGNBJD__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + OLBAKJGNBJD_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + OLBAKJGNBJD_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLBAKJGNBJD_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLBAKJGNBJD_IHPLGNGJGIC_OFFSET))(this);
	}
};
