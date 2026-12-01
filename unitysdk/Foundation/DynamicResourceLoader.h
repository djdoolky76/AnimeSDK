#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/Foundation/AssetsUnloadType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/SceneManagement/LoadSceneMode.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/Foundation/InstanceCreateRequestHandle.h"

namespace Foundation { class AssetRequestCompleteDel; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Transform; }

#define FOUNDATION_DYNAMICRESOURCELOADER_ADDRESPATHCOMMONPREFIX_OFFSET UNITYSDK_OFFSET(0x1F0B42C0)
#define FOUNDATION_DYNAMICRESOURCELOADER_ADDSCENEPATHCOMMONPREFIX_OFFSET UNITYSDK_OFFSET(0x1F0B3D80)
#define FOUNDATION_DYNAMICRESOURCELOADER_CONTAINSASSET_1_OFFSET UNITYSDK_OFFSET(0x1F0B53C0)
#define FOUNDATION_DYNAMICRESOURCELOADER_CONTAINSASSET_OFFSET UNITYSDK_OFFSET(0x1F0B5300)
#define FOUNDATION_DYNAMICRESOURCELOADER_DESTROYOBJECT_1_OFFSET UNITYSDK_OFFSET(0x1F0B3960)
#define FOUNDATION_DYNAMICRESOURCELOADER_DESTROYOBJECT_OFFSET UNITYSDK_OFFSET(0x1F0B38C0)
#define FOUNDATION_DYNAMICRESOURCELOADER_LOADASSETASYNC_2_OFFSET UNITYSDK_OFFSET(0x1F0B4620)
#define FOUNDATION_DYNAMICRESOURCELOADER_LOADASSETASYNC_3_OFFSET UNITYSDK_OFFSET(0x1F0B47E0)
#define FOUNDATION_DYNAMICRESOURCELOADER_LOADASSET_2_OFFSET UNITYSDK_OFFSET(0x1F0B4970)
#define FOUNDATION_DYNAMICRESOURCELOADER_LOADINSTANCEASSETASYNC_1_OFFSET UNITYSDK_OFFSET(0x1F0B5020)
#define FOUNDATION_DYNAMICRESOURCELOADER_LOADINSTANCEASSETASYNC_OFFSET UNITYSDK_OFFSET(0x1F0B4F40)
#define FOUNDATION_DYNAMICRESOURCELOADER_LOADINSTANCEASSETMULTIPLE_OFFSET UNITYSDK_OFFSET(0x1F0B4D30)
#define FOUNDATION_DYNAMICRESOURCELOADER_LOADINSTANCEASSET_1_OFFSET UNITYSDK_OFFSET(0x1F0B4B30)
#define FOUNDATION_DYNAMICRESOURCELOADER_LOADINSTANCEASSET_OFFSET UNITYSDK_OFFSET(0x1F0B4A80)
#define FOUNDATION_DYNAMICRESOURCELOADER_LOADOBJECTINSTANCECACHESYNC_1_OFFSET UNITYSDK_OFFSET(0x1F0B4570)
#define FOUNDATION_DYNAMICRESOURCELOADER_LOADOBJECTINSTANCECACHESYNC_OFFSET UNITYSDK_OFFSET(0x1F0B44B0)
#define FOUNDATION_DYNAMICRESOURCELOADER_LOADOBJECTINSTANCECACHE_1_OFFSET UNITYSDK_OFFSET(0x1F0B43E0)
#define FOUNDATION_DYNAMICRESOURCELOADER_LOADOBJECTINSTANCECACHE_OFFSET UNITYSDK_OFFSET(0x1F0B41E0)
#define FOUNDATION_DYNAMICRESOURCELOADER_LOADSCENEASYNC_1_OFFSET UNITYSDK_OFFSET(0x1F0B3E30)
#define FOUNDATION_DYNAMICRESOURCELOADER_LOADSCENEASYNC_OFFSET UNITYSDK_OFFSET(0x1F0B3CA0)
#define FOUNDATION_DYNAMICRESOURCELOADER_REMOVEUNUSEDASSETS_OFFSET UNITYSDK_OFFSET(0x1F0B5280)
#define FOUNDATION_DYNAMICRESOURCELOADER_SETSCENEPATHPERSISTENT_OFFSET UNITYSDK_OFFSET(0x1F0B3B40)
#define FOUNDATION_DYNAMICRESOURCELOADER_UNLOADALLAUTO_OFFSET UNITYSDK_OFFSET(0x1F0B5460)
#define FOUNDATION_DYNAMICRESOURCELOADER_UNLOADALLSCENESINADDITIVESCENE_OFFSET UNITYSDK_OFFSET(0x1F0B4160)
#define FOUNDATION_DYNAMICRESOURCELOADER_UNLOADALLSCENES_OFFSET UNITYSDK_OFFSET(0x1F0B40E0)
#define FOUNDATION_DYNAMICRESOURCELOADER_UNLOADASSET_OFFSET UNITYSDK_OFFSET(0x1F0B5780)
#define FOUNDATION_DYNAMICRESOURCELOADER_UNLOADSCENE_OFFSET UNITYSDK_OFFSET(0x1F0B3FE0)
#define FOUNDATION_DYNAMICRESOURCELOADER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F0B5870)
#define FOUNDATION_DYNAMICRESOURCELOADER__CTOR_OFFSET UNITYSDK_OFFSET(0x1F0B5860)

