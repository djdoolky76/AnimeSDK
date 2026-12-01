#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class ILHMJFDLIEP_LLFGNLFHGEJ;
class NLFLCAGHPBI;
namespace MoleMole { class UIWindowController; }
namespace UnityEngine { class Transform; }

#define ILHMJFDLIEP_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x16234800)
#define ILHMJFDLIEP_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x16234810)
#define ILHMJFDLIEP_NGFMABNNJNM_OFFSET UNITYSDK_OFFSET(0x162348E0)
#define ILHMJFDLIEP__CTOR_OFFSET UNITYSDK_OFFSET(0x162348D0)

inline static constexpr unsigned int ILHMJFDLIEP_TypeDefinitionIndex = 64846;

class ILHMJFDLIEP : public ::KEACHLDMFGH
{
public:
	::ILHMJFDLIEP_LLFGNLFHGEJ* APGDGMMKCFG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHMJFDLIEP__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHMJFDLIEP_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* IHLDAGIKMKN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + ILHMJFDLIEP_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, IHLDAGIKMKN);
	}

	::UnityEngine::Transform* NGFMABNNJNM()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHMJFDLIEP_NGFMABNNJNM_OFFSET))(this);
	}
};
