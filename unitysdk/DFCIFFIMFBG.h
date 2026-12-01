#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigFlowerShopActivityScriptableObject; }

#define DFCIFFIMFBG_CREATEOP_OFFSET UNITYSDK_OFFSET(0x192F8230)
#define DFCIFFIMFBG_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x192F8470)
#define DFCIFFIMFBG_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x192F8540)
#define DFCIFFIMFBG_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x192F8190)
#define DFCIFFIMFBG__CTOR_OFFSET UNITYSDK_OFFSET(0x192F8100)

inline static constexpr unsigned int DFCIFFIMFBG_TypeDefinitionIndex = 94649;

class DFCIFFIMFBG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCIFFIMFBG__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + DFCIFFIMFBG_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigFlowerShopActivityScriptableObject*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigFlowerShopActivityScriptableObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCIFFIMFBG_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + DFCIFFIMFBG_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigFlowerShopActivityScriptableObject* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigFlowerShopActivityScriptableObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCIFFIMFBG_OLCNOHFOOAE_OFFSET))(this);
	}
};
