#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGLBCMHAOAA.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigGoalPath; }
namespace MoleMole::Config { class GoalPathTypeConfig; }

#define LJLLCCICGHF_CREATEOP_OFFSET UNITYSDK_OFFSET(0x15A22580)
#define LJLLCCICGHF_EIJGPDDPKPL_OFFSET UNITYSDK_OFFSET(0x15A22990)
#define LJLLCCICGHF_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x15A227C0)
#define LJLLCCICGHF_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x15A228C0)
#define LJLLCCICGHF_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x15A224E0)
#define LJLLCCICGHF__CTOR_OFFSET UNITYSDK_OFFSET(0x15A22450)

inline static constexpr unsigned int LJLLCCICGHF_TypeDefinitionIndex = 49230;

class LJLLCCICGHF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLLCCICGHF__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + LJLLCCICGHF_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigGoalPath*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigGoalPath*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLLCCICGHF_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigGoalPath* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigGoalPath*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLLCCICGHF_IDKBAMGJFAL_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + LJLLCCICGHF_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean EIJGPDDPKPL(::AGLBCMHAOAA GJAIDBBKNBF, ::MoleMole::Config::GoalPathTypeConfig*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::AGLBCMHAOAA, ::MoleMole::Config::GoalPathTypeConfig*&))((::PBYTE)hIl2Cpp + LJLLCCICGHF_EIJGPDDPKPL_OFFSET))(this, GJAIDBBKNBF, HBJOMBHDEDL);
	}
};