namespace Foundation
{
	inline static constexpr unsigned int DynamicResourceLoader_TypeDefinitionIndex = 8633;

	class DynamicResourceLoader : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_persistentSceneDict()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DynamicResourceLoader_TypeDefinitionIndex)->GetStaticField(0x6CE0);
		}
		static ::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>** StaticGet_HookAutoHandles()
		{
			return (::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>**)Il2CppClass::FromTypeDefinitionIndex(DynamicResourceLoader_TypeDefinitionIndex)->GetStaticField(0x6CE8);
		}
		static ::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>** StaticGet_AutoHandles()
		{
			return (::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>**)Il2CppClass::FromTypeDefinitionIndex(DynamicResourceLoader_TypeDefinitionIndex)->GetStaticField(0x6CF0);
		}
		// static const ::System::String* ScenePathPrefix; // 0x0
		// static const ::System::String* CommonPathPrefix; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER__CCTOR_OFFSET))();
		}

		static ::System::Void DestroyObject(::Foundation::AssetPath path, ::UnityEngine::Object* target)
		{
			return ((::System::Void(*)(::Foundation::AssetPath, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_DESTROYOBJECT_OFFSET))(path, target);
		}

		static ::System::Void DestroyObject_1(::UnityEngine::Object* target)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_DESTROYOBJECT_1_OFFSET))(target);
		}

		static ::System::Void SetScenePathPersistent(::System::String* path)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_SETSCENEPATHPERSISTENT_OFFSET))(path);
		}

		static ::Foundation::AssetRequestHandle LoadSceneAsync(::System::String* path, ::UnityEngine::SceneManagement::LoadSceneMode mode, ::System::Int32 loadPriority)
		{
			return ((::Foundation::AssetRequestHandle(*)(::System::String*, ::UnityEngine::SceneManagement::LoadSceneMode, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_LOADSCENEASYNC_OFFSET))(path, mode, loadPriority);
		}

		static ::Foundation::AssetRequestHandle LoadSceneAsync_1(::System::String* path, ::System::Boolean additive, ::System::Int32 loadPriority)
		{
			return ((::Foundation::AssetRequestHandle(*)(::System::String*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_LOADSCENEASYNC_1_OFFSET))(path, additive, loadPriority);
		}

		static ::System::Void UnloadScene(::Foundation::AssetRequestHandle scene, ::System::Boolean additive, ::System::Boolean force)
		{
			return ((::System::Void(*)(::Foundation::AssetRequestHandle, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_UNLOADSCENE_OFFSET))(scene, additive, force);
		}

		static ::System::Void UnloadAllScenes(::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>* excludeList)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>*))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_UNLOADALLSCENES_OFFSET))(excludeList);
		}

		static ::System::Void UnloadAllScenesInAdditiveScene(::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>* excludeList)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>*))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_UNLOADALLSCENESINADDITIVESCENE_OFFSET))(excludeList);
		}

		static ::Foundation::AssetRequestHandle LoadObjectInstanceCache(::System::String* path, ::System::Int32 loadPriority)
		{
			return ((::Foundation::AssetRequestHandle(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_LOADOBJECTINSTANCECACHE_OFFSET))(path, loadPriority);
		}

		static ::Foundation::AssetRequestHandle LoadObjectInstanceCache_1(::Foundation::AssetPath assetPath, ::System::Int32 loadPriority)
		{
			return ((::Foundation::AssetRequestHandle(*)(::Foundation::AssetPath, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_LOADOBJECTINSTANCECACHE_1_OFFSET))(assetPath, loadPriority);
		}

		static ::Foundation::AssetRequestHandle LoadObjectInstanceCacheSync(::System::String* path)
		{
			return ((::Foundation::AssetRequestHandle(*)(::System::String*))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_LOADOBJECTINSTANCECACHESYNC_OFFSET))(path);
		}

		static ::Foundation::AssetRequestHandle LoadObjectInstanceCacheSync_1(::Foundation::AssetPath assetPath)
		{
			return ((::Foundation::AssetRequestHandle(*)(::Foundation::AssetPath))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_LOADOBJECTINSTANCECACHESYNC_1_OFFSET))(assetPath);
		}

		static ::Foundation::AssetRequestHandle LoadAssetAsync_2(::System::String* path, ::System::Type* type, ::Foundation::AssetRequestCompleteDel* completed, ::System::Int32 loadPriority, ::Foundation::AssetsUnloadType unloadType)
		{
			return ((::Foundation::AssetRequestHandle(*)(::System::String*, ::System::Type*, ::Foundation::AssetRequestCompleteDel*, ::System::Int32, ::Foundation::AssetsUnloadType))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_LOADASSETASYNC_2_OFFSET))(path, type, completed, loadPriority, unloadType);
		}

		static ::Foundation::AssetRequestHandle LoadAssetAsync_3(::Foundation::AssetPath path, ::System::Type* type, ::Foundation::AssetRequestCompleteDel* completed, ::System::Int32 loadPriority, ::Foundation::AssetsUnloadType unloadType)
		{
			return ((::Foundation::AssetRequestHandle(*)(::Foundation::AssetPath, ::System::Type*, ::Foundation::AssetRequestCompleteDel*, ::System::Int32, ::Foundation::AssetsUnloadType))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_LOADASSETASYNC_3_OFFSET))(path, type, completed, loadPriority, unloadType);
		}

		static ::UnityEngine::Object* LoadAsset_2(::Foundation::AssetPath assetPath, ::System::Type*& type, ::Foundation::AssetRequestHandle& requestHandle)
		{
			return ((::UnityEngine::Object*(*)(::Foundation::AssetPath, ::System::Type*&, ::Foundation::AssetRequestHandle&))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_LOADASSET_2_OFFSET))(assetPath, type, requestHandle);
		}

		static ::UnityEngine::GameObject* LoadInstanceAsset(::System::String* path, ::UnityEngine::Transform* parent)
		{
			return ((::UnityEngine::GameObject*(*)(::System::String*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_LOADINSTANCEASSET_OFFSET))(path, parent);
		}

		static ::UnityEngine::GameObject* LoadInstanceAsset_1(::Foundation::AssetPath assetPath, ::UnityEngine::Transform* parent)
		{
			return ((::UnityEngine::GameObject*(*)(::Foundation::AssetPath, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_LOADINSTANCEASSET_1_OFFSET))(assetPath, parent);
		}

		static ::System::Void LoadInstanceAssetMultiple(::Foundation::AssetPath assetPath, ::System::Collections::Generic::List_1<::UnityEngine::Object*>* results, ::System::Int32 count, ::UnityEngine::Transform* parent)
		{
			return ((::System::Void(*)(::Foundation::AssetPath, ::System::Collections::Generic::List_1<::UnityEngine::Object*>*, ::System::Int32, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_LOADINSTANCEASSETMULTIPLE_OFFSET))(assetPath, results, count, parent);
		}

		static ::System::Boolean LoadInstanceAssetAsync(::System::String* path, ::System::Action_1<::UnityEngine::Object*>* completed, ::Foundation::InstanceCreateRequestHandle& createHandle, ::UnityEngine::Transform* parent, ::System::Int32 loadPriority)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Action_1<::UnityEngine::Object*>*, ::Foundation::InstanceCreateRequestHandle&, ::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_LOADINSTANCEASSETASYNC_OFFSET))(path, completed, createHandle, parent, loadPriority);
		}

		static ::System::Boolean LoadInstanceAssetAsync_1(::Foundation::AssetPath assetPath, ::System::Action_1<::UnityEngine::Object*>* completed, ::Foundation::InstanceCreateRequestHandle& createHandle, ::UnityEngine::Transform* parent, ::System::Int32 loadPriority)
		{
			return ((::System::Boolean(*)(::Foundation::AssetPath, ::System::Action_1<::UnityEngine::Object*>*, ::Foundation::InstanceCreateRequestHandle&, ::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_LOADINSTANCEASSETASYNC_1_OFFSET))(assetPath, completed, createHandle, parent, loadPriority);
		}

		static ::System::Void RemoveUnusedAssets()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_REMOVEUNUSEDASSETS_OFFSET))();
		}

		static ::System::Boolean ContainsAsset(::System::String* path)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_CONTAINSASSET_OFFSET))(path);
		}

		static ::System::Boolean ContainsAsset_1(::Foundation::AssetPath path)
		{
			return ((::System::Boolean(*)(::Foundation::AssetPath))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_CONTAINSASSET_1_OFFSET))(path);
		}

		static ::System::Void UnloadAllAuto()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_UNLOADALLAUTO_OFFSET))();
		}

		static ::System::Void UnloadAsset(::Foundation::AssetRequestHandle handle, ::System::Boolean immediate)
		{
			return ((::System::Void(*)(::Foundation::AssetRequestHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_UNLOADASSET_OFFSET))(handle, immediate);
		}

		static ::System::String* AddScenePathCommonPrefix(::System::String* path)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_ADDSCENEPATHCOMMONPREFIX_OFFSET))(path);
		}

		static ::System::String* AddResPathCommonPrefix(::System::String* path)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + FOUNDATION_DYNAMICRESOURCELOADER_ADDRESPATHCOMMONPREFIX_OFFSET))(path);
		}
	};
}
