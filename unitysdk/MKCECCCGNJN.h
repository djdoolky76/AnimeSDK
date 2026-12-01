#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class MKCECCCGNJN_AOEDNDBLLIH;
class NLFLCAGHPBI;
namespace MoleMole { class UIWindowController; }
namespace UnityEngine { class Transform; }

#define MKCECCCGNJN_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x159C8050)
#define MKCECCCGNJN_GNLPGEGDAKB_OFFSET UNITYSDK_OFFSET(0x159C8130)
#define MKCECCCGNJN_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x159C8060)
#define MKCECCCGNJN__CTOR_OFFSET UNITYSDK_OFFSET(0x159C8120)

inline static constexpr unsigned int MKCECCCGNJN_TypeDefinitionIndex = 73631;

class MKCECCCGNJN : public ::KEACHLDMFGH
{
public:
	::MKCECCCGNJN_AOEDNDBLLIH* APGDGMMKCFG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKCECCCGNJN__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + MKCECCCGNJN_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* IHLDAGIKMKN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + MKCECCCGNJN_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, IHLDAGIKMKN);
	}

	::UnityEngine::Transform* GNLPGEGDAKB()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKCECCCGNJN_GNLPGEGDAKB_OFFSET))(this);
	}
};
