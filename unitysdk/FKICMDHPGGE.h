#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigMaterialKeywordCondition; }
namespace MoleMole::Config { class ConfigMaterialKeywordConditions; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }

#define FKICMDHPGGE_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1BFCB980)
#define FKICMDHPGGE_EDJCAFEPLBD_OFFSET UNITYSDK_OFFSET(0x1BFCC5D0)
#define FKICMDHPGGE_JEJKNPFMCPB_OFFSET UNITYSDK_OFFSET(0x1BFCBBB0)
#define FKICMDHPGGE_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1BFCC500)
#define FKICMDHPGGE_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1BFCB8E0)
#define FKICMDHPGGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFCB850)

inline static constexpr unsigned int FKICMDHPGGE_TypeDefinitionIndex = 79728;

class FKICMDHPGGE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigMaterialKeywordCondition*>*>* GHOHGPKIMJF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>* HKCJJCAJIHB; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKICMDHPGGE__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + FKICMDHPGGE_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigMaterialKeywordConditions*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigMaterialKeywordConditions*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKICMDHPGGE_CREATEOP_OFFSET))(this);
	}

	::System::Void JEJKNPFMCPB(::MoleMole::Config::ConfigMaterialKeywordConditions* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigMaterialKeywordConditions*))((::PBYTE)hIl2Cpp + FKICMDHPGGE_JEJKNPFMCPB_OFFSET))(this, HBJOMBHDEDL);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + FKICMDHPGGE_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void EDJCAFEPLBD(::UnityEngine::Material* HCAFNNCCBEP, ::System::String* ILGCCLCKLBP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::String*))((::PBYTE)hIl2Cpp + FKICMDHPGGE_EDJCAFEPLBD_OFFSET))(this, HCAFNNCCBEP, ILGCCLCKLBP);
	}
};
