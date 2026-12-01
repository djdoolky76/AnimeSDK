#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Config { class ConfigInteractEntry; }
namespace MoleMole::Config { class InteractEntry; }
namespace System { class String; }

#define ALPPOCHBHMD_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x1D1292A0)
#define ALPPOCHBHMD_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x1D129400)
#define ALPPOCHBHMD_DCCLONJPKHP_OFFSET UNITYSDK_OFFSET(0x1D129710)
#define ALPPOCHBHMD_EOIFPLADOLE_OFFSET UNITYSDK_OFFSET(0x1D1295B0)
#define ALPPOCHBHMD_HNAPDIIIKNE_OFFSET UNITYSDK_OFFSET(0x1D129500)
#define ALPPOCHBHMD_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1D129640)
#define ALPPOCHBHMD_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1D129200)
#define ALPPOCHBHMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1291C0)

inline static constexpr unsigned int ALPPOCHBHMD_TypeDefinitionIndex = 53416;

class ALPPOCHBHMD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALPPOCHBHMD__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + ALPPOCHBHMD_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALPPOCHBHMD_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + ALPPOCHBHMD_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::MoleMole::Config::InteractEntry* HNAPDIIIKNE(::System::String* HCDBEFHJHIJ)
	{
		return ((::MoleMole::Config::InteractEntry*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ALPPOCHBHMD_HNAPDIIIKNE_OFFSET))(this, HCDBEFHJHIJ);
	}

	::System::Boolean EOIFPLADOLE(::System::String* HCDBEFHJHIJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ALPPOCHBHMD_EOIFPLADOLE_OFFSET))(this, HCDBEFHJHIJ);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + ALPPOCHBHMD_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DCCLONJPKHP(::Foundation::AssetPath GFHIGMFALEB, ::MoleMole::Config::ConfigInteractEntry* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::Config::ConfigInteractEntry*))((::PBYTE)hIl2Cpp + ALPPOCHBHMD_DCCLONJPKHP_OFFSET))(this, GFHIGMFALEB, HBJOMBHDEDL);
	}
};
