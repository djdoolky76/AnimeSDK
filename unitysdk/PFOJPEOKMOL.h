#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigStealthMonster; }

#define PFOJPEOKMOL_CREATEOP_OFFSET UNITYSDK_OFFSET(0x15390C00)
#define PFOJPEOKMOL_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x15390DF0)
#define PFOJPEOKMOL_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x15390D30)
#define PFOJPEOKMOL_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x15390B60)
#define PFOJPEOKMOL__CTOR_OFFSET UNITYSDK_OFFSET(0x15390AD0)

inline static constexpr unsigned int PFOJPEOKMOL_TypeDefinitionIndex = 45458;

class PFOJPEOKMOL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFOJPEOKMOL__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + PFOJPEOKMOL_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigStealthMonster*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigStealthMonster*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFOJPEOKMOL_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigStealthMonster* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigStealthMonster*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFOJPEOKMOL_OLCNOHFOOAE_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + PFOJPEOKMOL_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
