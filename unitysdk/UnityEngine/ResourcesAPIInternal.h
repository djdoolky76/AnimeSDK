#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Shader; }

#define UNITYENGINE_RESOURCESAPIINTERNAL_FINDOBJECTSOFTYPEALL_OFFSET UNITYSDK_OFFSET(0x15056640)
#define UNITYENGINE_RESOURCESAPIINTERNAL_FINDSHADERBYNAME_OFFSET UNITYSDK_OFFSET(0x15056650)
#define UNITYENGINE_RESOURCESAPIINTERNAL_LOAD_OFFSET UNITYSDK_OFFSET(0x15056630)
#define UNITYENGINE_RESOURCESAPIINTERNAL_UNLOADASSET_OFFSET UNITYSDK_OFFSET(0x15056660)

namespace UnityEngine
{
	inline static constexpr unsigned int ResourcesAPIInternal_TypeDefinitionIndex = 52234;

	class ResourcesAPIInternal : public ::System::Object
	{
	public:
		static ::UnityEngine::Object* Load(::System::String* F3750C4E81B54C2E, ::System::Type* AC21F00D5B4B9996)
		{
			return ((::UnityEngine::Object*(*)(::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_RESOURCESAPIINTERNAL_LOAD_OFFSET))(F3750C4E81B54C2E, AC21F00D5B4B9996);
		}

		static ::Il2CppArray<::UnityEngine::Object*>* FindObjectsOfTypeAll(::System::Type* F001312809ED3B48)
		{
			return ((::Il2CppArray<::UnityEngine::Object*>*(*)(::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_RESOURCESAPIINTERNAL_FINDOBJECTSOFTYPEALL_OFFSET))(F001312809ED3B48);
		}

		static ::UnityEngine::Shader* FindShaderByName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Shader*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RESOURCESAPIINTERNAL_FINDSHADERBYNAME_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Void UnloadAsset(::UnityEngine::Object* F60DC3A1BE06F7C5)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RESOURCESAPIINTERNAL_UNLOADASSET_OFFSET))(F60DC3A1BE06F7C5);
		}
	};
}
