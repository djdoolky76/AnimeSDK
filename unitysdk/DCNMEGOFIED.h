#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Config { class ConfigEntityTimeSlowBase; }
namespace MoleMole::Config { class ConfigEntityTimeSlows; }
namespace System { class String; }

#define DCNMEGOFIED_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x15BA0C10)
#define DCNMEGOFIED_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x15BA0D70)
#define DCNMEGOFIED_DCCLONJPKHP_OFFSET UNITYSDK_OFFSET(0x15BA0E60)
#define DCNMEGOFIED_GFALOGELMAA_OFFSET UNITYSDK_OFFSET(0x15BA1130)
#define DCNMEGOFIED_JGOKEFKIIOM_OFFSET UNITYSDK_OFFSET(0x15BA11C0)
#define DCNMEGOFIED_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x15BA1060)
#define DCNMEGOFIED_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x15BA0B70)
#define DCNMEGOFIED__CTOR_OFFSET UNITYSDK_OFFSET(0x15BA0B30)

inline static constexpr unsigned int DCNMEGOFIED_TypeDefinitionIndex = 64586;

class DCNMEGOFIED
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNMEGOFIED__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + DCNMEGOFIED_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNMEGOFIED_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + DCNMEGOFIED_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void DCCLONJPKHP(::Foundation::AssetPath GFHIGMFALEB, ::MoleMole::Config::ConfigEntityTimeSlows* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::Config::ConfigEntityTimeSlows*))((::PBYTE)hIl2Cpp + DCNMEGOFIED_DCCLONJPKHP_OFFSET))(this, GFHIGMFALEB, HBJOMBHDEDL);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + DCNMEGOFIED_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean GFALOGELMAA(::System::String* AHADBCKPKPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DCNMEGOFIED_GFALOGELMAA_OFFSET))(this, AHADBCKPKPB);
	}

	::MoleMole::Config::ConfigEntityTimeSlowBase* JGOKEFKIIOM(::System::String* AHADBCKPKPB)
	{
		return ((::MoleMole::Config::ConfigEntityTimeSlowBase*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DCNMEGOFIED_JGOKEFKIIOM_OFFSET))(this, AHADBCKPKPB);
	}
};
