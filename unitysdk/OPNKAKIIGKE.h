#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class NLFLCAGHPBI;
class OPNKAKIIGKE_LEGENNBCACJ;
namespace MoleMole { class UIMainCityReturnBtnWidgetController; }
namespace MoleMole { class UIWindowController; }

#define OPNKAKIIGKE_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x143FC430)
#define OPNKAKIIGKE_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x143FC5A0)
#define OPNKAKIIGKE_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x143FC440)
#define OPNKAKIIGKE_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x143FC500)
#define OPNKAKIIGKE__CTOR_OFFSET UNITYSDK_OFFSET(0x143FC590)

inline static constexpr unsigned int OPNKAKIIGKE_TypeDefinitionIndex = 58352;

class OPNKAKIIGKE : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIMainCityReturnBtnWidgetController* NGBGIAOGGCJ; // 0x28
	::OPNKAKIIGKE_LEGENNBCACJ* LKGMICFJBBJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNKAKIIGKE__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNKAKIIGKE_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + OPNKAKIIGKE_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNKAKIIGKE_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNKAKIIGKE_IHPLGNGJGIC_OFFSET))(this);
	}
};
