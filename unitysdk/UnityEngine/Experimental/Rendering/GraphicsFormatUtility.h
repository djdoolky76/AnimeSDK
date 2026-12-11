#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/FormatSwizzle.h"
#include "unitysdk/UnityEngine/RenderTextureFormat.h"
#include "unitysdk/UnityEngine/RenderTextureReadWrite.h"
#include "unitysdk/UnityEngine/TextureFormat.h"

namespace System { class String; }
namespace UnityEngine { class Texture; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_CANDECOMPRESSFORMAT_1_OFFSET UNITYSDK_OFFSET(0x150679F0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_CANDECOMPRESSFORMAT_OFFSET UNITYSDK_OFFSET(0x150679B0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETBLOCKHEIGHT_1_OFFSET UNITYSDK_OFFSET(0x15067730)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETBLOCKHEIGHT_OFFSET UNITYSDK_OFFSET(0x150676E0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETBLOCKSIZE_OFFSET UNITYSDK_OFFSET(0x15067CC0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETBLOCKWIDTH_1_OFFSET UNITYSDK_OFFSET(0x15067A50)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETBLOCKWIDTH_OFFSET UNITYSDK_OFFSET(0x15067A00)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETCOMPONENTCOUNT_OFFSET UNITYSDK_OFFSET(0x150679A0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETDEPTHBITS_OFFSET UNITYSDK_OFFSET(0x15067CA0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETDEPTHSTENCILFORMATFROMBITSLEGACY_NATIVE_OFFSET UNITYSDK_OFFSET(0x15067C70)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETDEPTHSTENCILFORMAT_1_OFFSET UNITYSDK_OFFSET(0x15067D10)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETDEPTHSTENCILFORMAT_OFFSET UNITYSDK_OFFSET(0x15067790)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETFORMATSTRING_OFFSET UNITYSDK_OFFSET(0x15067A70)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETFORMAT_OFFSET UNITYSDK_OFFSET(0x15067C60)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETGRAPHICSFORMAT_1_OFFSET UNITYSDK_OFFSET(0x1503A9E0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETGRAPHICSFORMAT_2_OFFSET UNITYSDK_OFFSET(0x15067BF0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETGRAPHICSFORMAT_NATIVE_RENDERTEXTUREFORMAT_OFFSET UNITYSDK_OFFSET(0x15067780)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETGRAPHICSFORMAT_NATIVE_TEXTUREFORMAT_OFFSET UNITYSDK_OFFSET(0x15067AF0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETGRAPHICSFORMAT_OFFSET UNITYSDK_OFFSET(0x15067740)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETLINEARFORMAT_OFFSET UNITYSDK_OFFSET(0x15067C90)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETRENDERTEXTUREFORMAT_OFFSET UNITYSDK_OFFSET(0x15067B10)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETSRGBFORMAT_OFFSET UNITYSDK_OFFSET(0x15067980)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETSWIZZLEA_OFFSET UNITYSDK_OFFSET(0x150676D0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETSWIZZLEB_OFFSET UNITYSDK_OFFSET(0x15067B00)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETSWIZZLEG_OFFSET UNITYSDK_OFFSET(0x15067A80)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETSWIZZLER_OFFSET UNITYSDK_OFFSET(0x15067CB0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETTEXTURESIZEALLOWEDMULTIPLE_1_OFFSET UNITYSDK_OFFSET(0x15067AE0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETTEXTURESIZEALLOWEDMULTIPLE_OFFSET UNITYSDK_OFFSET(0x15067A90)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_ISALPHAONLYFORMAT_OFFSET UNITYSDK_OFFSET(0x15067D00)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_ISCOMPRESSEDFORMAT_NATIVE_TEXTUREFORMAT_OFFSET UNITYSDK_OFFSET(0x15067990)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_ISCOMPRESSEDFORMAT_OFFSET UNITYSDK_OFFSET(0x15067CD0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_ISCRUNCHFORMAT_OFFSET UNITYSDK_OFFSET(0x1503AA20)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_ISDEPTHSTENCILFORMAT_OFFSET UNITYSDK_OFFSET(0x15067C80)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_ISPVRTCFORMAT_OFFSET UNITYSDK_OFFSET(0x15039D50)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_ISSRGBFORMAT_OFFSET UNITYSDK_OFFSET(0x15044570)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_ISSTENCILFORMAT_OFFSET UNITYSDK_OFFSET(0x15067A60)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x15067B20)

namespace UnityEngine::Experimental::Rendering
{
	inline static constexpr unsigned int GraphicsFormatUtility_TypeDefinitionIndex = 52361;

	class GraphicsFormatUtility : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::Experimental::Rendering::GraphicsFormat>** StaticGet_tableNoStencil()
		{
			return (::Il2CppArray<::UnityEngine::Experimental::Rendering::GraphicsFormat>**)Il2CppClass::FromTypeDefinitionIndex(GraphicsFormatUtility_TypeDefinitionIndex)->GetStaticField(0x2A390, 2);
		}
		static ::Il2CppArray<::UnityEngine::Experimental::Rendering::GraphicsFormat>** StaticGet_tableStencil()
		{
			return (::Il2CppArray<::UnityEngine::Experimental::Rendering::GraphicsFormat>**)Il2CppClass::FromTypeDefinitionIndex(GraphicsFormatUtility_TypeDefinitionIndex)->GetStaticField(0x2A398, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY__CCTOR_OFFSET))();
		}

		static ::UnityEngine::Rendering::FormatSwizzle GetSwizzleA(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::UnityEngine::Rendering::FormatSwizzle(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETSWIZZLEA_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::System::UInt32 GetBlockHeight(::UnityEngine::TextureFormat FE25F91B8C8E97FF)
		{
			return ((::System::UInt32(*)(::UnityEngine::TextureFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETBLOCKHEIGHT_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetGraphicsFormat(::UnityEngine::RenderTextureFormat FE25F91B8C8E97FF, ::System::Boolean BA9D795AE717F2DA)
		{
			return ((::UnityEngine::Experimental::Rendering::GraphicsFormat(*)(::UnityEngine::RenderTextureFormat, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETGRAPHICSFORMAT_OFFSET))(FE25F91B8C8E97FF, BA9D795AE717F2DA);
		}

		static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetDepthStencilFormat(::System::Int32 ACA480E613653F0B, ::System::Int32 BFFD722C79B8F879)
		{
			return ((::UnityEngine::Experimental::Rendering::GraphicsFormat(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETDEPTHSTENCILFORMAT_OFFSET))(ACA480E613653F0B, BFFD722C79B8F879);
		}

		static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetSRGBFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::UnityEngine::Experimental::Rendering::GraphicsFormat(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETSRGBFORMAT_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::System::Boolean IsPVRTCFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::System::Boolean(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_ISPVRTCFORMAT_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetGraphicsFormat_Native_RenderTextureFormat(::UnityEngine::RenderTextureFormat FE25F91B8C8E97FF, ::System::Boolean BA9D795AE717F2DA)
		{
			return ((::UnityEngine::Experimental::Rendering::GraphicsFormat(*)(::UnityEngine::RenderTextureFormat, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETGRAPHICSFORMAT_NATIVE_RENDERTEXTUREFORMAT_OFFSET))(FE25F91B8C8E97FF, BA9D795AE717F2DA);
		}

		static ::System::Boolean IsCompressedFormat_Native_TextureFormat(::UnityEngine::TextureFormat FE25F91B8C8E97FF)
		{
			return ((::System::Boolean(*)(::UnityEngine::TextureFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_ISCOMPRESSEDFORMAT_NATIVE_TEXTUREFORMAT_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::System::UInt32 GetComponentCount(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::System::UInt32(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETCOMPONENTCOUNT_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::System::Boolean CanDecompressFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::System::Boolean(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_CANDECOMPRESSFORMAT_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::System::UInt32 GetBlockWidth(::UnityEngine::TextureFormat FE25F91B8C8E97FF)
		{
			return ((::System::UInt32(*)(::UnityEngine::TextureFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETBLOCKWIDTH_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::System::Boolean IsStencilFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::System::Boolean(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_ISSTENCILFORMAT_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::System::String* GetFormatString(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::System::String*(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETFORMATSTRING_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::UnityEngine::Rendering::FormatSwizzle GetSwizzleG(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::UnityEngine::Rendering::FormatSwizzle(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETSWIZZLEG_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::System::Int32 GetTextureSizeAllowedMultiple(::UnityEngine::TextureFormat FE25F91B8C8E97FF)
		{
			return ((::System::Int32(*)(::UnityEngine::TextureFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETTEXTURESIZEALLOWEDMULTIPLE_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetGraphicsFormat_1(::UnityEngine::TextureFormat FE25F91B8C8E97FF, ::System::Boolean BA9D795AE717F2DA)
		{
			return ((::UnityEngine::Experimental::Rendering::GraphicsFormat(*)(::UnityEngine::TextureFormat, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETGRAPHICSFORMAT_1_OFFSET))(FE25F91B8C8E97FF, BA9D795AE717F2DA);
		}

		static ::UnityEngine::Rendering::FormatSwizzle GetSwizzleB(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::UnityEngine::Rendering::FormatSwizzle(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETSWIZZLEB_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::System::Boolean CanDecompressFormat_1(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::System::Boolean BC32AC52CF14AAE9)
		{
			return ((::System::Boolean(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_CANDECOMPRESSFORMAT_1_OFFSET))(FE25F91B8C8E97FF, BC32AC52CF14AAE9);
		}

		static ::System::Boolean IsSRGBFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::System::Boolean(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_ISSRGBFORMAT_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::UnityEngine::RenderTextureFormat GetRenderTextureFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::UnityEngine::RenderTextureFormat(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETRENDERTEXTUREFORMAT_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetGraphicsFormat_2(::UnityEngine::RenderTextureFormat FE25F91B8C8E97FF, ::UnityEngine::RenderTextureReadWrite B00C3AA74ABBA0A1)
		{
			return ((::UnityEngine::Experimental::Rendering::GraphicsFormat(*)(::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETGRAPHICSFORMAT_2_OFFSET))(FE25F91B8C8E97FF, B00C3AA74ABBA0A1);
		}

		static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetFormat(::UnityEngine::Texture* B8D498C47B287F78)
		{
			return ((::UnityEngine::Experimental::Rendering::GraphicsFormat(*)(::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETFORMAT_OFFSET))(B8D498C47B287F78);
		}

		static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetDepthStencilFormatFromBitsLegacy_Native(::System::Int32 ACA480E613653F0B)
		{
			return ((::UnityEngine::Experimental::Rendering::GraphicsFormat(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETDEPTHSTENCILFORMATFROMBITSLEGACY_NATIVE_OFFSET))(ACA480E613653F0B);
		}

		static ::System::Boolean IsDepthStencilFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::System::Boolean(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_ISDEPTHSTENCILFORMAT_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetLinearFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::UnityEngine::Experimental::Rendering::GraphicsFormat(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETLINEARFORMAT_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::System::Int32 GetDepthBits(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::System::Int32(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETDEPTHBITS_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::UnityEngine::Rendering::FormatSwizzle GetSwizzleR(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::UnityEngine::Rendering::FormatSwizzle(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETSWIZZLER_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetGraphicsFormat_Native_TextureFormat(::UnityEngine::TextureFormat FE25F91B8C8E97FF, ::System::Boolean BA9D795AE717F2DA)
		{
			return ((::UnityEngine::Experimental::Rendering::GraphicsFormat(*)(::UnityEngine::TextureFormat, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETGRAPHICSFORMAT_NATIVE_TEXTUREFORMAT_OFFSET))(FE25F91B8C8E97FF, BA9D795AE717F2DA);
		}

		static ::System::UInt32 GetBlockWidth_1(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::System::UInt32(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETBLOCKWIDTH_1_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::System::UInt32 GetBlockSize(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::System::UInt32(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETBLOCKSIZE_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::System::Boolean IsCompressedFormat(::UnityEngine::TextureFormat FE25F91B8C8E97FF)
		{
			return ((::System::Boolean(*)(::UnityEngine::TextureFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_ISCOMPRESSEDFORMAT_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::System::Boolean IsAlphaOnlyFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::System::Boolean(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_ISALPHAONLYFORMAT_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::System::Boolean IsCrunchFormat(::UnityEngine::TextureFormat FE25F91B8C8E97FF)
		{
			return ((::System::Boolean(*)(::UnityEngine::TextureFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_ISCRUNCHFORMAT_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetDepthStencilFormat_1(::System::Int32 ACA480E613653F0B)
		{
			return ((::UnityEngine::Experimental::Rendering::GraphicsFormat(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETDEPTHSTENCILFORMAT_1_OFFSET))(ACA480E613653F0B);
		}

		static ::System::Int32 GetTextureSizeAllowedMultiple_1(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::System::Int32(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETTEXTURESIZEALLOWEDMULTIPLE_1_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::System::UInt32 GetBlockHeight_1(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::System::UInt32(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETBLOCKHEIGHT_1_OFFSET))(FE25F91B8C8E97FF);
		}
	};
}
