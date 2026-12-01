#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigDynamicAccessories; }
namespace MoleMole::Config { class ConfigDynamicAccessoryData; }
namespace System { class String; }

#define GFIGGJPGIHE_BJNDPKLKCOK_OFFSET UNITYSDK_OFFSET(0x197A4A30)
#define GFIGGJPGIHE_CREATEOP_OFFSET UNITYSDK_OFFSET(0x197A4770)
#define GFIGGJPGIHE_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x197A48A0)
#define GFIGGJPGIHE_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x197A4970)
#define GFIGGJPGIHE_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x197A46D0)
#define GFIGGJPGIHE__CTOR_OFFSET UNITYSDK_OFFSET(0x197A4640)

inline static constexpr unsigned int GFIGGJPGIHE_TypeDefinitionIndex = 70864;

class GFIGGJPGIHE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFIGGJPGIHE__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GFIGGJPGIHE_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigDynamicAccessories*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigDynamicAccessories*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFIGGJPGIHE_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GFIGGJPGIHE_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigDynamicAccessories* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigDynamicAccessories*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFIGGJPGIHE_OLCNOHFOOAE_OFFSET))(this);
	}

	::MoleMole::Config::ConfigDynamicAccessoryData* BJNDPKLKCOK(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::ConfigDynamicAccessoryData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GFIGGJPGIHE_BJNDPKLKCOK_OFFSET))(this, GJAIDBBKNBF);
	}
};
