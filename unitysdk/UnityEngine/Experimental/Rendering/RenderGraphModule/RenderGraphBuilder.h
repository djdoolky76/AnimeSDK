#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/DepthAccess.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/ComputeBufferDesc.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/ComputeBufferHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RendererListHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/ResourceHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureDesc.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphPass; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphResourceRegistry; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_ALLOWPASSCULLING_OFFSET UNITYSDK_OFFSET(0x14D0DC90)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_ALLOWRENDERERLISTCULLING_OFFSET UNITYSDK_OFFSET(0x14D0DC00)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_CHECKRESOURCE_OFFSET UNITYSDK_OFFSET(0x14D0D5D0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_CREATETRANSIENTCOMPUTEBUFFER_1_OFFSET UNITYSDK_OFFSET(0x14D0E230)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_CREATETRANSIENTCOMPUTEBUFFER_OFFSET UNITYSDK_OFFSET(0x14D0D6A0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_CREATETRANSIENTTEXTURE_1_OFFSET UNITYSDK_OFFSET(0x14D0D8B0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_CREATETRANSIENTTEXTURE_OFFSET UNITYSDK_OFFSET(0x14D0D5E0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_DEPENDSON_OFFSET UNITYSDK_OFFSET(0x14D0D920)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x14D0DB90)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D0D9E0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_ENABLEASYNCCOMPUTE_OFFSET UNITYSDK_OFFSET(0x14D0D9A0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_GENERATEDEBUGDATA_OFFSET UNITYSDK_OFFSET(0x14D0D9C0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_GET_SUPPORTSNATIVEDEPTHINPUTATTACHMENT_OFFSET UNITYSDK_OFFSET(0x14D0DAA0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_GET_SUPPORTSNATIVERENDERPASS_OFFSET UNITYSDK_OFFSET(0x14D0D780)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_READCOMPUTEBUFFER_OFFSET UNITYSDK_OFFSET(0x14D0DC20)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_READTEXTURE_OFFSET UNITYSDK_OFFSET(0x14D0DD40)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_READWRITETEXTURE_OFFSET UNITYSDK_OFFSET(0x14D0DB00)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_USECOLORBUFFER_OFFSET UNITYSDK_OFFSET(0x14D0D7F0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_USEDEPTHBUFFER_OFFSET UNITYSDK_OFFSET(0x14D0DFD0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_USENATIVERENDERPASS_OFFSET UNITYSDK_OFFSET(0x14D0E2C0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_USERENDERERLIST_OFFSET UNITYSDK_OFFSET(0x14D0D700)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_WRITECOMPUTEBUFFER_OFFSET UNITYSDK_OFFSET(0x14D0DCB0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_WRITETEXTURE_OFFSET UNITYSDK_OFFSET(0x14D0DA20)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D0D910)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER__CTOR_OFFSET UNITYSDK_OFFSET(0x14D0DD30)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraphBuilder_TypeDefinitionIndex = 54564;

	struct alignas(8) RenderGraphBuilder
	{
		static ::System::Boolean* StaticGet_renderPassMergingEnabled()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(RenderGraphBuilder_TypeDefinitionIndex)->GetStaticField(0xABBC, 1);
		}
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphPass* m_RenderPass; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry* m_Resources; // 0x18
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* m_RenderGraph; // 0x20
		::System::Boolean m_Disposed; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphPass* F11CF594DA16BBF1, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry* B4CCA33CAF09F2A5, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphPass*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER__CTOR_OFFSET))(this, F11CF594DA16BBF1, B4CCA33CAF09F2A5, BBB5C00340068E9A);
		}

		::System::Void CheckResource(::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle& F60224A0BF10C6B4, ::System::Boolean AB65BA5E3BB02542)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_CHECKRESOURCE_OFFSET))(this, F60224A0BF10C6B4, AB65BA5E3BB02542);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle CreateTransientTexture(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& B8D498C47B287F78)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_CREATETRANSIENTTEXTURE_OFFSET))(this, B8D498C47B287F78);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle CreateTransientComputeBuffer(::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferDesc& A647DED12DEDADCB)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferDesc&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_CREATETRANSIENTCOMPUTEBUFFER_OFFSET))(this, A647DED12DEDADCB);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle UseRendererList(::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle& ED98CF975E7FF3B0)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_USERENDERERLIST_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Boolean get_supportsNativeRenderPass()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_GET_SUPPORTSNATIVERENDERPASS_OFFSET))();
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle UseColorBuffer(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& ED98CF975E7FF3B0, ::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_USECOLORBUFFER_OFFSET))(this, ED98CF975E7FF3B0, A49D34EC4D431153);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle CreateTransientTexture_1(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc& A647DED12DEDADCB)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_CREATETRANSIENTTEXTURE_1_OFFSET))(this, A647DED12DEDADCB);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle DependsOn(::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle& ED98CF975E7FF3B0)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_DEPENDSON_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void EnableAsyncCompute(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_ENABLEASYNCCOMPUTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void GenerateDebugData(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_GENERATEDEBUGDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle WriteTexture(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& ED98CF975E7FF3B0)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_WRITETEXTURE_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Boolean get_supportsNativeDepthInputAttachment()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_GET_SUPPORTSNATIVEDEPTHINPUTATTACHMENT_OFFSET))();
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle ReadWriteTexture(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& ED98CF975E7FF3B0)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_READWRITETEXTURE_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_DISPOSE_1_OFFSET))(this);
		}

		::System::Void AllowRendererListCulling(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_ALLOWRENDERERLISTCULLING_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle ReadComputeBuffer(::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle& ED98CF975E7FF3B0)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_READCOMPUTEBUFFER_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void AllowPassCulling(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_ALLOWPASSCULLING_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle WriteComputeBuffer(::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle& ED98CF975E7FF3B0)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_WRITECOMPUTEBUFFER_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle ReadTexture(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& ED98CF975E7FF3B0)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_READTEXTURE_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle UseDepthBuffer(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& ED98CF975E7FF3B0, ::UnityEngine::Experimental::Rendering::RenderGraphModule::DepthAccess A7D557BFE69CBB13)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::DepthAccess))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_USEDEPTHBUFFER_OFFSET))(this, ED98CF975E7FF3B0, A7D557BFE69CBB13);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle CreateTransientComputeBuffer_1(::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle& B9FB73DBEF36FE06)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_CREATETRANSIENTCOMPUTEBUFFER_1_OFFSET))(this, B9FB73DBEF36FE06);
		}

		::System::Void UseNativeRenderPass(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& E82EDB15B6C516A7, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& E3BFEC822C6B4AC6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHBUILDER_USENATIVERENDERPASS_OFFSET))(this, E82EDB15B6C516A7, E3BFEC822C6B4AC6);
		}
	};
}
