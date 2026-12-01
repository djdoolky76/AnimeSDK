#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class FPNMIBBIGMP_NPBDFHOHGEI;
class NLFLCAGHPBI;
namespace MoleMole { class UIInLevelGuideChildWindowController; }
namespace MoleMole { class UIWindowController; }

#define FPNMIBBIGMP_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x16054D80)
#define FPNMIBBIGMP_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x16054F30)
#define FPNMIBBIGMP_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x16054D90)
#define FPNMIBBIGMP_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x16054E50)
#define FPNMIBBIGMP__CTOR_OFFSET UNITYSDK_OFFSET(0x16054F20)

inline static constexpr unsigned int FPNMIBBIGMP_TypeDefinitionIndex = 81655;

class FPNMIBBIGMP : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIInLevelGuideChildWindowController* LKOAJNHAALJ; // 0x28
	::FPNMIBBIGMP_NPBDFHOHGEI* LKGMICFJBBJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPNMIBBIGMP__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + FPNMIBBIGMP_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + FPNMIBBIGMP_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPNMIBBIGMP_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPNMIBBIGMP_IHPLGNGJGIC_OFFSET))(this);
	}
};
