#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/SceneManagement/UnloadSceneOptions.h"
#include "unitysdk/UnityEngine/SceneManagement/LoadSceneParameters.h"

namespace System { class String; }
namespace UnityEngine { class AsyncOperation; }

#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPIINTERNAL_GETNUMSCENESINBUILDSETTINGS_OFFSET UNITYSDK_OFFSET(0x15083DA0)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPIINTERNAL_LOADSCENEASYNCNAMEINDEXINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x15083D60)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPIINTERNAL_LOADSCENEASYNCNAMEINDEXINTERNAL_OFFSET UNITYSDK_OFFSET(0x15083D80)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPIINTERNAL_UNLOADSCENENAMEINDEXINTERNAL_OFFSET UNITYSDK_OFFSET(0x15083D70)

namespace UnityEngine::SceneManagement
{
	inline static constexpr unsigned int SceneManagerAPIInternal_TypeDefinitionIndex = 52640;

	class SceneManagerAPIInternal : public ::System::Object
	{
	public:
		static ::UnityEngine::AsyncOperation* LoadSceneAsyncNameIndexInternal_Injected(::System::String* F182E6FEEB1FF623, ::System::Int32 F9928D8A1344DB49, ::UnityEngine::SceneManagement::LoadSceneParameters& ADEAA7EFA6EC9F9F, ::System::Boolean AD66B98F1ABD39C5)
		{
			return ((::UnityEngine::AsyncOperation*(*)(::System::String*, ::System::Int32, ::UnityEngine::SceneManagement::LoadSceneParameters&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPIINTERNAL_LOADSCENEASYNCNAMEINDEXINTERNAL_INJECTED_OFFSET))(F182E6FEEB1FF623, F9928D8A1344DB49, ADEAA7EFA6EC9F9F, AD66B98F1ABD39C5);
		}

		static ::UnityEngine::AsyncOperation* UnloadSceneNameIndexInternal(::System::String* F182E6FEEB1FF623, ::System::Int32 F9928D8A1344DB49, ::System::Boolean AEC6C5373C323DC0, ::UnityEngine::SceneManagement::UnloadSceneOptions ACC27FDF5E202582, ::System::Boolean& BE2785C560EAD9DA)
		{
			return ((::UnityEngine::AsyncOperation*(*)(::System::String*, ::System::Int32, ::System::Boolean, ::UnityEngine::SceneManagement::UnloadSceneOptions, ::System::Boolean&))((::PBYTE)hIl2Cpp + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPIINTERNAL_UNLOADSCENENAMEINDEXINTERNAL_OFFSET))(F182E6FEEB1FF623, F9928D8A1344DB49, AEC6C5373C323DC0, ACC27FDF5E202582, BE2785C560EAD9DA);
		}

		static ::UnityEngine::AsyncOperation* LoadSceneAsyncNameIndexInternal(::System::String* F182E6FEEB1FF623, ::System::Int32 F9928D8A1344DB49, ::UnityEngine::SceneManagement::LoadSceneParameters ADEAA7EFA6EC9F9F, ::System::Boolean AD66B98F1ABD39C5)
		{
			return ((::UnityEngine::AsyncOperation*(*)(::System::String*, ::System::Int32, ::UnityEngine::SceneManagement::LoadSceneParameters, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPIINTERNAL_LOADSCENEASYNCNAMEINDEXINTERNAL_OFFSET))(F182E6FEEB1FF623, F9928D8A1344DB49, ADEAA7EFA6EC9F9F, AD66B98F1ABD39C5);
		}

		static ::System::Int32 GetNumScenesInBuildSettings()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPIINTERNAL_GETNUMSCENESINBUILDSETTINGS_OFFSET))();
		}
	};
}
