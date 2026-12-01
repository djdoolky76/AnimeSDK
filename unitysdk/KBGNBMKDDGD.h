#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigBigSceneGroupEntityPriority; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KBGNBMKDDGD_BFBEKJGAJBK_OFFSET UNITYSDK_OFFSET(0x1A0C15A0)
#define KBGNBMKDDGD_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1A0C1000)
#define KBGNBMKDDGD_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1A0C1120)
#define KBGNBMKDDGD_PNIPACBKADC_OFFSET UNITYSDK_OFFSET(0x1A0C11F0)
#define KBGNBMKDDGD_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1A0C0F60)
#define KBGNBMKDDGD__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0C0ED0)

inline static constexpr unsigned int KBGNBMKDDGD_TypeDefinitionIndex = 59956;

class KBGNBMKDDGD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGNBMKDDGD__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KBGNBMKDDGD_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGNBMKDDGD_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KBGNBMKDDGD_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* PNIPACBKADC(::System::Int32 AKKCCKFGANI, ::System::Collections::Generic::List_1<::MoleMole::ConfigBigSceneGroupEntityPriority*>* DFDJBGLKHEF)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::ConfigBigSceneGroupEntityPriority*>*))((::PBYTE)hIl2Cpp + KBGNBMKDDGD_PNIPACBKADC_OFFSET))(AKKCCKFGANI, DFDJBGLKHEF);
	}

	::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::System::Int32>* BFBEKJGAJBK()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGNBMKDDGD_BFBEKJGAJBK_OFFSET))(this);
	}
};
