#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

class LKEAENMAAPN;
namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class TextAsset; }

#define AGNHMEIJHJG_CREATEOP_OFFSET UNITYSDK_OFFSET(0x151700D0)
#define AGNHMEIJHJG_EPLNLJEILPO_OFFSET UNITYSDK_OFFSET(0x15170680)
#define AGNHMEIJHJG_FCIPGJBPJJK_OFFSET UNITYSDK_OFFSET(0x151701F0)
#define AGNHMEIJHJG_JDPOBKBIDAO_OFFSET UNITYSDK_OFFSET(0x151704E0)
#define AGNHMEIJHJG_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x15170830)
#define AGNHMEIJHJG_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x15170030)
#define AGNHMEIJHJG__CTOR_OFFSET UNITYSDK_OFFSET(0x1516FFA0)

inline static constexpr unsigned int AGNHMEIJHJG_TypeDefinitionIndex = 81940;

class AGNHMEIJHJG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNHMEIJHJG__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AGNHMEIJHJG_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::LKEAENMAAPN*>*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::LKEAENMAAPN*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNHMEIJHJG_CREATEOP_OFFSET))(this);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::LKEAENMAAPN*>* FCIPGJBPJJK(::Il2CppArray<::Foundation::AssetPath>* LKFCBCMJEML, ::Il2CppArray<::Foundation::AssetPath>* KKGDPAAECHC, ::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>* FHDBNLFOENE)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::LKEAENMAAPN*>*(*)(::Il2CppArray<::Foundation::AssetPath>*, ::Il2CppArray<::Foundation::AssetPath>*, ::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>*))((::PBYTE)hIl2Cpp + AGNHMEIJHJG_FCIPGJBPJJK_OFFSET))(LKFCBCMJEML, KKGDPAAECHC, FHDBNLFOENE);
	}

	::LKEAENMAAPN* JDPOBKBIDAO(::System::Int32 IAMKHIDIDOB)
	{
		return ((::LKEAENMAAPN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AGNHMEIJHJG_JDPOBKBIDAO_OFFSET))(this, IAMKHIDIDOB);
	}

	::System::Boolean EPLNLJEILPO(::System::Int32 IAMKHIDIDOB, ::LKEAENMAAPN*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LKEAENMAAPN*&))((::PBYTE)hIl2Cpp + AGNHMEIJHJG_EPLNLJEILPO_OFFSET))(this, IAMKHIDIDOB, HBJOMBHDEDL);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AGNHMEIJHJG_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
