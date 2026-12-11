#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS_SHADERIDS__CCTOR_OFFSET UNITYSDK_OFFSET(0xAA8CB10)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BuildHizMipsFeature_HiZDebugViewPass_ShaderIDs_TypeDefinitionIndex = 3962;

	class BuildHizMipsFeature_HiZDebugViewPass_ShaderIDs : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_HizCullingResultTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_HiZDebugViewPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x794C, 1);
		}
		static ::System::Int32* StaticGet_HiZDebugFlipY()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_HiZDebugViewPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x7950, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS_SHADERIDS__CCTOR_OFFSET))();
		}
	};
}
