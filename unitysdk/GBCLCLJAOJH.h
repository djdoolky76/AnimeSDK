#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
#include "unitysdk/MoleMole/Config/EVariantElement.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigBuffMisc; }
namespace MoleMole::Config { class ConfigFrozenBuff; }

#define GBCLCLJAOJH_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1BFEB650)
#define GBCLCLJAOJH_LEMMAHINIKG_OFFSET UNITYSDK_OFFSET(0x1BFEBCE0)
#define GBCLCLJAOJH_MKGLLILHEMN_OFFSET UNITYSDK_OFFSET(0x1BFEBA20)
#define GBCLCLJAOJH_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1BFEB890)
#define GBCLCLJAOJH_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x1BFEB960)
#define GBCLCLJAOJH_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1BFEB5B0)
#define GBCLCLJAOJH__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFEB520)

inline static constexpr unsigned int GBCLCLJAOJH_TypeDefinitionIndex = 69579;

class GBCLCLJAOJH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBCLCLJAOJH__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GBCLCLJAOJH_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigBuffMisc*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigBuffMisc*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBCLCLJAOJH_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GBCLCLJAOJH_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigBuffMisc* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigBuffMisc*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBCLCLJAOJH_OLCNOHFOOAE_OFFSET))(this);
	}

	::MoleMole::Config::ConfigFrozenBuff* MKGLLILHEMN(::MoleMole::Config::EVariantElement LLACIMMKDMD)
	{
		return ((::MoleMole::Config::ConfigFrozenBuff*(*)(::PVOID, ::MoleMole::Config::EVariantElement))((::PBYTE)hIl2Cpp + GBCLCLJAOJH_MKGLLILHEMN_OFFSET))(this, LLACIMMKDMD);
	}

	::System::Single LEMMAHINIKG(::MoleMole::Config::DamageElementType LJLCPMHDGCI, ::MoleMole::Config::EVariantElement NPAGMLBCIKM)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::Config::DamageElementType, ::MoleMole::Config::EVariantElement))((::PBYTE)hIl2Cpp + GBCLCLJAOJH_LEMMAHINIKG_OFFSET))(this, LJLCPMHDGCI, NPAGMLBCIKM);
	}
};
