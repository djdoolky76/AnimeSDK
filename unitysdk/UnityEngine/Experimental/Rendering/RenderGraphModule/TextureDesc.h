#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/FastMemoryDesc.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureSizeMode.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/DepthBits.h"
#include "unitysdk/UnityEngine/Rendering/MSAASamples.h"
#include "unitysdk/UnityEngine/Rendering/TextureDimension.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/FilterMode.h"
#include "unitysdk/UnityEngine/RenderTextureMemoryless.h"
#include "unitysdk/UnityEngine/TextureWrapMode.h"
#include "unitysdk/UnityEngine/VRTextureUsage.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine::Rendering { class ScaleFunc; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14CE5610)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC_INITDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0x14CE58D0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14CE57F0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14CE5980)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14CE5A60)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC__CTOR_OFFSET UNITYSDK_OFFSET(0x14CE57E0)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int TextureDesc_TypeDefinitionIndex = 54441;

	struct alignas(8) TextureDesc
	{
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureSizeMode sizeMode; // 0x10
		::System::Int32 width; // 0x14
		::System::Int32 height; // 0x18
		::System::Int32 slices; // 0x1C
		::UnityEngine::Vector2 scale; // 0x20
		::UnityEngine::Rendering::ScaleFunc* func; // 0x28
		::UnityEngine::Rendering::DepthBits depthBufferBits; // 0x30
		::UnityEngine::Experimental::Rendering::GraphicsFormat colorFormat; // 0x34
		::UnityEngine::Experimental::Rendering::GraphicsFormat stencilFormat; // 0x38
		::UnityEngine::FilterMode filterMode; // 0x3C
		::UnityEngine::TextureWrapMode wrapMode; // 0x40
		::UnityEngine::Rendering::TextureDimension dimension; // 0x44
		::System::Boolean enableRandomWrite; // 0x48
		::System::Boolean useMipMap; // 0x49
		::System::Boolean autoGenerateMips; // 0x4A
		::System::Boolean isShadowMap; // 0x4B
		::System::Int32 anisoLevel; // 0x4C
		::System::Single mipMapBias; // 0x50
		::UnityEngine::Rendering::MSAASamples msaaSamples; // 0x54
		::System::Boolean bindTextureMS; // 0x58
		::System::Boolean useDynamicScale; // 0x59
		::System::Byte _padding0[0x2];
		::UnityEngine::RenderTextureMemoryless memoryless; // 0x5C
		::UnityEngine::VRTextureUsage vrUsage; // 0x60
		::System::Byte _padding1[0x4];
		::System::String* name; // 0x68
		::UnityEngine::Experimental::Rendering::RenderGraphModule::FastMemoryDesc fastMemoryDesc; // 0x70
		::System::Boolean fallBackToBlackTexture; // 0x7C
		::System::Boolean disableFallBackToImportedTexture; // 0x7D
		::System::Boolean clearBuffer; // 0x7E
		::System::Byte _padding2[0x1];
		::UnityEngine::Color clearColor; // 0x80

		/*
		::System::Void _ctor(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC__CTOR_OFFSET))(this, ED98CF975E7FF3B0);
		}
		*/

		::System::Void _ctor_1(::UnityEngine::Vector2 BE6B880A8A179B1B, ::System::Boolean ED8AC8221EDC7B9D, ::System::Boolean B8E461FB5F7832DE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC__CTOR_1_OFFSET))(this, BE6B880A8A179B1B, ED8AC8221EDC7B9D, B8E461FB5F7832DE);
		}

		::System::Void _ctor_2(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Boolean ED8AC8221EDC7B9D, ::System::Boolean B8E461FB5F7832DE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC__CTOR_2_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, ED8AC8221EDC7B9D, B8E461FB5F7832DE);
		}

		::System::Void _ctor_3(::UnityEngine::Rendering::ScaleFunc* FED501E57977C463, ::System::Boolean ED8AC8221EDC7B9D, ::System::Boolean B8E461FB5F7832DE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScaleFunc*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC__CTOR_3_OFFSET))(this, FED501E57977C463, ED8AC8221EDC7B9D, B8E461FB5F7832DE);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC_GETHASHCODE_OFFSET))(this);
		}

		::System::Void InitDefaultValues(::System::Boolean ED8AC8221EDC7B9D, ::System::Boolean B8E461FB5F7832DE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_TEXTUREDESC_INITDEFAULTVALUES_OFFSET))(this, ED8AC8221EDC7B9D, B8E461FB5F7832DE);
		}
	};
}
