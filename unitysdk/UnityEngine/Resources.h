#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace UnityEngine { class AsyncOperation; }
namespace UnityEngine { class Object; }

#define UNITYENGINE_RESOURCES_FINDOBJECTSOFTYPEALL_OFFSET UNITYSDK_OFFSET(0x15083E90)
#define UNITYENGINE_RESOURCES_GETBUILTINRESOURCE_OFFSET UNITYSDK_OFFSET(0x15083F80)
#define UNITYENGINE_RESOURCES_INSTANCEIDTOOBJECT_OFFSET UNITYSDK_OFFSET(0x15083DB0)
#define UNITYENGINE_RESOURCES_LOAD_2_OFFSET UNITYSDK_OFFSET(0x15083DF0)
#define UNITYENGINE_RESOURCES_LOAD_OFFSET UNITYSDK_OFFSET(0x15083DC0)
#define UNITYENGINE_RESOURCES_UNLOADASSET_OFFSET UNITYSDK_OFFSET(0x15083FA0)
#define UNITYENGINE_RESOURCES_UNLOADUNUSEDASSETS_OFFSET UNITYSDK_OFFSET(0x15083F90)

namespace UnityEngine
{
	inline static constexpr unsigned int Resources_TypeDefinitionIndex = 52641;

	class Resources : public ::System::Object
	{
	public:
		static ::UnityEngine::Object* InstanceIDToObject(::System::Int32 EA0E01588DCFF196)
		{
			return ((::UnityEngine::Object*(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RESOURCES_INSTANCEIDTOOBJECT_OFFSET))(EA0E01588DCFF196);
		}

		static ::UnityEngine::Object* Load(::System::String* F3750C4E81B54C2E)
		{
			return ((::UnityEngine::Object*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RESOURCES_LOAD_OFFSET))(F3750C4E81B54C2E);
		}

		static ::Il2CppArray<::UnityEngine::Object*>* FindObjectsOfTypeAll(::System::Type* F001312809ED3B48)
		{
			return ((::Il2CppArray<::UnityEngine::Object*>*(*)(::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_RESOURCES_FINDOBJECTSOFTYPEALL_OFFSET))(F001312809ED3B48);
		}

		static ::UnityEngine::Object* GetBuiltinResource(::System::Type* F001312809ED3B48, ::System::String* F3750C4E81B54C2E)
		{
			return ((::UnityEngine::Object*(*)(::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RESOURCES_GETBUILTINRESOURCE_OFFSET))(F001312809ED3B48, F3750C4E81B54C2E);
		}

		static ::UnityEngine::Object* Load_2(::System::String* F3750C4E81B54C2E, ::System::Type* AC21F00D5B4B9996)
		{
			return ((::UnityEngine::Object*(*)(::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_RESOURCES_LOAD_2_OFFSET))(F3750C4E81B54C2E, AC21F00D5B4B9996);
		}

		static ::UnityEngine::AsyncOperation* UnloadUnusedAssets()
		{
			return ((::UnityEngine::AsyncOperation*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RESOURCES_UNLOADUNUSEDASSETS_OFFSET))();
		}

		static ::System::Void UnloadAsset(::UnityEngine::Object* F60DC3A1BE06F7C5)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RESOURCES_UNLOADASSET_OFFSET))(F60DC3A1BE06F7C5);
		}
	};
}
