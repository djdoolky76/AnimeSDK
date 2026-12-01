#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigExQTE; }

#define HOBKBLOOLCD_BFDDMILPJEN_OFFSET UNITYSDK_OFFSET(0x1306F740)
#define HOBKBLOOLCD_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1306F330)
#define HOBKBLOOLCD_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1306F640)
#define HOBKBLOOLCD_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1306F570)
#define HOBKBLOOLCD_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1306F290)
#define HOBKBLOOLCD__CTOR_OFFSET UNITYSDK_OFFSET(0x1306F200)

inline static constexpr unsigned int HOBKBLOOLCD_TypeDefinitionIndex = 54784;

class HOBKBLOOLCD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOBKBLOOLCD__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + HOBKBLOOLCD_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigExQTE*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigExQTE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOBKBLOOLCD_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + HOBKBLOOLCD_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigExQTE* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigExQTE*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOBKBLOOLCD_IDKBAMGJFAL_OFFSET))(this);
	}

	::System::Single BFDDMILPJEN(::System::Int32 DKMHJDBKLGK)
	{
		return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HOBKBLOOLCD_BFDDMILPJEN_OFFSET))(this, DKMHJDBKLGK);
	}
};
