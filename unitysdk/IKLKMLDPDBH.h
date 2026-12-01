#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Config { class HighLightAirCombatCameraConfig; }
namespace System { class String; }

#define IKLKMLDPDBH_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x1483E230)
#define IKLKMLDPDBH_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x1483E680)
#define IKLKMLDPDBH_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1483E840)
#define IKLKMLDPDBH_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1483E770)
#define IKLKMLDPDBH_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1483E190)
#define IKLKMLDPDBH__CTOR_OFFSET UNITYSDK_OFFSET(0x1483E150)

inline static constexpr unsigned int IKLKMLDPDBH_TypeDefinitionIndex = 51985;

class IKLKMLDPDBH
{
public:
	// static const ::System::String* JEMLJMOOAIB; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLKMLDPDBH__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + IKLKMLDPDBH_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLKMLDPDBH_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + IKLKMLDPDBH_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + IKLKMLDPDBH_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::HighLightAirCombatCameraConfig* IDKBAMGJFAL(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::HighLightAirCombatCameraConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IKLKMLDPDBH_IDKBAMGJFAL_OFFSET))(this, GJAIDBBKNBF);
	}
};
