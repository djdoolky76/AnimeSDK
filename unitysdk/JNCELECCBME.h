#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Config { class ConfigHitData; }
namespace MoleMole::Config { class ConfigHitDatas; }
namespace System { class String; }

#define JNCELECCBME_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x19EE9F90)
#define JNCELECCBME_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x19EEA0F0)
#define JNCELECCBME_DCCLONJPKHP_OFFSET UNITYSDK_OFFSET(0x19EEA370)
#define JNCELECCBME_EGHNCJEPGPC_OFFSET UNITYSDK_OFFSET(0x19EEA1F0)
#define JNCELECCBME_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x19EEA2A0)
#define JNCELECCBME_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x19EE9EF0)
#define JNCELECCBME__CTOR_OFFSET UNITYSDK_OFFSET(0x19EE9EB0)

inline static constexpr unsigned int JNCELECCBME_TypeDefinitionIndex = 59106;

class JNCELECCBME
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCELECCBME__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JNCELECCBME_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCELECCBME_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + JNCELECCBME_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::MoleMole::Config::ConfigHitData* EGHNCJEPGPC(::System::String* GEDEKPELOLI)
	{
		return ((::MoleMole::Config::ConfigHitData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JNCELECCBME_EGHNCJEPGPC_OFFSET))(this, GEDEKPELOLI);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JNCELECCBME_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DCCLONJPKHP(::Foundation::AssetPath GFHIGMFALEB, ::MoleMole::Config::ConfigHitDatas* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::Config::ConfigHitDatas*))((::PBYTE)hIl2Cpp + JNCELECCBME_DCCLONJPKHP_OFFSET))(this, GFHIGMFALEB, HBJOMBHDEDL);
	}
};
