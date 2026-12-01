#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

class KPEJGDLFFGH;
namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class TextAsset; }

#define JGOGBOALPCK_AEDOGOEKMJI_OFFSET UNITYSDK_OFFSET(0x163C2810)
#define JGOGBOALPCK_CREATEOP_OFFSET UNITYSDK_OFFSET(0x163C26F0)
#define JGOGBOALPCK_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x163C2CA0)
#define JGOGBOALPCK_PNIPACBKADC_OFFSET UNITYSDK_OFFSET(0x163C29D0)
#define JGOGBOALPCK_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x163C2650)
#define JGOGBOALPCK__CTOR_OFFSET UNITYSDK_OFFSET(0x163C25C0)

inline static constexpr unsigned int JGOGBOALPCK_TypeDefinitionIndex = 53238;

class JGOGBOALPCK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGOGBOALPCK__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JGOGBOALPCK_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::KPEJGDLFFGH*>*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::KPEJGDLFFGH*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGOGBOALPCK_CREATEOP_OFFSET))(this);
	}

	::KPEJGDLFFGH* AEDOGOEKMJI(::System::String* GKPPEDCFLFA)
	{
		return ((::KPEJGDLFFGH*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JGOGBOALPCK_AEDOGOEKMJI_OFFSET))(this, GKPPEDCFLFA);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::KPEJGDLFFGH*>* PNIPACBKADC(::Il2CppArray<::Foundation::AssetPath>* HLJOEEBFNAO, ::Il2CppArray<::Foundation::AssetPath>* KKGDPAAECHC, ::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>* JKLIPIBHLEE)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::KPEJGDLFFGH*>*(*)(::Il2CppArray<::Foundation::AssetPath>*, ::Il2CppArray<::Foundation::AssetPath>*, ::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>*))((::PBYTE)hIl2Cpp + JGOGBOALPCK_PNIPACBKADC_OFFSET))(HLJOEEBFNAO, KKGDPAAECHC, JKLIPIBHLEE);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JGOGBOALPCK_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
