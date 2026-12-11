#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class CustomRenderTexture; }

#define UNITYENGINE_CUSTOMRENDERTEXTUREMANAGER_INVOKEONTEXTURELOADED_INTERNAL_OFFSET UNITYSDK_OFFSET(0x15056570)
#define UNITYENGINE_CUSTOMRENDERTEXTUREMANAGER_INVOKEONTEXTUREUNLOADED_INTERNAL_OFFSET UNITYSDK_OFFSET(0x15056590)
#define UNITYENGINE_CUSTOMRENDERTEXTUREMANAGER_INVOKETRIGGERINITIALIZE_OFFSET UNITYSDK_OFFSET(0x150442A0)
#define UNITYENGINE_CUSTOMRENDERTEXTUREMANAGER_INVOKETRIGGERUPDATE_OFFSET UNITYSDK_OFFSET(0x15044200)

namespace UnityEngine
{
	inline static constexpr unsigned int CustomRenderTextureManager_TypeDefinitionIndex = 52231;

	class CustomRenderTextureManager : public ::System::Object
	{
	public:
		static ::System::Action_1<::UnityEngine::CustomRenderTexture*>** StaticGet_initializeTriggered()
		{
			return (::System::Action_1<::UnityEngine::CustomRenderTexture*>**)Il2CppClass::FromTypeDefinitionIndex(CustomRenderTextureManager_TypeDefinitionIndex)->GetStaticField(0x2A348, 2);
		}
		static ::System::Action_2<::UnityEngine::CustomRenderTexture*, ::System::Int32>** StaticGet_updateTriggered()
		{
			return (::System::Action_2<::UnityEngine::CustomRenderTexture*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CustomRenderTextureManager_TypeDefinitionIndex)->GetStaticField(0x2A350, 2);
		}
		static ::System::Action_1<::UnityEngine::CustomRenderTexture*>** StaticGet_textureUnloaded()
		{
			return (::System::Action_1<::UnityEngine::CustomRenderTexture*>**)Il2CppClass::FromTypeDefinitionIndex(CustomRenderTextureManager_TypeDefinitionIndex)->GetStaticField(0x2A358, 2);
		}
		static ::System::Action_1<::UnityEngine::CustomRenderTexture*>** StaticGet_textureLoaded()
		{
			return (::System::Action_1<::UnityEngine::CustomRenderTexture*>**)Il2CppClass::FromTypeDefinitionIndex(CustomRenderTextureManager_TypeDefinitionIndex)->GetStaticField(0x2A360, 2);
		}

		static ::System::Void InvokeTriggerUpdate(::UnityEngine::CustomRenderTexture* BEC7584833C119A4, ::System::Int32 A4056AB91202ECBC)
		{
			return ((::System::Void(*)(::UnityEngine::CustomRenderTexture*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CUSTOMRENDERTEXTUREMANAGER_INVOKETRIGGERUPDATE_OFFSET))(BEC7584833C119A4, A4056AB91202ECBC);
		}

		static ::System::Void InvokeTriggerInitialize(::UnityEngine::CustomRenderTexture* BEC7584833C119A4)
		{
			return ((::System::Void(*)(::UnityEngine::CustomRenderTexture*))((::PBYTE)hIl2Cpp + UNITYENGINE_CUSTOMRENDERTEXTUREMANAGER_INVOKETRIGGERINITIALIZE_OFFSET))(BEC7584833C119A4);
		}

		static ::System::Void InvokeOnTextureLoaded_Internal(::UnityEngine::CustomRenderTexture* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::UnityEngine::CustomRenderTexture*))((::PBYTE)hIl2Cpp + UNITYENGINE_CUSTOMRENDERTEXTUREMANAGER_INVOKEONTEXTURELOADED_INTERNAL_OFFSET))(FF234AD3F764F6AB);
		}

		static ::System::Void InvokeOnTextureUnloaded_Internal(::UnityEngine::CustomRenderTexture* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::UnityEngine::CustomRenderTexture*))((::PBYTE)hIl2Cpp + UNITYENGINE_CUSTOMRENDERTEXTUREMANAGER_INVOKEONTEXTUREUNLOADED_INTERNAL_OFFSET))(FF234AD3F764F6AB);
		}
	};
}
