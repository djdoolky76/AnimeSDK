#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class MLFGDBKMDDH_GACEKCKPBMD;
class NLFLCAGHPBI;
namespace MoleMole { class UIMultiInteractionTargetListChildWindowController; }
namespace MoleMole { class UIWindowController; }
namespace System { class EventArgs; }

#define MLFGDBKMDDH_EAJCJFEOCFE_OFFSET UNITYSDK_OFFSET(0x16BB6F30)
#define MLFGDBKMDDH_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x16BB6AD0)
#define MLFGDBKMDDH_HKMKOOOMPBL_OFFSET UNITYSDK_OFFSET(0x16BB6D40)
#define MLFGDBKMDDH_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x16BB6CB0)
#define MLFGDBKMDDH_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x16BB6AE0)
#define MLFGDBKMDDH_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x16BB6BA0)
#define MLFGDBKMDDH__CTOR_OFFSET UNITYSDK_OFFSET(0x16BB6CA0)

inline static constexpr unsigned int MLFGDBKMDDH_TypeDefinitionIndex = 90360;

class MLFGDBKMDDH : public ::KEACHLDMFGH
{
public:
	::MLFGDBKMDDH_GACEKCKPBMD* LKGMICFJBBJ; // 0x28
	::MoleMole::UIMultiInteractionTargetListChildWindowController* KFILJBBHOCE; // 0x30
	::System::Boolean ODBJMMOPKBH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFGDBKMDDH__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFGDBKMDDH_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* BKAOGHBACCH)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + MLFGDBKMDDH_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, BKAOGHBACCH);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFGDBKMDDH_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFGDBKMDDH_IHPLGNGJGIC_OFFSET))(this);
	}

	::System::Void HKMKOOOMPBL(::System::EventArgs* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MLFGDBKMDDH_HKMKOOOMPBL_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Void EAJCJFEOCFE(::System::Boolean LJCNDLFCAOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MLFGDBKMDDH_EAJCJFEOCFE_OFFSET))(this, LJCNDLFCAOE);
	}
};
