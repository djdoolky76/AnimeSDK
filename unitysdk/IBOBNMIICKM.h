#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class IBOBNMIICKM_OLMHFNIKGFL;
class NLFLCAGHPBI;
namespace MoleMole { class UIWindowController; }
namespace MoleMole { class UIZenkovErosionProgressWidgetController; }

#define IBOBNMIICKM_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x13C59CC0)
#define IBOBNMIICKM_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x13C59B30)
#define IBOBNMIICKM_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x13C59A60)
#define IBOBNMIICKM_GEPJNIABFNP_OFFSET UNITYSDK_OFFSET(0x13C59D50)
#define IBOBNMIICKM_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x13C59A70)
#define IBOBNMIICKM__CTOR_OFFSET UNITYSDK_OFFSET(0x13C59CB0)

inline static constexpr unsigned int IBOBNMIICKM_TypeDefinitionIndex = 39602;

class IBOBNMIICKM : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIZenkovErosionProgressWidgetController* IFMLPALHLIG; // 0x28
	::IBOBNMIICKM_OLMHFNIKGFL* LKGMICFJBBJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOBNMIICKM__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOBNMIICKM_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + IBOBNMIICKM_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOBNMIICKM_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOBNMIICKM_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void GEPJNIABFNP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOBNMIICKM_GEPJNIABFNP_OFFSET))(this);
	}
};
