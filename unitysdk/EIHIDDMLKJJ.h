#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigHollowChessboardEntityBehavior; }

#define EIHIDDMLKJJ_CREATEOP_OFFSET UNITYSDK_OFFSET(0x19B86DC0)
#define EIHIDDMLKJJ_KCGIFLMCJBN_OFFSET UNITYSDK_OFFSET(0x19B87230)
#define EIHIDDMLKJJ_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x19B87330)
#define EIHIDDMLKJJ_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x19B86D20)
#define EIHIDDMLKJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19B86C90)

inline static constexpr unsigned int EIHIDDMLKJJ_TypeDefinitionIndex = 74453;

class EIHIDDMLKJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIHIDDMLKJJ__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EIHIDDMLKJJ_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigHollowChessboardEntityBehavior*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigHollowChessboardEntityBehavior*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIHIDDMLKJJ_CREATEOP_OFFSET))(this);
	}

	::MoleMole::ConfigHollowChessboardEntityBehavior* KCGIFLMCJBN()
	{
		return ((::MoleMole::ConfigHollowChessboardEntityBehavior*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIHIDDMLKJJ_KCGIFLMCJBN_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EIHIDDMLKJJ_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
