#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class ADHKMGPMGEB_AAJBHKIOABN;
class NLFLCAGHPBI;
namespace MoleMole { class UIWindowController; }
namespace UnityEngine { class Transform; }

#define ADHKMGPMGEB_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x179AA2C0)
#define ADHKMGPMGEB_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x179AA2D0)
#define ADHKMGPMGEB_MBDJDCGPOFN_OFFSET UNITYSDK_OFFSET(0x179AA3A0)
#define ADHKMGPMGEB__CTOR_OFFSET UNITYSDK_OFFSET(0x179AA390)

inline static constexpr unsigned int ADHKMGPMGEB_TypeDefinitionIndex = 43624;

class ADHKMGPMGEB : public ::KEACHLDMFGH
{
public:
	::ADHKMGPMGEB_AAJBHKIOABN* APGDGMMKCFG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHKMGPMGEB__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHKMGPMGEB_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* IHLDAGIKMKN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + ADHKMGPMGEB_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, IHLDAGIKMKN);
	}

	::UnityEngine::Transform* MBDJDCGPOFN()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHKMGPMGEB_MBDJDCGPOFN_OFFSET))(this);
	}
};
