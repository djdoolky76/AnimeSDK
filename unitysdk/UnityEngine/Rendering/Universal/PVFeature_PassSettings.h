#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Shader; }

#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E12680)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PVFeature_PassSettings_TypeDefinitionIndex = 47854;

	class PVFeature_PassSettings : public ::System::Object
	{
	public:
		::System::Boolean outputNormal; // 0x10
		::System::Byte _padding0[0x7];
		::UnityEngine::RenderTexture* normalRT; // 0x18
		::System::Boolean outputDepth; // 0x20
		::System::Byte _padding1[0x7];
		::UnityEngine::RenderTexture* depthRT; // 0x28
		::System::Single depthRemapFar; // 0x30
		::System::Boolean outputSelection; // 0x34
		::System::Byte _padding2[0x3];
		::UnityEngine::RenderTexture* selectionRT; // 0x38
		::System::Boolean outputGreenScreen; // 0x40
		::System::Byte _padding3[0x7];
		::UnityEngine::RenderTexture* greenScreenRT; // 0x48
		::System::Boolean outputId; // 0x50
		::System::Byte _padding4[0x7];
		::UnityEngine::RenderTexture* idRT; // 0x58
		::System::Boolean outputLightShadow; // 0x60
		::System::Byte _padding5[0x7];
		::UnityEngine::RenderTexture* lightShadowRT; // 0x68
		::System::Boolean outputPosition; // 0x70
		::System::Byte _padding6[0x7];
		::UnityEngine::RenderTexture* positionRT; // 0x78
		::System::Boolean outputAlbedo; // 0x80
		::System::Byte _padding7[0x7];
		::UnityEngine::RenderTexture* albedoRT; // 0x88
		::UnityEngine::Shader* pvShader; // 0x90
		::System::UInt32 renderingLayer; // 0x98
		::System::Byte _padding8[0x4];
		::Il2CppArray<::System::String*>* shaderTagIds; // 0xA0
		::System::Boolean transparentBackground; // 0xA8
		::System::Byte _padding9[0x7];
		::Il2CppArray<::System::String*>* characterShaderTagIds; // 0xB0
		::Il2CppArray<::System::String*>* characterOutlineShaderTagIds; // 0xB8
		::Il2CppArray<::System::String*>* sceneLightShadowShaderTagIds; // 0xC0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
