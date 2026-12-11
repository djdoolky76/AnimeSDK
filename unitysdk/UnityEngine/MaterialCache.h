#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/MaterialPropertyModification.h"
#include "unitysdk/UnityEngine/MaterialVariantId.h"

namespace UnityEngine { class Material; }

#define UNITYENGINE_MATERIALCACHE_APPLYEXCLUSIVEDELTAPTR_INJECTED_OFFSET UNITYSDK_OFFSET(0x1508CAB0)
#define UNITYENGINE_MATERIALCACHE_APPLYEXCLUSIVEDELTAPTR_OFFSET UNITYSDK_OFFSET(0x1508CC30)
#define UNITYENGINE_MATERIALCACHE_APPLYEXCLUSIVEDELTA_OFFSET UNITYSDK_OFFSET(0x1508CB30)
#define UNITYENGINE_MATERIALCACHE_CREATE_OFFSET UNITYSDK_OFFSET(0x1508CC70)
#define UNITYENGINE_MATERIALCACHE_DESTROY_OFFSET UNITYSDK_OFFSET(0x1508CDB0)
#define UNITYENGINE_MATERIALCACHE_DRAINALL_OFFSET UNITYSDK_OFFSET(0x1508CDA0)
#define UNITYENGINE_MATERIALCACHE_REACQUIREPTR_INJECTED_OFFSET UNITYSDK_OFFSET(0x1508CAF0)
#define UNITYENGINE_MATERIALCACHE_REACQUIREPTR_OFFSET UNITYSDK_OFFSET(0x1508CAC0)
#define UNITYENGINE_MATERIALCACHE_REACQUIRE_OFFSET UNITYSDK_OFFSET(0x1508CC80)
#define UNITYENGINE_MATERIALCACHE_RELEASE_INJECTED_OFFSET UNITYSDK_OFFSET(0x1508CD90)
#define UNITYENGINE_MATERIALCACHE_RELEASE_OFFSET UNITYSDK_OFFSET(0x1508CD70)
#define UNITYENGINE_MATERIALCACHE_RESOLVE_INJECTED_OFFSET UNITYSDK_OFFSET(0x1508CB20)
#define UNITYENGINE_MATERIALCACHE_RESOLVE_OFFSET UNITYSDK_OFFSET(0x1508CB00)

namespace UnityEngine
{
	inline static constexpr unsigned int MaterialCache_TypeDefinitionIndex = 52786;

