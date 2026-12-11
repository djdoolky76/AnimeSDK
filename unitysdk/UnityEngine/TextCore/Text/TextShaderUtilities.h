#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Shader; }

#define UNITYENGINE_TEXTCORE_TEXT_TEXTSHADERUTILITIES_GETSHADERPROPERTYIDS_OFFSET UNITYSDK_OFFSET(0x15106580)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTSHADERUTILITIES_GET_SHADERREF_MOBILEBITMAP_OFFSET UNITYSDK_OFFSET(0x150F7150)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTSHADERUTILITIES_GET_SHADERREF_MOBILESDF_OFFSET UNITYSDK_OFFSET(0x150F73A0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTSHADERUTILITIES__CCTOR_OFFSET UNITYSDK_OFFSET(0x151064E0)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int TextShaderUtilities_TypeDefinitionIndex = 57769;

	class TextShaderUtilities : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_Keyword_Bevel()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0x2A848, 2);
		}
		static ::UnityEngine::Shader** StaticGet_k_ShaderRef_MobileBitmap()
		{
			return (::UnityEngine::Shader**)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0x2A850, 2);
		}
		static ::System::String** StaticGet_Keyword_Glow()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0x2A858, 2);
		}
		static ::System::String** StaticGet_Keyword_Ratios()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0x2A860, 2);
		}
		static ::System::String** StaticGet_Keyword_MASK_SOFT()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0x2A868, 2);
		}
		static ::System::String** StaticGet_Keyword_MASK_HARD()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0x2A870, 2);
		}
		static ::UnityEngine::Shader** StaticGet_k_ShaderRef_MobileSDF()
		{
			return (::UnityEngine::Shader**)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0x2A878, 2);
		}
		static ::System::String** StaticGet_Keyword_Underlay()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0x2A880, 2);
		}
		static ::System::String** StaticGet_Keyword_MASK_TEX()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0x2A888, 2);
		}
		static ::System::String** StaticGet_ShaderTag_ZTestMode()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0x2A890, 2);
		}
		static ::System::String** StaticGet_ShaderTag_CullMode()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0x2A898, 2);
		}
		static ::System::String** StaticGet_Keyword_Outline()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0x2A8A0, 2);
		}
		static ::System::Int32* StaticGet_ID_StencilID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA30, 1);
		}
		static ::System::Int32* StaticGet_ID_StencilReadMask()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA34, 1);
		}
		static ::System::Int32* StaticGet_ID_GradientScale()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA38, 1);
		}
		static ::System::Int32* StaticGet_ID_WeightNormal()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA3C, 1);
		}
		static ::System::Int32* StaticGet_ID_UnderlayColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA40, 1);
		}
		static ::System::Int32* StaticGet_ID_WeightBold()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA44, 1);
		}
		static ::System::Int32* StaticGet_ID_ScaleRatio_B()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA48, 1);
		}
		static ::System::Int32* StaticGet_ID_OutlineOffset1()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA4C, 1);
		}
		static ::System::Single* StaticGet_m_clamp()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA50, 1);
		}
		static ::System::Int32* StaticGet_ID_StencilOp()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA54, 1);
		}
		static ::System::Int32* StaticGet_ID_ClipRect()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA58, 1);
		}
		static ::System::Int32* StaticGet_ID_ShaderFlags()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA5C, 1);
		}
		static ::System::Int32* StaticGet_ID_StencilComp()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA60, 1);
		}
		static ::System::Int32* StaticGet_ID_UnderlayOffsetY()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA64, 1);
		}
		static ::System::Int32* StaticGet_ID_UnderlaySoftness()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA68, 1);
		}
		static ::System::Int32* StaticGet_ID_UnderlayIsoPerimeter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA6C, 1);
		}
		static ::System::Int32* StaticGet_ID_OutlineOffset2()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA70, 1);
		}
		static ::System::Int32* StaticGet_ID_FaceColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA74, 1);
		}
		static ::System::Int32* StaticGet_ID_OutlineWidth()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA78, 1);
		}
		static ::System::Int32* StaticGet_ID_Sharpness()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA7C, 1);
		}
		static ::System::Int32* StaticGet_ID_UnderlayOffset()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA80, 1);
		}
		static ::System::Int32* StaticGet_ID_GlowOffset()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA84, 1);
		}
		static ::System::Int32* StaticGet_ID_EnvMap()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA88, 1);
		}
		static ::System::Int32* StaticGet_ID_OutlineOffset3()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA8C, 1);
		}
		static ::System::Int32* StaticGet_ID_GlowInner()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA90, 1);
		}
		static ::System::Int32* StaticGet_ID_OutlineTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA94, 1);
		}
		static ::System::Int32* StaticGet_ID_OutlineColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA98, 1);
		}
		static ::System::Int32* StaticGet_ID_OutlineSoftness()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCA9C, 1);
		}
		static ::System::Int32* StaticGet_ID_MaskCoord()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCAA0, 1);
		}
		static ::System::Int32* StaticGet_ID_TextureWidth()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCAA4, 1);
		}
		static ::System::Int32* StaticGet_ID_Padding()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCAA8, 1);
		}
		static ::System::Int32* StaticGet_ID_IsoPerimeter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCAAC, 1);
		}
		static ::System::Int32* StaticGet_ID_Shininess()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCAB0, 1);
		}
		static ::System::Int32* StaticGet_ID_MaskSoftnessX()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCAB4, 1);
		}
		static ::System::Int32* StaticGet_ID_LightAngle()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCAB8, 1);
		}
		static ::System::Boolean* StaticGet_isInitialized()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCABC, 1);
		}
		static ::System::Int32* StaticGet_ID_ScaleRatio_A()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCAC0, 1);
		}
		static ::System::Int32* StaticGet_ID_Outline2Width()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCAC4, 1);
		}
		static ::System::Int32* StaticGet_ID_TextureHeight()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCAC8, 1);
		}
		static ::System::Int32* StaticGet_ID_OutlineMode()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCACC, 1);
		}
		static ::System::Int32* StaticGet_ID_ScaleRatio_C()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCAD0, 1);
		}
		static ::System::Int32* StaticGet_ID_Softness()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCAD4, 1);
		}
		static ::System::Int32* StaticGet_ID_UseClipRect()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCAD8, 1);
		}
		static ::System::Int32* StaticGet_ID_Outline2Color()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCADC, 1);
		}
		static ::System::Int32* StaticGet_ID_StencilWriteMask()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCAE0, 1);
		}
		static ::System::Int32* StaticGet_ID_PerspectiveFilter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCAE4, 1);
		}
		static ::System::Int32* StaticGet_ID_UnderlayDilate()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCAE8, 1);
		}
		static ::System::Int32* StaticGet_ID_EnvMatrixRotation()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCAEC, 1);
		}
		static ::System::Int32* StaticGet_ID_MainTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCAF0, 1);
		}
		static ::System::Int32* StaticGet_ID_GlowColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCAF4, 1);
		}
		static ::System::Int32* StaticGet_ID_MaskSoftnessY()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCAF8, 1);
		}
		static ::System::Int32* StaticGet_ID_UnderlayOffsetX()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCAFC, 1);
		}
		static ::System::Int32* StaticGet_ID_VertexOffsetX()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCB00, 1);
		}
		static ::System::Int32* StaticGet_ID_ScaleX()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCB04, 1);
		}
		static ::System::Int32* StaticGet_ID_FaceTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCB08, 1);
		}
		static ::System::Int32* StaticGet_ID_GlowPower()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCB0C, 1);
		}
		static ::System::Int32* StaticGet_ID_FaceDilate()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCB10, 1);
		}
		static ::System::Int32* StaticGet_ID_BevelAmount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCB14, 1);
		}
		static ::System::Int32* StaticGet_ID_VertexOffsetY()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCB18, 1);
		}
		static ::System::Int32* StaticGet_ID_EnvMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCB1C, 1);
		}
		static ::System::Int32* StaticGet_ID_ScaleY()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCB20, 1);
		}
		static ::System::Int32* StaticGet_ID_GlowOuter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextShaderUtilities_TypeDefinitionIndex)->GetStaticField(0xCB24, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTSHADERUTILITIES__CCTOR_OFFSET))();
		}

		static ::UnityEngine::Shader* get_ShaderRef_MobileSDF()
		{
			return ((::UnityEngine::Shader*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTSHADERUTILITIES_GET_SHADERREF_MOBILESDF_OFFSET))();
		}

		static ::System::Void GetShaderPropertyIDs()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTSHADERUTILITIES_GETSHADERPROPERTYIDS_OFFSET))();
		}

		static ::UnityEngine::Shader* get_ShaderRef_MobileBitmap()
		{
			return ((::UnityEngine::Shader*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTSHADERUTILITIES_GET_SHADERREF_MOBILEBITMAP_OFFSET))();
		}
	};
}
