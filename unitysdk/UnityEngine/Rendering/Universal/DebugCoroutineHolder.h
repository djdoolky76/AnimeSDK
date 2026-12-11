#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Coroutine; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGCOROUTINEHOLDER_AWAKE_OFFSET UNITYSDK_OFFSET(0x14EFECB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGCOROUTINEHOLDER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x14EFEAC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGCOROUTINEHOLDER_STARTCOROUTINEINTERNAL_OFFSET UNITYSDK_OFFSET(0x14EFEC60)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGCOROUTINEHOLDER_STARTCOROUTINE_OFFSET UNITYSDK_OFFSET(0x14EFEA90)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGCOROUTINEHOLDER_STOPCOROUTINEINTERNAL_OFFSET UNITYSDK_OFFSET(0x14EFECA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGCOROUTINEHOLDER_STOPCOROUTINE_OFFSET UNITYSDK_OFFSET(0x14EFEC70)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGCOROUTINEHOLDER__CTOR_OFFSET UNITYSDK_OFFSET(0x14EFEA70)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugCoroutineHolder_TypeDefinitionIndex = 48399;

	class DebugCoroutineHolder : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::UnityEngine::Rendering::Universal::DebugCoroutineHolder** StaticGet__instance()
		{
			return (::UnityEngine::Rendering::Universal::DebugCoroutineHolder**)Il2CppClass::FromTypeDefinitionIndex(DebugCoroutineHolder_TypeDefinitionIndex)->GetStaticField(0x29E40, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGCOROUTINEHOLDER__CTOR_OFFSET))(this);
		}

		static ::UnityEngine::Coroutine* StartCoroutine(::System::Collections::IEnumerator* B7B225F74FE8DED2)
		{
			return ((::UnityEngine::Coroutine*(*)(::System::Collections::IEnumerator*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGCOROUTINEHOLDER_STARTCOROUTINE_OFFSET))(B7B225F74FE8DED2);
		}

		static ::System::Void StopCoroutine(::UnityEngine::Coroutine* B7B225F74FE8DED2)
		{
			return ((::System::Void(*)(::UnityEngine::Coroutine*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGCOROUTINEHOLDER_STOPCOROUTINE_OFFSET))(B7B225F74FE8DED2);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGCOROUTINEHOLDER_AWAKE_OFFSET))(this);
		}

		::UnityEngine::Coroutine* StartCoroutineInternal(::System::Collections::IEnumerator* B7B225F74FE8DED2)
		{
			return ((::UnityEngine::Coroutine*(*)(::PVOID, ::System::Collections::IEnumerator*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGCOROUTINEHOLDER_STARTCOROUTINEINTERNAL_OFFSET))(this, B7B225F74FE8DED2);
		}

		::System::Void StopCoroutineInternal(::UnityEngine::Coroutine* B7B225F74FE8DED2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Coroutine*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGCOROUTINEHOLDER_STOPCOROUTINEINTERNAL_OFFSET))(this, B7B225F74FE8DED2);
		}

		static ::UnityEngine::Rendering::Universal::DebugCoroutineHolder* get_Instance()
		{
			return ((::UnityEngine::Rendering::Universal::DebugCoroutineHolder*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGCOROUTINEHOLDER_GET_INSTANCE_OFFSET))();
		}
	};
}
