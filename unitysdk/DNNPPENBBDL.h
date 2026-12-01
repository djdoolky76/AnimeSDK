#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MNAGDKLJNFF.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"

class FEFBGDKAOMI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DNNPPENBBDL_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x1554A320)
#define DNNPPENBBDL_EFPCEKAJBHJ_OFFSET UNITYSDK_OFFSET(0x1554A440)
#define DNNPPENBBDL_IPLEBCPFJMD_OFFSET UNITYSDK_OFFSET(0x1554A510)
#define DNNPPENBBDL_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x1554A3B0)
#define DNNPPENBBDL_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x1554A2D0)
#define DNNPPENBBDL_ONSTART_OFFSET UNITYSDK_OFFSET(0x1554A290)
#define DNNPPENBBDL__CTOR_OFFSET UNITYSDK_OFFSET(0x1554A310)

inline static constexpr unsigned int DNNPPENBBDL_TypeDefinitionIndex = 65615;

class DNNPPENBBDL : public ::MNAGDKLJNFF
{
public:
	static ::UnityEngine::Vector3* StaticGet_HDOCGGEEKKP()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(DNNPPENBBDL_TypeDefinitionIndex)->GetStaticField(0x14930);
	}
	static ::UnityEngine::Vector3* StaticGet_PBCEBHCIAFN()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(DNNPPENBBDL_TypeDefinitionIndex)->GetStaticField(0x1493C);
	}
	::Foundation::Coroutine::CoroutineHandle CLMOGNBFFMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNNPPENBBDL__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNNPPENBBDL_ONSTART_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNNPPENBBDL_ONSHUTDOWN_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNNPPENBBDL_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNNPPENBBDL_MHJLNELDCEP_OFFSET))(this);
	}

	static ::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> EFPCEKAJBHJ(::FEFBGDKAOMI* PGOHHIJFBPC, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* FEJGHKDKIIL, ::System::Int32 IDKJKOHMILL)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::FEFBGDKAOMI*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Int32))((::PBYTE)hIl2Cpp + DNNPPENBBDL_EFPCEKAJBHJ_OFFSET))(PGOHHIJFBPC, FEJGHKDKIIL, IDKJKOHMILL);
	}

	static ::FEFBGDKAOMI* IPLEBCPFJMD(::UnityEngine::Vector3 EBKGPMLKNLE, ::UnityEngine::Vector3 HGPMHHLBDIO, ::System::Int32 FMEJAEHMNJP, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* FEJGHKDKIIL, ::System::Int32 IDKJKOHMILL)
	{
		return ((::FEFBGDKAOMI*(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Int32))((::PBYTE)hIl2Cpp + DNNPPENBBDL_IPLEBCPFJMD_OFFSET))(EBKGPMLKNLE, HGPMHHLBDIO, FMEJAEHMNJP, FEJGHKDKIIL, IDKJKOHMILL);
	}
};
