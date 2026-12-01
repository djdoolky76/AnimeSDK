#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

class FOOFNOGHPCF;
namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigMonsterAlerts; }
namespace System { class String; }

#define GCHHEPPIEJH_AFNDLJDNKBA_OFFSET UNITYSDK_OFFSET(0x17785220)
#define GCHHEPPIEJH_CREATEOP_OFFSET UNITYSDK_OFFSET(0x177850F0)
#define GCHHEPPIEJH_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x177854C0)
#define GCHHEPPIEJH_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x17785590)
#define GCHHEPPIEJH_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x17785050)
#define GCHHEPPIEJH__CTOR_OFFSET UNITYSDK_OFFSET(0x17784FC0)

inline static constexpr unsigned int GCHHEPPIEJH_TypeDefinitionIndex = 91327;

class GCHHEPPIEJH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHHEPPIEJH__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GCHHEPPIEJH_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigMonsterAlerts*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigMonsterAlerts*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHHEPPIEJH_CREATEOP_OFFSET))(this);
	}

	::FOOFNOGHPCF* AFNDLJDNKBA(::System::String* GJAIDBBKNBF)
	{
		return ((::FOOFNOGHPCF*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GCHHEPPIEJH_AFNDLJDNKBA_OFFSET))(this, GJAIDBBKNBF);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GCHHEPPIEJH_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigMonsterAlerts* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigMonsterAlerts*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHHEPPIEJH_OLCNOHFOOAE_OFFSET))(this);
	}
};
