#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigCityHollowMap; }
namespace MoleMole::Config { class HollowPosConfig; }

#define OHMOANFNGAM_AFLLDECKAPK_OFFSET UNITYSDK_OFFSET(0x17A1B510)
#define OHMOANFNGAM_CREATEOP_OFFSET UNITYSDK_OFFSET(0x17A1B050)
#define OHMOANFNGAM_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x17A1B180)
#define OHMOANFNGAM_PGMGOPFBPJJ_OFFSET UNITYSDK_OFFSET(0x17A1B250)
#define OHMOANFNGAM_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x17A1AFB0)
#define OHMOANFNGAM__CTOR_OFFSET UNITYSDK_OFFSET(0x17A1AF20)

inline static constexpr unsigned int OHMOANFNGAM_TypeDefinitionIndex = 77283;

class OHMOANFNGAM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHMOANFNGAM__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + OHMOANFNGAM_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigCityHollowMap*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigCityHollowMap*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHMOANFNGAM_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + OHMOANFNGAM_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::HollowPosConfig* PGMGOPFBPJJ(::System::Int32 AOJLHECMLDH, ::System::Int32 GMLMGEHKFNI)
	{
		return ((::MoleMole::Config::HollowPosConfig*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OHMOANFNGAM_PGMGOPFBPJJ_OFFSET))(this, AOJLHECMLDH, GMLMGEHKFNI);
	}

	::MoleMole::Config::ConfigCityHollowMap* AFLLDECKAPK()
	{
		return ((::MoleMole::Config::ConfigCityHollowMap*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHMOANFNGAM_AFLLDECKAPK_OFFSET))(this);
	}
};
