#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Config/BuddyBehaviourType.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/MoleMole/Config/ConfigBuddyBehaviour.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigBuddyMisc; }

#define INGGFFDLHKL_CREATEOP_OFFSET UNITYSDK_OFFSET(0x165A6070)
#define INGGFFDLHKL_HHDIDPJMAKF_OFFSET UNITYSDK_OFFSET(0x165A6410)
#define INGGFFDLHKL_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x165A6340)
#define INGGFFDLHKL_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x165A6280)
#define INGGFFDLHKL_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x165A5FD0)
#define INGGFFDLHKL__CTOR_OFFSET UNITYSDK_OFFSET(0x165A5F40)

inline static constexpr unsigned int INGGFFDLHKL_TypeDefinitionIndex = 90102;

class INGGFFDLHKL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INGGFFDLHKL__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + INGGFFDLHKL_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigBuddyMisc*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigBuddyMisc*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + INGGFFDLHKL_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigBuddyMisc* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigBuddyMisc*(*)(::PVOID))((::PBYTE)hIl2Cpp + INGGFFDLHKL_OLCNOHFOOAE_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + INGGFFDLHKL_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean HHDIDPJMAKF(::MoleMole::Config::BuddyBehaviourType AMLKMHPIHNJ, ::MoleMole::Config::ConfigBuddyBehaviour& OCBFPCELPAJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::BuddyBehaviourType, ::MoleMole::Config::ConfigBuddyBehaviour&))((::PBYTE)hIl2Cpp + INGGFFDLHKL_HHDIDPJMAKF_OFFSET))(this, AMLKMHPIHNJ, OCBFPCELPAJ);
	}
};
