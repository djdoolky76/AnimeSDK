#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_BLITTER_BLITSHADERIDS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CC6390)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int Blitter_BlitShaderIDs_TypeDefinitionIndex = 54380;

	class Blitter_BlitShaderIDs : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__BlitTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Blitter_BlitShaderIDs_TypeDefinitionIndex)->GetStaticField(0xAB84, 1);
		}
		static ::System::Int32* StaticGet__BlitDecodeInstructions()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Blitter_BlitShaderIDs_TypeDefinitionIndex)->GetStaticField(0xAB88, 1);
		}
		static ::System::Int32* StaticGet__BlitMipLevel()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Blitter_BlitShaderIDs_TypeDefinitionIndex)->GetStaticField(0xAB8C, 1);
		}
		static ::System::Int32* StaticGet__BlitProbeRotInv()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Blitter_BlitShaderIDs_TypeDefinitionIndex)->GetStaticField(0xAB90, 1);
		}
		static ::System::Int32* StaticGet__InputDepth()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Blitter_BlitShaderIDs_TypeDefinitionIndex)->GetStaticField(0xAB94, 1);
		}
		static ::System::Int32* StaticGet__History()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Blitter_BlitShaderIDs_TypeDefinitionIndex)->GetStaticField(0xAB98, 1);
		}
		static ::System::Int32* StaticGet__BlitTextureSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Blitter_BlitShaderIDs_TypeDefinitionIndex)->GetStaticField(0xAB9C, 1);
		}
		static ::System::Int32* StaticGet__BlitScaleBias()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Blitter_BlitShaderIDs_TypeDefinitionIndex)->GetStaticField(0xABA0, 1);
		}
		static ::System::Int32* StaticGet__BlitPaddingSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Blitter_BlitShaderIDs_TypeDefinitionIndex)->GetStaticField(0xABA4, 1);
		}
		static ::System::Int32* StaticGet__BlitApplyProbeRotation()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Blitter_BlitShaderIDs_TypeDefinitionIndex)->GetStaticField(0xABA8, 1);
		}
		static ::System::Int32* StaticGet__Current()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Blitter_BlitShaderIDs_TypeDefinitionIndex)->GetStaticField(0xABAC, 1);
		}
		static ::System::Int32* StaticGet__BlitScaleBiasRt()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Blitter_BlitShaderIDs_TypeDefinitionIndex)->GetStaticField(0xABB0, 1);
		}
		static ::System::Int32* StaticGet__HistoryWeight()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Blitter_BlitShaderIDs_TypeDefinitionIndex)->GetStaticField(0xABB4, 1);
		}
		static ::System::Int32* StaticGet__BlitCubeTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Blitter_BlitShaderIDs_TypeDefinitionIndex)->GetStaticField(0xABB8, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITSHADERIDS__CCTOR_OFFSET))();
		}
	};
}
