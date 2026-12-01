#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigPlayerAccessoryEffect; }

#define AAPDFMOLIMK_CREATEOP_OFFSET UNITYSDK_OFFSET(0x144882B0)
#define AAPDFMOLIMK_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x144885B0)
#define AAPDFMOLIMK_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x144884F0)
#define AAPDFMOLIMK_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x14488210)
#define AAPDFMOLIMK__CTOR_OFFSET UNITYSDK_OFFSET(0x14488180)

inline static constexpr unsigned int AAPDFMOLIMK_TypeDefinitionIndex = 53633;

class AAPDFMOLIMK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDFMOLIMK__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AAPDFMOLIMK_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigPlayerAccessoryEffect*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigPlayerAccessoryEffect*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDFMOLIMK_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigPlayerAccessoryEffect* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigPlayerAccessoryEffect*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDFMOLIMK_OLCNOHFOOAE_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AAPDFMOLIMK_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
