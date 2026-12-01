#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Config/ShaderCustomType.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigShaderCustomBase; }
namespace MoleMole::Config { class ConfigShaderCustomFogMap; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EENANJCBJOF_CREATEOP_OFFSET UNITYSDK_OFFSET(0x160FDAB0)
#define EENANJCBJOF_GDDDBGDFKGC_OFFSET UNITYSDK_OFFSET(0x160FDD00)
#define EENANJCBJOF_HAKELBKBHJD_OFFSET UNITYSDK_OFFSET(0x160FE3E0)
#define EENANJCBJOF_JENODJJMPBA_OFFSET UNITYSDK_OFFSET(0x160FE630)
#define EENANJCBJOF_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x160FE560)
#define EENANJCBJOF_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x160FDA10)
#define EENANJCBJOF__CTOR_OFFSET UNITYSDK_OFFSET(0x160FD980)

inline static constexpr unsigned int EENANJCBJOF_TypeDefinitionIndex = 60745;

class EENANJCBJOF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EENANJCBJOF__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EENANJCBJOF_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::ShaderCustomType, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigShaderCustomBase*>*>*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::ShaderCustomType, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigShaderCustomBase*>*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EENANJCBJOF_CREATEOP_OFFSET))(this);
	}

	static ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::ShaderCustomType, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigShaderCustomBase*>*>* GDDDBGDFKGC(::Il2CppArray<::Foundation::AssetPath>* PKNDHMBKAND, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigShaderCustomFogMap*>* DFDJBGLKHEF)
	{
		return ((::System::Collections::Generic::Dictionary_2<::MoleMole::Config::ShaderCustomType, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigShaderCustomBase*>*>*(*)(::Il2CppArray<::Foundation::AssetPath>*, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigShaderCustomFogMap*>*))((::PBYTE)hIl2Cpp + EENANJCBJOF_GDDDBGDFKGC_OFFSET))(PKNDHMBKAND, DFDJBGLKHEF);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigShaderCustomBase*>* HAKELBKBHJD(::MoleMole::Config::ShaderCustomType NAIKKEBNDFI)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigShaderCustomBase*>*(*)(::PVOID, ::MoleMole::Config::ShaderCustomType))((::PBYTE)hIl2Cpp + EENANJCBJOF_HAKELBKBHJD_OFFSET))(this, NAIKKEBNDFI);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EENANJCBJOF_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigShaderCustomBase* JENODJJMPBA(::MoleMole::Config::ShaderCustomType NAIKKEBNDFI, ::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::ConfigShaderCustomBase*(*)(::PVOID, ::MoleMole::Config::ShaderCustomType, ::System::String*))((::PBYTE)hIl2Cpp + EENANJCBJOF_JENODJJMPBA_OFFSET))(this, NAIKKEBNDFI, GJAIDBBKNBF);
	}
};
