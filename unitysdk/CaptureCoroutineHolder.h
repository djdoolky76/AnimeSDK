#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Coroutine; }

#define CAPTURECOROUTINEHOLDER_AWAKE_OFFSET UNITYSDK_OFFSET(0x14E6CC40)
#define CAPTURECOROUTINEHOLDER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x14E6CA30)
#define CAPTURECOROUTINEHOLDER_STARTCOROUTINEINTERNAL_OFFSET UNITYSDK_OFFSET(0x14E6CC00)
#define CAPTURECOROUTINEHOLDER_STARTCOROUTINE_OFFSET UNITYSDK_OFFSET(0x14E6CBD0)
#define CAPTURECOROUTINEHOLDER_STOPCOROUTINEINTERNAL_OFFSET UNITYSDK_OFFSET(0x14E6CC30)
#define CAPTURECOROUTINEHOLDER_STOPCOROUTINE_OFFSET UNITYSDK_OFFSET(0x14E6CD50)
#define CAPTURECOROUTINEHOLDER__CTOR_OFFSET UNITYSDK_OFFSET(0x14E6CC10)

inline static constexpr unsigned int CaptureCoroutineHolder_TypeDefinitionIndex = 48086;

class CaptureCoroutineHolder : public ::UnityEngine::MonoBehaviour
{
public:
	static ::CaptureCoroutineHolder** StaticGet__instance()
	{
		return (::CaptureCoroutineHolder**)Il2CppClass::FromTypeDefinitionIndex(CaptureCoroutineHolder_TypeDefinitionIndex)->GetStaticField(0x29848, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAPTURECOROUTINEHOLDER__CTOR_OFFSET))(this);
	}

	static ::CaptureCoroutineHolder* get_Instance()
	{
		return ((::CaptureCoroutineHolder*(*)())((::PBYTE)hIl2Cpp + CAPTURECOROUTINEHOLDER_GET_INSTANCE_OFFSET))();
	}

	static ::UnityEngine::Coroutine* StartCoroutine(::System::Collections::IEnumerator* B7B225F74FE8DED2)
	{
		return ((::UnityEngine::Coroutine*(*)(::System::Collections::IEnumerator*))((::PBYTE)hIl2Cpp + CAPTURECOROUTINEHOLDER_STARTCOROUTINE_OFFSET))(B7B225F74FE8DED2);
	}

	::UnityEngine::Coroutine* StartCoroutineInternal(::System::Collections::IEnumerator* B7B225F74FE8DED2)
	{
		return ((::UnityEngine::Coroutine*(*)(::PVOID, ::System::Collections::IEnumerator*))((::PBYTE)hIl2Cpp + CAPTURECOROUTINEHOLDER_STARTCOROUTINEINTERNAL_OFFSET))(this, B7B225F74FE8DED2);
	}

	::System::Void StopCoroutineInternal(::UnityEngine::Coroutine* B7B225F74FE8DED2)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Coroutine*))((::PBYTE)hIl2Cpp + CAPTURECOROUTINEHOLDER_STOPCOROUTINEINTERNAL_OFFSET))(this, B7B225F74FE8DED2);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAPTURECOROUTINEHOLDER_AWAKE_OFFSET))(this);
	}

	static ::System::Void StopCoroutine(::UnityEngine::Coroutine* B7B225F74FE8DED2)
	{
		return ((::System::Void(*)(::UnityEngine::Coroutine*))((::PBYTE)hIl2Cpp + CAPTURECOROUTINEHOLDER_STOPCOROUTINE_OFFSET))(B7B225F74FE8DED2);
	}
};
