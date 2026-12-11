#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::UIElements { class VectorImage; }

#define UNITYENGINE_UIELEMENTS_BACKGROUND_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1523AFA0)
#define UNITYENGINE_UIELEMENTS_BACKGROUND_EQUALS_OFFSET UNITYSDK_OFFSET(0x1523A980)
#define UNITYENGINE_UIELEMENTS_BACKGROUND_FROMOBJECT_OFFSET UNITYSDK_OFFSET(0x1523AA80)
#define UNITYENGINE_UIELEMENTS_BACKGROUND_FROMRENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0x1523A9D0)
#define UNITYENGINE_UIELEMENTS_BACKGROUND_FROMSPRITE_OFFSET UNITYSDK_OFFSET(0x1523A170)
#define UNITYENGINE_UIELEMENTS_BACKGROUND_FROMTEXTURE2D_OFFSET UNITYSDK_OFFSET(0x1523AEF0)
#define UNITYENGINE_UIELEMENTS_BACKGROUND_FROMVECTORIMAGE_OFFSET UNITYSDK_OFFSET(0x1523A7E0)
#define UNITYENGINE_UIELEMENTS_BACKGROUND_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1523B020)
#define UNITYENGINE_UIELEMENTS_BACKGROUND_GET_RENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0x1523B0D0)
#define UNITYENGINE_UIELEMENTS_BACKGROUND_GET_SPRITE_OFFSET UNITYSDK_OFFSET(0x1523A9C0)
#define UNITYENGINE_UIELEMENTS_BACKGROUND_GET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x1523B0C0)
#define UNITYENGINE_UIELEMENTS_BACKGROUND_GET_VECTORIMAGE_OFFSET UNITYSDK_OFFSET(0x1523AA70)
#define UNITYENGINE_UIELEMENTS_BACKGROUND_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1523A430)
#define UNITYENGINE_UIELEMENTS_BACKGROUND_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1523A3F0)
#define UNITYENGINE_UIELEMENTS_BACKGROUND_SET_RENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0x1523A080)
#define UNITYENGINE_UIELEMENTS_BACKGROUND_SET_SPRITE_OFFSET UNITYSDK_OFFSET(0x1523A210)
#define UNITYENGINE_UIELEMENTS_BACKGROUND_SET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x1523A300)
#define UNITYENGINE_UIELEMENTS_BACKGROUND_SET_VECTORIMAGE_OFFSET UNITYSDK_OFFSET(0x1523A890)
#define UNITYENGINE_UIELEMENTS_BACKGROUND_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1523B0E0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Background_TypeDefinitionIndex = 48917;

	struct alignas(8) Background
	{
		::UnityEngine::Texture2D* m_Texture; // 0x10
		::UnityEngine::Sprite* m_Sprite; // 0x18
		::UnityEngine::RenderTexture* m_RenderTexture; // 0x20
		::UnityEngine::UIElements::VectorImage* m_VectorImage; // 0x28

		::System::Void set_renderTexture(::UnityEngine::RenderTexture* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUND_SET_RENDERTEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::UnityEngine::UIElements::Background FromSprite(::UnityEngine::Sprite* F26414C46C419C55)
		{
			return ((::UnityEngine::UIElements::Background(*)(::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUND_FROMSPRITE_OFFSET))(F26414C46C419C55);
		}
		*/

		::System::Void set_texture(::UnityEngine::Texture2D* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUND_SET_TEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::UIElements::Background AFCA99D64D1661F2, ::UnityEngine::UIElements::Background F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::Background, ::UnityEngine::UIElements::Background))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUND_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::UnityEngine::UIElements::Background FromVectorImage(::UnityEngine::UIElements::VectorImage* A25556C16188718B)
		{
			return ((::UnityEngine::UIElements::Background(*)(::UnityEngine::UIElements::VectorImage*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUND_FROMVECTORIMAGE_OFFSET))(A25556C16188718B);
		}
		*/

		/*
		::System::Boolean Equals(::UnityEngine::UIElements::Background EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::Background))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUND_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::UnityEngine::Sprite* get_sprite()
		{
			return ((::UnityEngine::Sprite*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUND_GET_SPRITE_OFFSET))(this);
		}

		/*
		static ::UnityEngine::UIElements::Background FromRenderTexture(::UnityEngine::RenderTexture* AC56E011A0135032)
		{
			return ((::UnityEngine::UIElements::Background(*)(::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUND_FROMRENDERTEXTURE_OFFSET))(AC56E011A0135032);
		}
		*/

		::System::Void set_vectorImage(::UnityEngine::UIElements::VectorImage* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VectorImage*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUND_SET_VECTORIMAGE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::VectorImage* get_vectorImage()
		{
			return ((::UnityEngine::UIElements::VectorImage*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUND_GET_VECTORIMAGE_OFFSET))(this);
		}

		::System::Void set_sprite(::UnityEngine::Sprite* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUND_SET_SPRITE_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::UnityEngine::UIElements::Background FromObject(::System::Object* E6305A864FEE47A4)
		{
			return ((::UnityEngine::UIElements::Background(*)(::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUND_FROMOBJECT_OFFSET))(E6305A864FEE47A4);
		}
		*/

		/*
		static ::UnityEngine::UIElements::Background FromTexture2D(::UnityEngine::Texture2D* E3528DD04464D710)
		{
			return ((::UnityEngine::UIElements::Background(*)(::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUND_FROMTEXTURE2D_OFFSET))(E3528DD04464D710);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUND_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUND_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::Background AFCA99D64D1661F2, ::UnityEngine::UIElements::Background F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::Background, ::UnityEngine::UIElements::Background))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUND_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::UnityEngine::RenderTexture* get_renderTexture()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUND_GET_RENDERTEXTURE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUND_TOSTRING_OFFSET))(this);
		}

		::UnityEngine::Texture2D* get_texture()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUND_GET_TEXTURE_OFFSET))(this);
		}
	};
}
