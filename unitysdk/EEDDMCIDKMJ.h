#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class MonsterMappingConfig; }
namespace MoleMole { class MonsterMappingEntry; }

#define EEDDMCIDKMJ_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1C597B60)
#define EEDDMCIDKMJ_EIFBDBMDMAJ_OFFSET UNITYSDK_OFFSET(0x1C597E70)
#define EEDDMCIDKMJ_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1C597DA0)
#define EEDDMCIDKMJ_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1C597AC0)
#define EEDDMCIDKMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1C597A30)

inline static constexpr unsigned int EEDDMCIDKMJ_TypeDefinitionIndex = 85747;

class EEDDMCIDKMJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDDMCIDKMJ__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EEDDMCIDKMJ_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::MonsterMappingConfig*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::MonsterMappingConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDDMCIDKMJ_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EEDDMCIDKMJ_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean EIFBDBMDMAJ(::System::Int32 DICAEFHJCJB, ::System::Int32 NEHBKNAHKAA, ::MoleMole::MonsterMappingEntry*& HFEKEOAHPJP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::MoleMole::MonsterMappingEntry*&))((::PBYTE)hIl2Cpp + EEDDMCIDKMJ_EIFBDBMDMAJ_OFFSET))(this, DICAEFHJCJB, NEHBKNAHKAA, HFEKEOAHPJP);
	}
};
