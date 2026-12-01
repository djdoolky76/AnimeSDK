#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class GFIIHDDDKKJ_CJPMLKFFMBF;
class NLFLCAGHPBI;
namespace MoleMole { class UIWindowController; }
namespace UnityEngine { class Transform; }

#define GFIIHDDDKKJ_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x17790A80)
#define GFIIHDDDKKJ_FMFEOOFCIPK_OFFSET UNITYSDK_OFFSET(0x17790B60)
#define GFIIHDDDKKJ_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x17790A90)
#define GFIIHDDDKKJ_PHMJJHKEBMC_OFFSET UNITYSDK_OFFSET(0x17790BC0)
#define GFIIHDDDKKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17790B50)

inline static constexpr unsigned int GFIIHDDDKKJ_TypeDefinitionIndex = 77462;

class GFIIHDDDKKJ : public ::KEACHLDMFGH
{
public:
	::GFIIHDDDKKJ_CJPMLKFFMBF* APGDGMMKCFG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFIIHDDDKKJ__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + GFIIHDDDKKJ_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* IHLDAGIKMKN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + GFIIHDDDKKJ_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, IHLDAGIKMKN);
	}

	::UnityEngine::Transform* FMFEOOFCIPK()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFIIHDDDKKJ_FMFEOOFCIPK_OFFSET))(this);
	}

	::UnityEngine::Transform* PHMJJHKEBMC()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFIIHDDDKKJ_PHMJJHKEBMC_OFFSET))(this);
	}
};
