#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class HAFGNLENKIJ_FCLJCEFGEKA;
class NLFLCAGHPBI;
namespace MoleMole { class UIWindowController; }
namespace UnityEngine { class GameObject; }

#define HAFGNLENKIJ_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x15FE0040)
#define HAFGNLENKIJ_GLPODAJGOCK_OFFSET UNITYSDK_OFFSET(0x15FE0120)
#define HAFGNLENKIJ_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x15FE0050)
#define HAFGNLENKIJ_OHIKBKEENDJ_OFFSET UNITYSDK_OFFSET(0x15FE0180)
#define HAFGNLENKIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15FE0110)

inline static constexpr unsigned int HAFGNLENKIJ_TypeDefinitionIndex = 61906;

class HAFGNLENKIJ : public ::KEACHLDMFGH
{
public:
	::HAFGNLENKIJ_FCLJCEFGEKA* APGDGMMKCFG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAFGNLENKIJ__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + HAFGNLENKIJ_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* IHLDAGIKMKN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + HAFGNLENKIJ_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, IHLDAGIKMKN);
	}

	::UnityEngine::GameObject* GLPODAJGOCK()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAFGNLENKIJ_GLPODAJGOCK_OFFSET))(this);
	}

	::UnityEngine::GameObject* OHIKBKEENDJ()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAFGNLENKIJ_OHIKBKEENDJ_OFFSET))(this);
	}
};
