#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigWindFieldProperty; }
namespace MoleMole::Config { class WindFieldConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PMGDFGCJEJP_BOCEJOCOBCN_OFFSET UNITYSDK_OFFSET(0x18E74760)
#define PMGDFGCJEJP_CREATEOP_OFFSET UNITYSDK_OFFSET(0x18E73E80)
#define PMGDFGCJEJP_MKACOCCHGLC_OFFSET UNITYSDK_OFFSET(0x18E74070)
#define PMGDFGCJEJP_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x18E73FA0)
#define PMGDFGCJEJP_PNIPACBKADC_OFFSET UNITYSDK_OFFSET(0x18E74210)
#define PMGDFGCJEJP_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x18E73DE0)
#define PMGDFGCJEJP__CTOR_OFFSET UNITYSDK_OFFSET(0x18E73D50)

inline static constexpr unsigned int PMGDFGCJEJP_TypeDefinitionIndex = 89851;

class PMGDFGCJEJP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGDFGCJEJP__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + PMGDFGCJEJP_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigWindFieldProperty*>*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigWindFieldProperty*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGDFGCJEJP_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + PMGDFGCJEJP_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigWindFieldProperty* MKACOCCHGLC(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::ConfigWindFieldProperty*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PMGDFGCJEJP_MKACOCCHGLC_OFFSET))(this, GJAIDBBKNBF);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigWindFieldProperty*>* PNIPACBKADC(::Il2CppArray<::Foundation::AssetPath>* COAKFJBMJDP, ::System::Collections::Generic::List_1<::MoleMole::Config::WindFieldConfig*>* DFDJBGLKHEF)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigWindFieldProperty*>*(*)(::Il2CppArray<::Foundation::AssetPath>*, ::System::Collections::Generic::List_1<::MoleMole::Config::WindFieldConfig*>*))((::PBYTE)hIl2Cpp + PMGDFGCJEJP_PNIPACBKADC_OFFSET))(COAKFJBMJDP, DFDJBGLKHEF);
	}

	::System::Boolean BOCEJOCOBCN(::System::String* CLGDLHHBCKI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PMGDFGCJEJP_BOCEJOCOBCN_OFFSET))(this, CLGDLHHBCKI);
	}
};
