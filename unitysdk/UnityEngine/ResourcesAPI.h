#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Shader; }

#define UNITYENGINE_RESOURCESAPI_FINDOBJECTSOFTYPEALL_OFFSET UNITYSDK_OFFSET(0x1509D1B0)
#define UNITYENGINE_RESOURCESAPI_FINDSHADERBYNAME_OFFSET UNITYSDK_OFFSET(0x1509D1C0)
#define UNITYENGINE_RESOURCESAPI_GET_ACTIVEAPI_OFFSET UNITYSDK_OFFSET(0x15083F20)
#define UNITYENGINE_RESOURCESAPI_GET_OVERRIDEAPI_OFFSET UNITYSDK_OFFSET(0x1509D180)
#define UNITYENGINE_RESOURCESAPI_LOAD_OFFSET UNITYSDK_OFFSET(0x1509D160)
#define UNITYENGINE_RESOURCESAPI_UNLOADASSET_OFFSET UNITYSDK_OFFSET(0x1509D150)
#define UNITYENGINE_RESOURCESAPI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1509D1D0)
#define UNITYENGINE_RESOURCESAPI__CTOR_OFFSET UNITYSDK_OFFSET(0x1509D170)

namespace UnityEngine
{
	inline static constexpr unsigned int ResourcesAPI_TypeDefinitionIndex = 52874;

	class ResourcesAPI : public ::System::Object
	{
	public:
		static ::UnityEngine::ResourcesAPI** StaticGet_s_DefaultAPI()
		{
			return (::UnityEngine::ResourcesAPI**)Il2CppClass::FromTypeDefinitionIndex(ResourcesAPI_TypeDefinitionIndex)->GetStaticField(0x2A508, 2);
		}
		static ::UnityEngine::ResourcesAPI** StaticGet__overrideAPI_k__BackingField()
		{
			return (::UnityEngine::ResourcesAPI**)Il2CppClass::FromTypeDefinitionIndex(ResourcesAPI_TypeDefinitionIndex)->GetStaticField(0x2A510, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RESOURCESAPI__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RESOURCESAPI__CCTOR_OFFSET))();
		}

		::System::Void UnloadAsset(::UnityEngine::Object* F60DC3A1BE06F7C5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RESOURCESAPI_UNLOADASSET_OFFSET))(this, F60DC3A1BE06F7C5);
		}

		::UnityEngine::Object* Load(::System::String* F3750C4E81B54C2E, ::System::Type* AC21F00D5B4B9996)
		{
			return ((::UnityEngine::Object*(*)(::PVOID, ::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_RESOURCESAPI_LOAD_OFFSET))(this, F3750C4E81B54C2E, AC21F00D5B4B9996);
		}

		static ::UnityEngine::ResourcesAPI* get_overrideAPI()
		{
			return ((::UnityEngine::ResourcesAPI*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RESOURCESAPI_GET_OVERRIDEAPI_OFFSET))();
		}

		static ::UnityEngine::ResourcesAPI* get_ActiveAPI()
		{
			return ((::UnityEngine::ResourcesAPI*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RESOURCESAPI_GET_ACTIVEAPI_OFFSET))();
		}

		::Il2CppArray<::UnityEngine::Object*>* FindObjectsOfTypeAll(::System::Type* AC21F00D5B4B9996)
		{
			return ((::Il2CppArray<::UnityEngine::Object*>*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_RESOURCESAPI_FINDOBJECTSOFTYPEALL_OFFSET))(this, AC21F00D5B4B9996);
		}

		::UnityEngine::Shader* FindShaderByName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Shader*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RESOURCESAPI_FINDSHADERBYNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}
	};
}
