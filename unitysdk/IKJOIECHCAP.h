#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Config/AnimatorHitEffect.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigDamageStaggerLevel; }

#define IKJOIECHCAP_CREATEOP_OFFSET UNITYSDK_OFFSET(0x18A3FEE0)
#define IKJOIECHCAP_LFNMILPBGFO_OFFSET UNITYSDK_OFFSET(0x18A401F0)
#define IKJOIECHCAP_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x18A40120)
#define IKJOIECHCAP_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x18A3FE40)
#define IKJOIECHCAP__CTOR_OFFSET UNITYSDK_OFFSET(0x18A3FDB0)

inline static constexpr unsigned int IKJOIECHCAP_TypeDefinitionIndex = 51297;

class IKJOIECHCAP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKJOIECHCAP__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + IKJOIECHCAP_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigDamageStaggerLevel*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigDamageStaggerLevel*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKJOIECHCAP_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + IKJOIECHCAP_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean LFNMILPBGFO(::MoleMole::Config::AnimatorHitEffect DIJPMMNFIIN, ::System::Int32 OKHBOFDLADJ, ::System::Int32& EMFMEFHNNND)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorHitEffect, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IKJOIECHCAP_LFNMILPBGFO_OFFSET))(this, DIJPMMNFIIN, OKHBOFDLADJ, EMFMEFHNNND);
	}
};
