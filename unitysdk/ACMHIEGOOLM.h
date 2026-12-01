#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigHollowChessboardParticle; }

#define ACMHIEGOOLM_CREATEOP_OFFSET UNITYSDK_OFFSET(0x15777610)
#define ACMHIEGOOLM_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x15777B80)
#define ACMHIEGOOLM_PDOKNOIMEDO_OFFSET UNITYSDK_OFFSET(0x15777A80)
#define ACMHIEGOOLM_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x15777570)
#define ACMHIEGOOLM__CTOR_OFFSET UNITYSDK_OFFSET(0x157774E0)

inline static constexpr unsigned int ACMHIEGOOLM_TypeDefinitionIndex = 95420;

class ACMHIEGOOLM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACMHIEGOOLM__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + ACMHIEGOOLM_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigHollowChessboardParticle*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigHollowChessboardParticle*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACMHIEGOOLM_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigHollowChessboardParticle* PDOKNOIMEDO()
	{
		return ((::MoleMole::Config::ConfigHollowChessboardParticle*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACMHIEGOOLM_PDOKNOIMEDO_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + ACMHIEGOOLM_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
