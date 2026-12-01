#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigUINewMap; }

#define GEKJMNPPJMF_CREATEOP_OFFSET UNITYSDK_OFFSET(0x12D8AD60)
#define GEKJMNPPJMF_JBJKHAFNMNM_OFFSET UNITYSDK_OFFSET(0x12D8AFA0)
#define GEKJMNPPJMF_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x12D8B060)
#define GEKJMNPPJMF_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x12D8ACC0)
#define GEKJMNPPJMF__CTOR_OFFSET UNITYSDK_OFFSET(0x12D8AC30)

inline static constexpr unsigned int GEKJMNPPJMF_TypeDefinitionIndex = 88164;

class GEKJMNPPJMF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEKJMNPPJMF__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GEKJMNPPJMF_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUINewMap*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUINewMap*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEKJMNPPJMF_CREATEOP_OFFSET))(this);
	}

	::MoleMole::ConfigUINewMap* JBJKHAFNMNM()
	{
		return ((::MoleMole::ConfigUINewMap*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEKJMNPPJMF_JBJKHAFNMNM_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GEKJMNPPJMF_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
