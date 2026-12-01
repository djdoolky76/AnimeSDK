#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/MoleMole/Config/DamageDecalData.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigSpecialEffectHitWall; }
namespace System { class String; }

#define KLMKFFOLHIO_CREATEOP_OFFSET UNITYSDK_OFFSET(0x18146F90)
#define KLMKFFOLHIO_HPPCFHBMPKN_OFFSET UNITYSDK_OFFSET(0x18147330)
#define KLMKFFOLHIO_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x181471A0)
#define KLMKFFOLHIO_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x18147270)
#define KLMKFFOLHIO_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x18146EF0)
#define KLMKFFOLHIO__CTOR_OFFSET UNITYSDK_OFFSET(0x18146E60)

inline static constexpr unsigned int KLMKFFOLHIO_TypeDefinitionIndex = 95855;

class KLMKFFOLHIO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLMKFFOLHIO__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KLMKFFOLHIO_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigSpecialEffectHitWall*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigSpecialEffectHitWall*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLMKFFOLHIO_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KLMKFFOLHIO_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigSpecialEffectHitWall* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigSpecialEffectHitWall*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLMKFFOLHIO_OLCNOHFOOAE_OFFSET))(this);
	}

	::System::Boolean HPPCFHBMPKN(::System::String* CKLDLONIJBB, ::MoleMole::Config::DamageDecalData& ICIAPHDAPCD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::Config::DamageDecalData&))((::PBYTE)hIl2Cpp + KLMKFFOLHIO_HPPCFHBMPKN_OFFSET))(this, CKLDLONIJBB, ICIAPHDAPCD);
	}
};
