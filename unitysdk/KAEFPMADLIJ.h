#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigUIWeapon; }
namespace MoleMole::Config { class WeaponInfo; }

#define KAEFPMADLIJ_AFLLDECKAPK_OFFSET UNITYSDK_OFFSET(0x17F0CB50)
#define KAEFPMADLIJ_CREATEOP_OFFSET UNITYSDK_OFFSET(0x17F0C690)
#define KAEFPMADLIJ_KMNGHFFDIBM_OFFSET UNITYSDK_OFFSET(0x17F0C9A0)
#define KAEFPMADLIJ_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x17F0C8D0)
#define KAEFPMADLIJ_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x17F0C5F0)
#define KAEFPMADLIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17F0C560)

inline static constexpr unsigned int KAEFPMADLIJ_TypeDefinitionIndex = 39681;

class KAEFPMADLIJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAEFPMADLIJ__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KAEFPMADLIJ_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigUIWeapon*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigUIWeapon*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAEFPMADLIJ_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KAEFPMADLIJ_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::WeaponInfo* KMNGHFFDIBM(::System::Int32 MGBJAJHOKAD)
	{
		return ((::MoleMole::Config::WeaponInfo*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KAEFPMADLIJ_KMNGHFFDIBM_OFFSET))(this, MGBJAJHOKAD);
	}

	::MoleMole::Config::ConfigUIWeapon* AFLLDECKAPK()
	{
		return ((::MoleMole::Config::ConfigUIWeapon*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAEFPMADLIJ_AFLLDECKAPK_OFFSET))(this);
	}
};
