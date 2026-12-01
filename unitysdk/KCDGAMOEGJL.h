#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class KCDGAMOEGJL_NMOHPOGPIEH;
class NLFLCAGHPBI;
namespace MoleMole { class UIWindowController; }

#define KCDGAMOEGJL_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x1C98A710)
#define KCDGAMOEGJL_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x1C98A840)
#define KCDGAMOEGJL_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x1C98A720)
#define KCDGAMOEGJL_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x1C98A7E0)
#define KCDGAMOEGJL__CTOR_OFFSET UNITYSDK_OFFSET(0x1C98A830)

inline static constexpr unsigned int KCDGAMOEGJL_TypeDefinitionIndex = 85662;

class KCDGAMOEGJL : public ::KEACHLDMFGH
{
public:
	::KCDGAMOEGJL_NMOHPOGPIEH* LKGMICFJBBJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCDGAMOEGJL__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + KCDGAMOEGJL_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + KCDGAMOEGJL_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCDGAMOEGJL_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCDGAMOEGJL_IHPLGNGJGIC_OFFSET))(this);
	}
};
