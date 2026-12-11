#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }

#define CHOCDINO_UIFX_UNITYSHADERPROP_COPYSTENCILPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD7F7B50)
#define CHOCDINO_UIFX_UNITYSHADERPROP_RESETSTENCILPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD806320)
#define CHOCDINO_UIFX_UNITYSHADERPROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD8092C0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int UnityShaderProp_TypeDefinitionIndex = 57901;

	class UnityShaderProp : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_UIVertexColorAlwaysGammaSpace()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UnityShaderProp_TypeDefinitionIndex)->GetStaticField(0x976C, 1);
		}
		static ::System::Int32* StaticGet_StencilReadMask()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UnityShaderProp_TypeDefinitionIndex)->GetStaticField(0x9770, 1);
		}
		static ::System::Int32* StaticGet_StencilOp()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UnityShaderProp_TypeDefinitionIndex)->GetStaticField(0x9774, 1);
		}
		static ::System::Int32* StaticGet_BlendDst()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UnityShaderProp_TypeDefinitionIndex)->GetStaticField(0x9778, 1);
		}
		static ::System::Int32* StaticGet_StencilComp()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UnityShaderProp_TypeDefinitionIndex)->GetStaticField(0x977C, 1);
		}
		static ::System::Int32* StaticGet_BlendSrc()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UnityShaderProp_TypeDefinitionIndex)->GetStaticField(0x9780, 1);
		}
		static ::System::Int32* StaticGet_TextureAddSample()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UnityShaderProp_TypeDefinitionIndex)->GetStaticField(0x9784, 1);
		}
		static ::System::Int32* StaticGet_StencilWriteMask()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UnityShaderProp_TypeDefinitionIndex)->GetStaticField(0x9788, 1);
		}
		static ::System::Int32* StaticGet_ScreenParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UnityShaderProp_TypeDefinitionIndex)->GetStaticField(0x978C, 1);
		}
		static ::System::Int32* StaticGet_Stencil()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UnityShaderProp_TypeDefinitionIndex)->GetStaticField(0x9790, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UNITYSHADERPROP__CCTOR_OFFSET))();
		}

		static ::System::Void ResetStencilProperties(::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Void(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UNITYSHADERPROP_RESETSTENCILPROPERTIES_OFFSET))(B81365029BF3C26C);
		}

		static ::System::Void CopyStencilProperties(::UnityEngine::Material* FB7E3A88246FD4A5, ::UnityEngine::Material* A096B8638B8E9B9C)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_UNITYSHADERPROP_COPYSTENCILPROPERTIES_OFFSET))(FB7E3A88246FD4A5, A096B8638B8E9B9C);
		}
	};
}
