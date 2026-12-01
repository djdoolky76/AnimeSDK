#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Config { class ConfigDynamicObjectRegistry; }
namespace MoleMole::Config { class DynamicObjectEntry; }
namespace System { class String; }

#define IPDPCFLPOFE_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x14C01460)
#define IPDPCFLPOFE_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x14C015C0)
#define IPDPCFLPOFE_DCCLONJPKHP_OFFSET UNITYSDK_OFFSET(0x14C01840)
#define IPDPCFLPOFE_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x14C016B0)
#define IPDPCFLPOFE_NEENCIMMAEO_OFFSET UNITYSDK_OFFSET(0x14C01780)
#define IPDPCFLPOFE_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x14C013C0)
#define IPDPCFLPOFE__CTOR_OFFSET UNITYSDK_OFFSET(0x14C01380)

inline static constexpr unsigned int IPDPCFLPOFE_TypeDefinitionIndex = 76613;

class IPDPCFLPOFE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDPCFLPOFE__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + IPDPCFLPOFE_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDPCFLPOFE_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + IPDPCFLPOFE_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + IPDPCFLPOFE_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::DynamicObjectEntry* NEENCIMMAEO(::System::String* OKPINPMLBMG)
	{
		return ((::MoleMole::Config::DynamicObjectEntry*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IPDPCFLPOFE_NEENCIMMAEO_OFFSET))(this, OKPINPMLBMG);
	}

	::System::Void DCCLONJPKHP(::Foundation::AssetPath GFHIGMFALEB, ::MoleMole::Config::ConfigDynamicObjectRegistry* BPHCLCGIKLF)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::Config::ConfigDynamicObjectRegistry*))((::PBYTE)hIl2Cpp + IPDPCFLPOFE_DCCLONJPKHP_OFFSET))(this, GFHIGMFALEB, BPHCLCGIKLF);
	}
};
