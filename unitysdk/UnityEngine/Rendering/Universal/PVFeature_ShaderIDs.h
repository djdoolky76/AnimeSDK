#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_SHADERIDS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E12BC0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PVFeature_ShaderIDs_TypeDefinitionIndex = 47838;

	class PVFeature_ShaderIDs : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__InputNormal()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xB7FC, 1);
		}
		static ::System::Int32* StaticGet__PVOutputId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xB800, 1);
		}
		static ::System::Int32* StaticGet__PVPosition()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xB804, 1);
		}
		static ::System::Int32* StaticGet__InputDepth()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xB808, 1);
		}
		static ::System::Int32* StaticGet__PVSelection()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xB80C, 1);
		}
		static ::System::Int32* StaticGet__GreenScreenSelection()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xB810, 1);
		}
		static ::System::Int32* StaticGet__PositionMax()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xB814, 1);
		}
		static ::System::Int32* StaticGet__InputColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xB818, 1);
		}
		static ::System::Int32* StaticGet__PVLightShadow()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xB81C, 1);
		}
		static ::System::Int32* StaticGet__DepthRemapFar()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xB820, 1);
		}
		static ::System::Int32* StaticGet__PVSourceTexelSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xB824, 1);
		}
		static ::System::Int32* StaticGet__PositionMin()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xB828, 1);
		}
		static ::System::Int32* StaticGet__PVTexelSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xB82C, 1);
		}
		static ::System::Int32* StaticGet__PVDepthAfterWater()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xB830, 1);
		}
		static ::System::Int32* StaticGet__TransparentBackground()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xB834, 1);
		}
		static ::System::Int32* StaticGet__PVDepthBeforeWater()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xB838, 1);
		}
		static ::System::Int32* StaticGet__PVAlbedo()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xB83C, 1);
		}
		static ::System::Int32* StaticGet__PVGreenColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0xB840, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_SHADERIDS__CCTOR_OFFSET))();
		}
	};
}
