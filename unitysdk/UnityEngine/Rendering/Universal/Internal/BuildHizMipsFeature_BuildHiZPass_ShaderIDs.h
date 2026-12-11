#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_SHADERIDS__CCTOR_OFFSET UNITYSDK_OFFSET(0xAA89920)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BuildHizMipsFeature_BuildHiZPass_ShaderIDs_TypeDefinitionIndex = 3954;

	class BuildHizMipsFeature_BuildHiZPass_ShaderIDs : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet_Prop_RWTex_depth_mip()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_BuildHiZPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xAEA8, 2);
		}
		static ::System::Int32* StaticGet_Prop_RWTex_depth_mip_3_intermediate()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_BuildHiZPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x7904, 1);
		}
		static ::System::Int32* StaticGet_Prop_pc_curr_dispatch_info()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_BuildHiZPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x7908, 1);
		}
		static ::System::Int32* StaticGet_Prop_pc_curr_pass_info()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_BuildHiZPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x790C, 1);
		}
		static ::System::Int32* StaticGet_Prop_Tex_depth()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_BuildHiZPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x7910, 1);
		}
		static ::System::Int32* StaticGet_Prop_pc_zbuffer_size()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_BuildHiZPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x7914, 1);
		}
		static ::System::Int32* StaticGet_Prop_pc_input_size()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_BuildHiZPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x7918, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_SHADERIDS__CCTOR_OFFSET))();
		}
	};
}
