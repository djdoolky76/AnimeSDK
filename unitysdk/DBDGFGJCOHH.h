#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/MoleMole/MonoEffectContrllerModule/TraceGroupModule.h"

class AMKJOLMDOHE;
class MICCIGCLJFL;
namespace MoleMole::Config { class ConfigEntitySkill; }
namespace System { class String; }

#define DBDGFGJCOHH_BKCPCHHBJMM_OFFSET UNITYSDK_OFFSET(0x1AE5A4E0)
#define DBDGFGJCOHH_CCAGCOGIFJD_OFFSET UNITYSDK_OFFSET(0x1AE5A640)
#define DBDGFGJCOHH_HCBEDNILBOD_OFFSET UNITYSDK_OFFSET(0x1AE5A630)
#define DBDGFGJCOHH_JAPKDDHHKKP_OFFSET UNITYSDK_OFFSET(0x1AE5A7C0)
#define DBDGFGJCOHH_MKAHJKPEEPD_OFFSET UNITYSDK_OFFSET(0x1AE5A590)
#define DBDGFGJCOHH_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1AE5A6F0)
#define DBDGFGJCOHH_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1AE5A320)
#define DBDGFGJCOHH__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE5A230)

inline static constexpr unsigned int DBDGFGJCOHH_TypeDefinitionIndex = 56370;

class DBDGFGJCOHH
{
public:
	::AMKJOLMDOHE* _KOGPGLNOJCO_k__BackingField; // 0x28
	::MICCIGCLJFL* _MOKIDJBHJGI_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDGFGJCOHH__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + DBDGFGJCOHH_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::System::Boolean BKCPCHHBJMM(::System::String* GJAIDBBKNBF, ::MoleMole::MonoEffectContrllerModule::TraceGroupModule& PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::MonoEffectContrllerModule::TraceGroupModule&))((::PBYTE)hIl2Cpp + DBDGFGJCOHH_BKCPCHHBJMM_OFFSET))(this, GJAIDBBKNBF, PHHDCIKMJBO);
	}

	::System::Boolean MKAHJKPEEPD(::System::String* KKOGPFCJKLG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DBDGFGJCOHH_MKAHJKPEEPD_OFFSET))(this, KKOGPFCJKLG);
	}

	::MICCIGCLJFL* HCBEDNILBOD()
	{
		return ((::MICCIGCLJFL*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDGFGJCOHH_HCBEDNILBOD_OFFSET))(this);
	}

	::MoleMole::Config::ConfigEntitySkill* CCAGCOGIFJD(::System::String* KKOGPFCJKLG)
	{
		return ((::MoleMole::Config::ConfigEntitySkill*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DBDGFGJCOHH_CCAGCOGIFJD_OFFSET))(this, KKOGPFCJKLG);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + DBDGFGJCOHH_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::AMKJOLMDOHE* JAPKDDHHKKP()
	{
		return ((::AMKJOLMDOHE*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDGFGJCOHH_JAPKDDHHKKP_OFFSET))(this);
	}
};
