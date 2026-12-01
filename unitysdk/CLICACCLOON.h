#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigEntityAttackEffectNames; }
namespace System { class String; }

#define CLICACCLOON_BPPMLLOOJKA_OFFSET UNITYSDK_OFFSET(0x1323D3F0)
#define CLICACCLOON_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1323D2C0)
#define CLICACCLOON_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1323D990)
#define CLICACCLOON_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x1323D8D0)
#define CLICACCLOON_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1323D220)
#define CLICACCLOON__CTOR_OFFSET UNITYSDK_OFFSET(0x1323D190)

inline static constexpr unsigned int CLICACCLOON_TypeDefinitionIndex = 64509;

class CLICACCLOON
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLICACCLOON__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + CLICACCLOON_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigEntityAttackEffectNames*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigEntityAttackEffectNames*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLICACCLOON_CREATEOP_OFFSET))(this);
	}

	::System::String* BPPMLLOOJKA(::System::String* AENKGJDGGCL, ::MoleMole::Config::DamageElementType IDDMLKLAMLA)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*, ::MoleMole::Config::DamageElementType))((::PBYTE)hIl2Cpp + CLICACCLOON_BPPMLLOOJKA_OFFSET))(this, AENKGJDGGCL, IDDMLKLAMLA);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + CLICACCLOON_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigEntityAttackEffectNames* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigEntityAttackEffectNames*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLICACCLOON_OLCNOHFOOAE_OFFSET))(this);
	}
};
