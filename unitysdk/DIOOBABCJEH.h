#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class PerformConfig; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DIOOBABCJEH_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1326F910)
#define DIOOBABCJEH_GFPKJDJFKNC_OFFSET UNITYSDK_OFFSET(0x1326FB50)
#define DIOOBABCJEH_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1326FA80)
#define DIOOBABCJEH_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1326F870)
#define DIOOBABCJEH__CTOR_OFFSET UNITYSDK_OFFSET(0x1326F7E0)

inline static constexpr unsigned int DIOOBABCJEH_TypeDefinitionIndex = 82192;

class DIOOBABCJEH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIOOBABCJEH__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + DIOOBABCJEH_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::PerformConfig*>*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::PerformConfig*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIOOBABCJEH_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + DIOOBABCJEH_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::PerformConfig* GFPKJDJFKNC(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MoleMole::PerformConfig*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DIOOBABCJEH_GFPKJDJFKNC_OFFSET))(this, NPEBDKCKMOI);
	}
};
