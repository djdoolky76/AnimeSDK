#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole { class TimelineData; }
namespace System { class String; }

#define JLJHIMFEOKH_CIHALALILKH_OFFSET UNITYSDK_OFFSET(0x19C508A0)
#define JLJHIMFEOKH_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x19C505B0)
#define JLJHIMFEOKH_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x19C507B0)
#define JLJHIMFEOKH_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x19C50960)
#define JLJHIMFEOKH_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x19C50510)
#define JLJHIMFEOKH__CTOR_OFFSET UNITYSDK_OFFSET(0x19C504D0)

inline static constexpr unsigned int JLJHIMFEOKH_TypeDefinitionIndex = 58658;

class JLJHIMFEOKH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLJHIMFEOKH__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JLJHIMFEOKH_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLJHIMFEOKH_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + JLJHIMFEOKH_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::MoleMole::TimelineData* CIHALALILKH(::System::String* GEDEKPELOLI)
	{
		return ((::MoleMole::TimelineData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JLJHIMFEOKH_CIHALALILKH_OFFSET))(this, GEDEKPELOLI);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JLJHIMFEOKH_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
