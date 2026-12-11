#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define VLB_SHADERPROPERTIES__CCTOR_OFFSET UNITYSDK_OFFSET(0x15348B80)

namespace VLB
{
	inline static constexpr unsigned int ShaderProperties_TypeDefinitionIndex = 59003;

	class ShaderProperties : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_DistanceFallOff()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xD0A4, 1);
		}
		static ::System::Int32* StaticGet_GlobalUsesReversedZBuffer()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xD0A8, 1);
		}
		static ::System::Int32* StaticGet_NoiseParam()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xD0AC, 1);
		}
		static ::System::Int32* StaticGet_ParticlesTintColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xD0B0, 1);
		}
		static ::System::Int32* StaticGet_ConeGeomProps()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xD0B4, 1);
		}
		static ::System::Int32* StaticGet_WorldToLocalMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xD0B8, 1);
		}
		static ::System::Int32* StaticGet_GlobalDitheringFactor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xD0BC, 1);
		}
		static ::System::Int32* StaticGet_ConeRadius()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xD0C0, 1);
		}
		static ::System::Int32* StaticGet_NoiseVelocityAndScale()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xD0C4, 1);
		}
		static ::System::Int32* StaticGet_LocalToWorldMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xD0C8, 1);
		}
		static ::System::Int32* StaticGet_ZTest()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xD0CC, 1);
		}
		static ::System::Int32* StaticGet_BlendSrcFactor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xD0D0, 1);
		}
		static ::System::Int32* StaticGet_BlendDstFactor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xD0D4, 1);
		}
		static ::System::Int32* StaticGet_GlobalNoiseTex3D()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xD0D8, 1);
		}
		static ::System::Int32* StaticGet_GlobalNoiseCustomTime()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xD0DC, 1);
		}
		static ::System::Int32* StaticGet_ColorFlat()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xD0E0, 1);
		}
		static ::System::Int32* StaticGet_GlobalDitheringNoiseTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xD0E4, 1);
		}
		static ::System::Int32* StaticGet_ColorGradientMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xD0E8, 1);
		}
		static ::System::Int32* StaticGet_HDRPExposureWeight()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xD0EC, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VLB_SHADERPROPERTIES__CCTOR_OFFSET))();
		}
	};
}
