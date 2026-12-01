#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class MonoUITableScrollV2;
class NLFLCAGHPBI;
class PNIAEJIBHJJ_MBGADNJILCF;
namespace MoleMole { class UIWindowController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PNIAEJIBHJJ_BMDNKLOOJGA_OFFSET UNITYSDK_OFFSET(0x14CB2400)
#define PNIAEJIBHJJ_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x14CB2320)
#define PNIAEJIBHJJ_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x14CB2330)
#define PNIAEJIBHJJ_MOGANIJEMNH_OFFSET UNITYSDK_OFFSET(0x14CB2460)
#define PNIAEJIBHJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14CB23F0)

inline static constexpr unsigned int PNIAEJIBHJJ_TypeDefinitionIndex = 86957;

class PNIAEJIBHJJ : public ::KEACHLDMFGH
{
public:
	::PNIAEJIBHJJ_MBGADNJILCF* APGDGMMKCFG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNIAEJIBHJJ__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + PNIAEJIBHJJ_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* IHLDAGIKMKN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + PNIAEJIBHJJ_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, IHLDAGIKMKN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* BMDNKLOOJGA()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNIAEJIBHJJ_BMDNKLOOJGA_OFFSET))(this);
	}

	::MonoUITableScrollV2* MOGANIJEMNH()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNIAEJIBHJJ_MOGANIJEMNH_OFFSET))(this);
	}
};
