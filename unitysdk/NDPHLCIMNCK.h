#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Battle/InspireZoneOperationType.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class FeverConfig; }
namespace MoleMole::Config { class ConfigInspireZoneOperation; }

#define NDPHLCIMNCK_ADFAADEMGBA_OFFSET UNITYSDK_OFFSET(0x12071E90)
#define NDPHLCIMNCK_CREATEOP_OFFSET UNITYSDK_OFFSET(0x12071B90)
#define NDPHLCIMNCK_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x12072040)
#define NDPHLCIMNCK_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x12071DD0)
#define NDPHLCIMNCK_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x12071AF0)
#define NDPHLCIMNCK__CTOR_OFFSET UNITYSDK_OFFSET(0x12071A60)

inline static constexpr unsigned int NDPHLCIMNCK_TypeDefinitionIndex = 57518;

class NDPHLCIMNCK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDPHLCIMNCK__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + NDPHLCIMNCK_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::FeverConfig*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::FeverConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDPHLCIMNCK_CREATEOP_OFFSET))(this);
	}

	::MoleMole::FeverConfig* OLCNOHFOOAE()
	{
		return ((::MoleMole::FeverConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDPHLCIMNCK_OLCNOHFOOAE_OFFSET))(this);
	}

	::MoleMole::Config::ConfigInspireZoneOperation* ADFAADEMGBA(::MoleMole::Battle::InspireZoneOperationType EDLHIBBHHIK)
	{
		return ((::MoleMole::Config::ConfigInspireZoneOperation*(*)(::PVOID, ::MoleMole::Battle::InspireZoneOperationType))((::PBYTE)hIl2Cpp + NDPHLCIMNCK_ADFAADEMGBA_OFFSET))(this, EDLHIBBHHIK);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + NDPHLCIMNCK_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
