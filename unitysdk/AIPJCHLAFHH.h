#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class AIPJCHLAFHH_OOOCBIAOFMD;
class NLFLCAGHPBI;
namespace MoleMole { class UIInLevelCameraHackChildWindowController; }
namespace MoleMole { class UIWindowController; }
namespace System { class Action; }

#define AIPJCHLAFHH_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x137045C0)
#define AIPJCHLAFHH_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x13704310)
#define AIPJCHLAFHH_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x13704320)
#define AIPJCHLAFHH_JOBJBDNNIPM_OFFSET UNITYSDK_OFFSET(0x137043F0)
#define AIPJCHLAFHH__CTOR_OFFSET UNITYSDK_OFFSET(0x137043E0)

inline static constexpr unsigned int AIPJCHLAFHH_TypeDefinitionIndex = 69966;

class AIPJCHLAFHH : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIInLevelCameraHackChildWindowController* DGJGBDMBKKD; // 0x28
	::AIPJCHLAFHH_OOOCBIAOFMD* LKGMICFJBBJ; // 0x30
	::System::Boolean MNEEFGCJGNO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIPJCHLAFHH__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + AIPJCHLAFHH_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + AIPJCHLAFHH_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void JOBJBDNNIPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIPJCHLAFHH_JOBJBDNNIPM_OFFSET))(this);
	}

	::System::Void CLGJDFILACJ(::System::Boolean HFNJIODCBFM, ::System::Boolean JAKPMONBELA, ::System::Action* HNLDCINPCBM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + AIPJCHLAFHH_CLGJDFILACJ_OFFSET))(this, HFNJIODCBFM, JAKPMONBELA, HNLDCINPCBM);
	}
};
