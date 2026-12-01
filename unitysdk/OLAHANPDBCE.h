#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

class GBIAJLIKMGP;
class GIIBIEPCHKP;
namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class TextAsset; }

#define OLAHANPDBCE_CLHHGIDHGGI_OFFSET UNITYSDK_OFFSET(0x14A164D0)
#define OLAHANPDBCE_CREATEOP_OFFSET UNITYSDK_OFFSET(0x14A16210)
#define OLAHANPDBCE_FCIPGJBPJJK_OFFSET UNITYSDK_OFFSET(0x14A16740)
#define OLAHANPDBCE_JFMHBHEIHKG_OFFSET UNITYSDK_OFFSET(0x14A16330)
#define OLAHANPDBCE_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x14A16670)
#define OLAHANPDBCE_OJLMNCEOAAO_OFFSET UNITYSDK_OFFSET(0x14A16A00)
#define OLAHANPDBCE_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x14A16170)
#define OLAHANPDBCE__CTOR_OFFSET UNITYSDK_OFFSET(0x14A160E0)

inline static constexpr unsigned int OLAHANPDBCE_TypeDefinitionIndex = 77128;

class OLAHANPDBCE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLAHANPDBCE__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + OLAHANPDBCE_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::GBIAJLIKMGP*>*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::GBIAJLIKMGP*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLAHANPDBCE_CREATEOP_OFFSET))(this);
	}

	::GBIAJLIKMGP* JFMHBHEIHKG(::System::Int32 POEGBGEFHLK)
	{
		return ((::GBIAJLIKMGP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLAHANPDBCE_JFMHBHEIHKG_OFFSET))(this, POEGBGEFHLK);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CLHHGIDHGGI()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLAHANPDBCE_CLHHGIDHGGI_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + OLAHANPDBCE_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::GBIAJLIKMGP*>* FCIPGJBPJJK(::Il2CppArray<::Foundation::AssetPath>* LKFCBCMJEML, ::Il2CppArray<::Foundation::AssetPath>* KKGDPAAECHC, ::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>* FHDBNLFOENE)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::GBIAJLIKMGP*>*(*)(::Il2CppArray<::Foundation::AssetPath>*, ::Il2CppArray<::Foundation::AssetPath>*, ::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>*))((::PBYTE)hIl2Cpp + OLAHANPDBCE_FCIPGJBPJJK_OFFSET))(LKFCBCMJEML, KKGDPAAECHC, FHDBNLFOENE);
	}

	static ::System::Void OJLMNCEOAAO(::System::Collections::Generic::Dictionary_2<::System::Int32, ::GBIAJLIKMGP*>* OJALJGOOGOM, ::GIIBIEPCHKP* MHINDOPBLBA, ::Foundation::AssetPath GFHIGMFALEB)
	{
		return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::Int32, ::GBIAJLIKMGP*>*, ::GIIBIEPCHKP*, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + OLAHANPDBCE_OJLMNCEOAAO_OFFSET))(OJALJGOOGOM, MHINDOPBLBA, GFHIGMFALEB);
	}
};
