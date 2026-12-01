#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigMultiplayer; }

#define BPCGNANABOK_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1422E990)
#define BPCGNANABOK_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1422EBD0)
#define BPCGNANABOK_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x1422ECA0)
#define BPCGNANABOK_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1422E8F0)
#define BPCGNANABOK__CTOR_OFFSET UNITYSDK_OFFSET(0x1422E860)

inline static constexpr unsigned int BPCGNANABOK_TypeDefinitionIndex = 91524;

class BPCGNANABOK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCGNANABOK__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + BPCGNANABOK_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigMultiplayer*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigMultiplayer*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCGNANABOK_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + BPCGNANABOK_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigMultiplayer* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigMultiplayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCGNANABOK_OLCNOHFOOAE_OFFSET))(this);
	}
};
