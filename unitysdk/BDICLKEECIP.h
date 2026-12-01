#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class BDICLKEECIP_DIFOLKBDADF;
class NLFLCAGHPBI;
namespace MoleMole { class UIInLevelEavesdropChildWindowController; }
namespace MoleMole { class UIWindowController; }
namespace System { class Action; }

#define BDICLKEECIP_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x14B5EB90)
#define BDICLKEECIP_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x14B5E740)
#define BDICLKEECIP_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x14B5E750)
#define BDICLKEECIP_JOBJBDNNIPM_OFFSET UNITYSDK_OFFSET(0x14B5E820)
#define BDICLKEECIP__CTOR_OFFSET UNITYSDK_OFFSET(0x14B5E810)

inline static constexpr unsigned int BDICLKEECIP_TypeDefinitionIndex = 70319;

class BDICLKEECIP : public ::KEACHLDMFGH
{
public:
	::BDICLKEECIP_DIFOLKBDADF* LKGMICFJBBJ; // 0x28
	::MoleMole::UIInLevelEavesdropChildWindowController* JAMJMLKEBKB; // 0x30
	::System::Boolean MNEEFGCJGNO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDICLKEECIP__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + BDICLKEECIP_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + BDICLKEECIP_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void JOBJBDNNIPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDICLKEECIP_JOBJBDNNIPM_OFFSET))(this);
	}

	::System::Void CLGJDFILACJ(::System::Boolean HFNJIODCBFM, ::System::Boolean JAKPMONBELA, ::System::Action* HNLDCINPCBM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + BDICLKEECIP_CLGJDFILACJ_OFFSET))(this, HFNJIODCBFM, JAKPMONBELA, HNLDCINPCBM);
	}
};
