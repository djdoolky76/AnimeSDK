#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/SceneManagement/UnloadSceneOptions.h"
#include "unitysdk/UnityEngine/SceneManagement/LoadSceneParameters.h"

namespace System { class String; }
namespace UnityEngine { class AsyncOperation; }

#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPI_GETNUMSCENESINBUILDSETTINGS_OFFSET UNITYSDK_OFFSET(0x1507CE40)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPI_GET_ACTIVEAPI_OFFSET UNITYSDK_OFFSET(0x1507CF40)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPI_GET_OVERRIDEAPI_OFFSET UNITYSDK_OFFSET(0x1507CF00)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPI_LOADFIRSTSCENE_OFFSET UNITYSDK_OFFSET(0x1507CEB0)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPI_LOADSCENEASYNCBYNAMEORINDEX_OFFSET UNITYSDK_OFFSET(0x1507CE50)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPI_UNLOADSCENEASYNCBYNAMEORINDEX_OFFSET UNITYSDK_OFFSET(0x1507CE80)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1507CEC0)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPI__CTOR_OFFSET UNITYSDK_OFFSET(0x1507CE30)

namespace UnityEngine::SceneManagement
{
	inline static constexpr unsigned int SceneManagerAPI_TypeDefinitionIndex = 52558;

	class SceneManagerAPI : public ::System::Object
	{
	public:
		static ::UnityEngine::SceneManagement::SceneManagerAPI** StaticGet__overrideAPI_k__BackingField()
		{
			return (::UnityEngine::SceneManagement::SceneManagerAPI**)Il2CppClass::FromTypeDefinitionIndex(SceneManagerAPI_TypeDefinitionIndex)->GetStaticField(0x2A440, 2);
		}
		static ::UnityEngine::SceneManagement::SceneManagerAPI** StaticGet_s_DefaultAPI()
		{
			return (::UnityEngine::SceneManagement::SceneManagerAPI**)Il2CppClass::FromTypeDefinitionIndex(SceneManagerAPI_TypeDefinitionIndex)->GetStaticField(0x2A448, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPI__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPI__CCTOR_OFFSET))();
		}

		::System::Int32 GetNumScenesInBuildSettings()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPI_GETNUMSCENESINBUILDSETTINGS_OFFSET))(this);
		}

		::UnityEngine::AsyncOperation* LoadSceneAsyncByNameOrIndex(::System::String* F182E6FEEB1FF623, ::System::Int32 F9928D8A1344DB49, ::UnityEngine::SceneManagement::LoadSceneParameters ADEAA7EFA6EC9F9F, ::System::Boolean AD66B98F1ABD39C5)
		{
			return ((::UnityEngine::AsyncOperation*(*)(::PVOID, ::System::String*, ::System::Int32, ::UnityEngine::SceneManagement::LoadSceneParameters, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPI_LOADSCENEASYNCBYNAMEORINDEX_OFFSET))(this, F182E6FEEB1FF623, F9928D8A1344DB49, ADEAA7EFA6EC9F9F, AD66B98F1ABD39C5);
		}

		::UnityEngine::AsyncOperation* UnloadSceneAsyncByNameOrIndex(::System::String* F182E6FEEB1FF623, ::System::Int32 F9928D8A1344DB49, ::System::Boolean AEC6C5373C323DC0, ::UnityEngine::SceneManagement::UnloadSceneOptions ACC27FDF5E202582, ::System::Boolean& BE2785C560EAD9DA)
		{
			return ((::UnityEngine::AsyncOperation*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Boolean, ::UnityEngine::SceneManagement::UnloadSceneOptions, ::System::Boolean&))((::PBYTE)hIl2Cpp + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPI_UNLOADSCENEASYNCBYNAMEORINDEX_OFFSET))(this, F182E6FEEB1FF623, F9928D8A1344DB49, AEC6C5373C323DC0, ACC27FDF5E202582, BE2785C560EAD9DA);
		}

		::UnityEngine::AsyncOperation* LoadFirstScene(::System::Boolean B0DD85EBF57E21CF)
		{
			return ((::UnityEngine::AsyncOperation*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPI_LOADFIRSTSCENE_OFFSET))(this, B0DD85EBF57E21CF);
		}

		static ::UnityEngine::SceneManagement::SceneManagerAPI* get_overrideAPI()
		{
			return ((::UnityEngine::SceneManagement::SceneManagerAPI*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPI_GET_OVERRIDEAPI_OFFSET))();
		}

		static ::UnityEngine::SceneManagement::SceneManagerAPI* get_ActiveAPI()
		{
			return ((::UnityEngine::SceneManagement::SceneManagerAPI*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPI_GET_ACTIVEAPI_OFFSET))();
		}
	};
}
