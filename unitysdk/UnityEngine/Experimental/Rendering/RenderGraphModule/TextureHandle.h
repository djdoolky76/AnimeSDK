#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/ResourceHandle.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"

namespace System { class Object; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREHANDLE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14CC0760)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14CC06C0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14CC05F0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREHANDLE_GET_NULLHANDLE_OFFSET UNITYSDK_OFFSET(0x14CC0730)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREHANDLE_ISVALID_OFFSET UNITYSDK_OFFSET(0x14CC07D0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREHANDLE_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x14CC0910)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREHANDLE_OP_IMPLICIT_2_OFFSET UNITYSDK_OFFSET(0x14CC0A50)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREHANDLE_OP_IMPLICIT_3_OFFSET UNITYSDK_OFFSET(0x14CC0B00)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREHANDLE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x14CC0840)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREHANDLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CC0BA0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14CC0640)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int TextureHandle_TypeDefinitionIndex = 54378;

	struct alignas(4) TextureHandle
	{
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle* StaticGet_s_NullHandle()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle*)Il2CppClass::FromTypeDefinitionIndex(TextureHandle_TypeDefinitionIndex)->GetStaticField(0xAA14, 1);
		}
		::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle handle; // 0x10

		::System::Void _ctor(::System::Int32 E60C781D5FF2FD9B, ::System::Boolean BE0E086FE3FD5583)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREHANDLE__CTOR_OFFSET))(this, E60C781D5FF2FD9B, BE0E086FE3FD5583);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREHANDLE__CCTOR_OFFSET))();
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREHANDLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREHANDLE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle get_nullHandle()
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREHANDLE_GET_NULLHANDLE_OFFSET))();
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREHANDLE_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREHANDLE_ISVALID_OFFSET))(this);
		}

		/*
		static ::UnityEngine::Rendering::RenderTargetIdentifier op_Implicit(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle B8D498C47B287F78)
		{
			return ((::UnityEngine::Rendering::RenderTargetIdentifier(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREHANDLE_OP_IMPLICIT_OFFSET))(B8D498C47B287F78);
		}
		*/

		/*
		static ::UnityEngine::Texture* op_Implicit_1(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle B8D498C47B287F78)
		{
			return ((::UnityEngine::Texture*(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREHANDLE_OP_IMPLICIT_1_OFFSET))(B8D498C47B287F78);
		}
		*/

		/*
		static ::UnityEngine::RenderTexture* op_Implicit_2(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle B8D498C47B287F78)
		{
			return ((::UnityEngine::RenderTexture*(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREHANDLE_OP_IMPLICIT_2_OFFSET))(B8D498C47B287F78);
		}
		*/

		/*
		static ::UnityEngine::Rendering::RTHandle* op_Implicit_3(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle B8D498C47B287F78)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREHANDLE_OP_IMPLICIT_3_OFFSET))(B8D498C47B287F78);
		}
		*/
	};
}