	class MaterialCache : public ::System::Object
	{
	public:
		static ::System::Void ApplyExclusiveDeltaPtr_Injected(::UnityEngine::Material* FB59E7FD1E742222, ::UnityEngine::MaterialVariantId& A46E97AE4FD0D4C6, ::PVOID B44865557F045AFC, ::System::Int32 A8641AFB2F850245, ::System::Boolean ED4BD9743B6CFF3F, ::UnityEngine::MaterialVariantId& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::UnityEngine::MaterialVariantId&, ::PVOID, ::System::Int32, ::System::Boolean, ::UnityEngine::MaterialVariantId&))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALCACHE_APPLYEXCLUSIVEDELTAPTR_INJECTED_OFFSET))(FB59E7FD1E742222, A46E97AE4FD0D4C6, B44865557F045AFC, A8641AFB2F850245, ED4BD9743B6CFF3F, B8B007D6F7F41854);
		}

		static ::UnityEngine::MaterialVariantId ReAcquirePtr(::UnityEngine::Material* FB59E7FD1E742222, ::UnityEngine::MaterialVariantId A46E97AE4FD0D4C6, ::PVOID B44865557F045AFC, ::System::Int32 A8641AFB2F850245)
		{
			return ((::UnityEngine::MaterialVariantId(*)(::UnityEngine::Material*, ::UnityEngine::MaterialVariantId, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALCACHE_REACQUIREPTR_OFFSET))(FB59E7FD1E742222, A46E97AE4FD0D4C6, B44865557F045AFC, A8641AFB2F850245);
		}

		static ::UnityEngine::Material* Resolve(::UnityEngine::MaterialVariantId A9F7604FD12BE911)
		{
			return ((::UnityEngine::Material*(*)(::UnityEngine::MaterialVariantId))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALCACHE_RESOLVE_OFFSET))(A9F7604FD12BE911);
		}

		static ::UnityEngine::MaterialVariantId ApplyExclusiveDelta(::UnityEngine::Material* FB59E7FD1E742222, ::UnityEngine::MaterialVariantId A46E97AE4FD0D4C6, ::Unity::Collections::NativeArray_1<::UnityEngine::MaterialPropertyModification> B44865557F045AFC, ::System::Int32 A8641AFB2F850245, ::System::Boolean ED4BD9743B6CFF3F)
		{
			return ((::UnityEngine::MaterialVariantId(*)(::UnityEngine::Material*, ::UnityEngine::MaterialVariantId, ::Unity::Collections::NativeArray_1<::UnityEngine::MaterialPropertyModification>, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALCACHE_APPLYEXCLUSIVEDELTA_OFFSET))(FB59E7FD1E742222, A46E97AE4FD0D4C6, B44865557F045AFC, A8641AFB2F850245, ED4BD9743B6CFF3F);
		}

		static ::System::Void Create()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALCACHE_CREATE_OFFSET))();
		}

		static ::UnityEngine::MaterialVariantId ApplyExclusiveDeltaPtr(::UnityEngine::Material* FB59E7FD1E742222, ::UnityEngine::MaterialVariantId A46E97AE4FD0D4C6, ::PVOID B44865557F045AFC, ::System::Int32 A8641AFB2F850245, ::System::Boolean ED4BD9743B6CFF3F)
		{
			return ((::UnityEngine::MaterialVariantId(*)(::UnityEngine::Material*, ::UnityEngine::MaterialVariantId, ::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALCACHE_APPLYEXCLUSIVEDELTAPTR_OFFSET))(FB59E7FD1E742222, A46E97AE4FD0D4C6, B44865557F045AFC, A8641AFB2F850245, ED4BD9743B6CFF3F);
		}

		static ::UnityEngine::Material* Resolve_Injected(::UnityEngine::MaterialVariantId& A9F7604FD12BE911)
		{
			return ((::UnityEngine::Material*(*)(::UnityEngine::MaterialVariantId&))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALCACHE_RESOLVE_INJECTED_OFFSET))(A9F7604FD12BE911);
		}

		static ::UnityEngine::MaterialVariantId ReAcquire(::UnityEngine::Material* FB59E7FD1E742222, ::UnityEngine::MaterialVariantId A46E97AE4FD0D4C6, ::Unity::Collections::NativeArray_1<::UnityEngine::MaterialPropertyModification> B44865557F045AFC, ::System::Int32 A8641AFB2F850245)
		{
			return ((::UnityEngine::MaterialVariantId(*)(::UnityEngine::Material*, ::UnityEngine::MaterialVariantId, ::Unity::Collections::NativeArray_1<::UnityEngine::MaterialPropertyModification>, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALCACHE_REACQUIRE_OFFSET))(FB59E7FD1E742222, A46E97AE4FD0D4C6, B44865557F045AFC, A8641AFB2F850245);
		}

		static ::System::Void Release(::UnityEngine::MaterialVariantId A9F7604FD12BE911)
		{
			return ((::System::Void(*)(::UnityEngine::MaterialVariantId))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALCACHE_RELEASE_OFFSET))(A9F7604FD12BE911);
		}

		static ::System::Void Release_Injected(::UnityEngine::MaterialVariantId& A9F7604FD12BE911)
		{
			return ((::System::Void(*)(::UnityEngine::MaterialVariantId&))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALCACHE_RELEASE_INJECTED_OFFSET))(A9F7604FD12BE911);
		}

		static ::System::Void ReAcquirePtr_Injected(::UnityEngine::Material* FB59E7FD1E742222, ::UnityEngine::MaterialVariantId& A46E97AE4FD0D4C6, ::PVOID B44865557F045AFC, ::System::Int32 A8641AFB2F850245, ::UnityEngine::MaterialVariantId& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::UnityEngine::MaterialVariantId&, ::PVOID, ::System::Int32, ::UnityEngine::MaterialVariantId&))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALCACHE_REACQUIREPTR_INJECTED_OFFSET))(FB59E7FD1E742222, A46E97AE4FD0D4C6, B44865557F045AFC, A8641AFB2F850245, B8B007D6F7F41854);
		}

		static ::System::Void DrainAll()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALCACHE_DRAINALL_OFFSET))();
		}

		static ::System::Void Destroy()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALCACHE_DESTROY_OFFSET))();
		}
	};
}
