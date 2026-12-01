#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Battle/InspireZoneOperationType.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigInspireZoneOperation; }
namespace MoleMole::Config { class ConfigTeamInspireZone; }
namespace System { class String; }

#define JLKLOKAHDMJ_ADFAADEMGBA_OFFSET UNITYSDK_OFFSET(0x1A0B2C60)
#define JLKLOKAHDMJ_AJIKNHOIHBO_OFFSET UNITYSDK_OFFSET(0x1A0B2960)
#define JLKLOKAHDMJ_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1A0B2620)
#define JLKLOKAHDMJ_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1A0B2860)
#define JLKLOKAHDMJ_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1A0B2B90)
#define JLKLOKAHDMJ_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1A0B2580)
#define JLKLOKAHDMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0B24F0)

inline static constexpr unsigned int JLKLOKAHDMJ_TypeDefinitionIndex = 45256;

class JLKLOKAHDMJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLKLOKAHDMJ__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JLKLOKAHDMJ_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigTeamInspireZone*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigTeamInspireZone*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLKLOKAHDMJ_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigTeamInspireZone* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigTeamInspireZone*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLKLOKAHDMJ_IDKBAMGJFAL_OFFSET))(this);
	}

	::System::String* AJIKNHOIHBO(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JLKLOKAHDMJ_AJIKNHOIHBO_OFFSET))(this, BIOCAHKFBAA);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JLKLOKAHDMJ_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigInspireZoneOperation* ADFAADEMGBA(::MoleMole::Battle::InspireZoneOperationType FJFJCEHCOKL)
	{
		return ((::MoleMole::Config::ConfigInspireZoneOperation*(*)(::PVOID, ::MoleMole::Battle::InspireZoneOperationType))((::PBYTE)hIl2Cpp + JLKLOKAHDMJ_ADFAADEMGBA_OFFSET))(this, FJFJCEHCOKL);
	}
};
