#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphResourceType.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RendererListResource.h"
#include "unitysdk/UnityEngine/Rendering/RendererList.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/ComputeBufferDesc.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/ComputeBufferHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RendererListHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/ResourceHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureDesc.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/RendererUtils/RendererListDesc.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class ComputeBufferResource; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class IRenderGraphResource; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphDebugParams; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphLogger; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class TextureResource; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering { template <typename T> class DynamicArray_1; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_BEGINEXECUTE_OFFSET UNITYSDK_OFFSET(0x14CE6D20)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_BEGINRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14CE8030)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CHECKHANDLEVALIDITY_1_OFFSET UNITYSDK_OFFSET(0x14CE7500)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CHECKHANDLEVALIDITY_OFFSET UNITYSDK_OFFSET(0x14CE6C20)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CLEANUP_OFFSET UNITYSDK_OFFSET(0x14CE66C0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x14CE87D0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATECOMPUTEBUFFER_OFFSET UNITYSDK_OFFSET(0x14CE9670)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATEPOOLEDRESOURCE_1_OFFSET UNITYSDK_OFFSET(0x14CEA440)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATEPOOLEDRESOURCE_OFFSET UNITYSDK_OFFSET(0x14CE9410)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATERENDERERLISTS_OFFSET UNITYSDK_OFFSET(0x14CE8250)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATERENDERERLIST_OFFSET UNITYSDK_OFFSET(0x14CE6A80)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATESHAREDTEXTURE_OFFSET UNITYSDK_OFFSET(0x14CEA000)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATETEXTURECALLBACK_OFFSET UNITYSDK_OFFSET(0x14CE7120)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATETEXTURE_OFFSET UNITYSDK_OFFSET(0x14CE7910)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_ENDEXECUTE_OFFSET UNITYSDK_OFFSET(0x14CE7B50)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_FLUSHLOGS_OFFSET UNITYSDK_OFFSET(0x14CE9D10)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETCOMPUTEBUFFERRESOURCECOUNT_OFFSET UNITYSDK_OFFSET(0x14CEA180)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETCOMPUTEBUFFERRESOURCEDESC_OFFSET UNITYSDK_OFFSET(0x14CE9840)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETCOMPUTEBUFFERRESOURCE_OFFSET UNITYSDK_OFFSET(0x14CE9F20)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETCOMPUTEBUFFER_OFFSET UNITYSDK_OFFSET(0x14CEA340)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETRENDERERLIST_OFFSET UNITYSDK_OFFSET(0x14CE8610)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETRENDERGRAPHRESOURCENAME_1_OFFSET UNITYSDK_OFFSET(0x14CE9B20)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETRENDERGRAPHRESOURCENAME_OFFSET UNITYSDK_OFFSET(0x14CE7860)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETRENDERGRAPHRESOURCETRANSIENTINDEX_OFFSET UNITYSDK_OFFSET(0x14CE9C20)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETRESOURCECOUNT_OFFSET UNITYSDK_OFFSET(0x14CE8700)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETTEXTURERESOURCECOUNT_OFFSET UNITYSDK_OFFSET(0x14CE86B0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETTEXTURERESOURCEDESC_OFFSET UNITYSDK_OFFSET(0x14CE9570)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETTEXTURERESOURCE_OFFSET UNITYSDK_OFFSET(0x14CE7780)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETTEXTURE_OFFSET UNITYSDK_OFFSET(0x14CE9A00)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14CE8D70)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_IMPORTBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x14CE7D30)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_IMPORTCOMPUTEBUFFER_OFFSET UNITYSDK_OFFSET(0x14CE79F0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_IMPORTTEXTURE_OFFSET UNITYSDK_OFFSET(0x14CE6C60)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_INCREMENTWRITECOUNT_OFFSET UNITYSDK_OFFSET(0x14CE7B60)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_ISGRAPHICSRESOURCECREATED_OFFSET UNITYSDK_OFFSET(0x14CE9740)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_ISRENDERERLISTCREATED_OFFSET UNITYSDK_OFFSET(0x14CE8750)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_ISRENDERGRAPHRESOURCEIMPORTED_1_OFFSET UNITYSDK_OFFSET(0x14CE7AB0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_ISRENDERGRAPHRESOURCEIMPORTED_OFFSET UNITYSDK_OFFSET(0x14CE6B30)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_ISRENDERGRAPHRESOURCESHARED_OFFSET UNITYSDK_OFFSET(0x14CE74A0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_LOGRESOURCES_OFFSET UNITYSDK_OFFSET(0x14CE8900)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_MANAGESHAREDRENDERGRAPHRESOURCES_OFFSET UNITYSDK_OFFSET(0x14CE6D40)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_PURGEUNUSEDGRAPHICSRESOURCES_OFFSET UNITYSDK_OFFSET(0x14CE65F0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_REFRESHSHAREDTEXTUREDESC_OFFSET UNITYSDK_OFFSET(0x14CEA1D0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RELEASEPOOLEDRESOURCE_1_OFFSET UNITYSDK_OFFSET(0x14CE8D80)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RELEASEPOOLEDRESOURCE_OFFSET UNITYSDK_OFFSET(0x14CE8C60)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RELEASESHAREDTEXTURE_OFFSET UNITYSDK_OFFSET(0x14CE75E0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RELEASETEXTURECALLBACK_OFFSET UNITYSDK_OFFSET(0x14CE6FE0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_SET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14CE8600)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_TEXTURENEEDSFALLBACK_OFFSET UNITYSDK_OFFSET(0x14CE7C60)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_UPDATESHAREDRESOURCELASTFRAMEINDEX_OFFSET UNITYSDK_OFFSET(0x14CE9380)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_VALIDATECOMPUTEBUFFERDESC_OFFSET UNITYSDK_OFFSET(0x14CE8020)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_VALIDATERENDERERLISTDESC_OFFSET UNITYSDK_OFFSET(0x14CE6AE0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_VALIDATETEXTUREDESC_OFFSET UNITYSDK_OFFSET(0x14CE79E0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14CE92A0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x14CE8DF0)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraphResourceRegistry_TypeDefinitionIndex = 54447;

	class RenderGraphResourceRegistry : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry** StaticGet_m_CurrentRegistry()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry**)Il2CppClass::FromTypeDefinitionIndex(RenderGraphResourceRegistry_TypeDefinitionIndex)->GetStaticField(0x28240, 2);
		}
		// static const ::System::Int32 kSharedResourceLifetime = 0x1E; // 0x0
		// static const ::System::Int32 kInitialRendererListCount = 0x100; // 0x0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphLogger* m_FrameInformationLogger; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphDebugParams* m_RenderGraphDebug; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::RendererList>* m_ActiveRendererLists; // 0x20
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphLogger* m_ResourceLogger; // 0x28
		::UnityEngine::Rendering::RTHandle* m_CurrentBackbuffer; // 0x30
		::UnityEngine::Rendering::DynamicArray_1<::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListResource>* m_RendererListResources; // 0x38
		::Il2CppArray<::System::Object*>* m_RenderGraphResources; // 0x40
		::System::Int32 m_CurrentFrameIndex; // 0x48
		::System::Int32 m_ExecutionCount; // 0x4C

		::System::Void _ctor(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphDebugParams* B8962D0951629FC6, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphLogger* EE1CDA898D2AC6A0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphDebugParams*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphLogger*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY__CTOR_OFFSET))(this, B8962D0951629FC6, EE1CDA898D2AC6A0);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY__CTOR_1_OFFSET))(this);
		}

		::System::Void PurgeUnusedGraphicsResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_PURGEUNUSEDGRAPHICSRESOURCES_OFFSET))(this);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CLEANUP_OFFSET))(this);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle CreateRendererList(::UnityEngine::Rendering::RendererUtils::RendererListDesc& A647DED12DEDADCB)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle(*)(::PVOID, ::UnityEngine::Rendering::RendererUtils::RendererListDesc&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATERENDERERLIST_OFFSET))(this, A647DED12DEDADCB);
		}

		::System::Boolean IsRenderGraphResourceImported(::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle& F60224A0BF10C6B4)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_ISRENDERGRAPHRESOURCEIMPORTED_OFFSET))(this, F60224A0BF10C6B4);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle ImportTexture(::UnityEngine::Rendering::RTHandle* AC56E011A0135032)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_IMPORTTEXTURE_OFFSET))(this, AC56E011A0135032);
		}

		::System::Void BeginExecute(::System::Int32 A16B216D440E0E87)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_BEGINEXECUTE_OFFSET))(this, A16B216D440E0E87);
		}

		::System::Void ReleaseTextureCallback(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B6B1EF9EE184DA03, ::UnityEngine::Experimental::Rendering::RenderGraphModule::IRenderGraphResource* F60224A0BF10C6B4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::IRenderGraphResource*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RELEASETEXTURECALLBACK_OFFSET))(this, B6B1EF9EE184DA03, F60224A0BF10C6B4);
		}

		::System::Void CreateTextureCallback(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B6B1EF9EE184DA03, ::UnityEngine::Experimental::Rendering::RenderGraphModule::IRenderGraphResource* F60224A0BF10C6B4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::IRenderGraphResource*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATETEXTURECALLBACK_OFFSET))(this, B6B1EF9EE184DA03, F60224A0BF10C6B4);
		}

		::System::Boolean IsRenderGraphResourceShared(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceType F001312809ED3B48, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceType, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_ISRENDERGRAPHRESOURCESHARED_OFFSET))(this, F001312809ED3B48, A49D34EC4D431153);
		}

		::System::Void ReleaseSharedTexture(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle B8D498C47B287F78)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RELEASESHAREDTEXTURE_OFFSET))(this, B8D498C47B287F78);
		}

		::System::String* GetRenderGraphResourceName(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceType F001312809ED3B48, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceType, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETRENDERGRAPHRESOURCENAME_OFFSET))(this, F001312809ED3B48, A49D34EC4D431153);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle CreateTexture(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc& A647DED12DEDADCB, ::System::Int32 B18E9F087286051D)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATETEXTURE_OFFSET))(this, A647DED12DEDADCB, B18E9F087286051D);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle ImportComputeBuffer(::UnityEngine::ComputeBuffer* A7C00066BEC3E14E)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle(*)(::PVOID, ::UnityEngine::ComputeBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_IMPORTCOMPUTEBUFFER_OFFSET))(this, A7C00066BEC3E14E);
		}

		::System::Boolean IsRenderGraphResourceImported_1(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceType F001312809ED3B48, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceType, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_ISRENDERGRAPHRESOURCEIMPORTED_1_OFFSET))(this, F001312809ED3B48, A49D34EC4D431153);
		}

		::System::Void EndExecute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_ENDEXECUTE_OFFSET))(this);
		}

		::System::Void IncrementWriteCount(::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle& F60224A0BF10C6B4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_INCREMENTWRITECOUNT_OFFSET))(this, F60224A0BF10C6B4);
		}

		::System::Boolean TextureNeedsFallback(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_TEXTURENEEDSFALLBACK_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle ImportBackbuffer(::UnityEngine::Rendering::RenderTargetIdentifier AC56E011A0135032)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_IMPORTBACKBUFFER_OFFSET))(this, AC56E011A0135032);
		}

		::System::Void ValidateComputeBufferDesc(::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferDesc& A647DED12DEDADCB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferDesc&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_VALIDATECOMPUTEBUFFERDESC_OFFSET))(this, A647DED12DEDADCB);
		}

		::System::Void BeginRenderGraph(::System::Int32 E43437E2CB625378)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_BEGINRENDERGRAPH_OFFSET))(this, E43437E2CB625378);
		}

		::System::Void CreateRendererLists(::System::Collections::Generic::List_1<::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle>* FB63154A1EEA5AA2, ::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::System::Boolean F9D2824394B29D2C, ::System::Boolean F1F3EFE8F4943D8A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle>*, ::UnityEngine::Rendering::ScriptableRenderContext, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATERENDERERLISTS_OFFSET))(this, FB63154A1EEA5AA2, EFF8DE3240CAF48C, F9D2824394B29D2C, F1F3EFE8F4943D8A);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureResource* GetTextureResource(::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle& E60C781D5FF2FD9B)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureResource*(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETTEXTURERESOURCE_OFFSET))(this, E60C781D5FF2FD9B);
		}

		static ::System::Void set_current(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_SET_CURRENT_OFFSET))(E195662459BB85EA);
		}

		::UnityEngine::Rendering::RendererList GetRendererList(::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle& E60C781D5FF2FD9B)
		{
			return ((::UnityEngine::Rendering::RendererList(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETRENDERERLIST_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void CheckHandleValidity(::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle& F60224A0BF10C6B4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CHECKHANDLEVALIDITY_OFFSET))(this, F60224A0BF10C6B4);
		}

		::System::Int32 GetTextureResourceCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETTEXTURERESOURCECOUNT_OFFSET))(this);
		}

		::System::Void ValidateRendererListDesc(::UnityEngine::Rendering::RendererUtils::RendererListDesc& A647DED12DEDADCB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RendererUtils::RendererListDesc&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_VALIDATERENDERERLISTDESC_OFFSET))(this, A647DED12DEDADCB);
		}

		::System::Boolean IsRendererListCreated(::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle& F60224A0BF10C6B4)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_ISRENDERERLISTCREATED_OFFSET))(this, F60224A0BF10C6B4);
		}

		::System::Void Clear(::System::Boolean EB145237AA5B4D27)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CLEAR_OFFSET))(this, EB145237AA5B4D27);
		}

		::System::Void ReleasePooledResource(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B6B1EF9EE184DA03, ::System::Int32 F001312809ED3B48, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RELEASEPOOLEDRESOURCE_OFFSET))(this, B6B1EF9EE184DA03, F001312809ED3B48, A49D34EC4D431153);
		}

		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry* get_current()
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GET_CURRENT_OFFSET))();
		}

		::System::Void ReleasePooledResource_1(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B6B1EF9EE184DA03, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_RELEASEPOOLEDRESOURCE_1_OFFSET))(this, B6B1EF9EE184DA03, E60C781D5FF2FD9B);
		}

		::System::Void ValidateTextureDesc(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc& A647DED12DEDADCB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_VALIDATETEXTUREDESC_OFFSET))(this, A647DED12DEDADCB);
		}

		::System::Void UpdateSharedResourceLastFrameIndex(::System::Int32 F001312809ED3B48, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_UPDATESHAREDRESOURCELASTFRAMEINDEX_OFFSET))(this, F001312809ED3B48, A49D34EC4D431153);
		}

		::System::Void CreatePooledResource(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B6B1EF9EE184DA03, ::System::Int32 F001312809ED3B48, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATEPOOLEDRESOURCE_OFFSET))(this, B6B1EF9EE184DA03, F001312809ED3B48, A49D34EC4D431153);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc GetTextureResourceDesc(::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle& E60C781D5FF2FD9B)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETTEXTURERESOURCEDESC_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Int32 GetResourceCount(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceType F001312809ED3B48)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceType))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETRESOURCECOUNT_OFFSET))(this, F001312809ED3B48);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle CreateComputeBuffer(::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferDesc& A647DED12DEDADCB, ::System::Int32 B18E9F087286051D)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferDesc&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATECOMPUTEBUFFER_OFFSET))(this, A647DED12DEDADCB, B18E9F087286051D);
		}

		::System::Boolean IsGraphicsResourceCreated(::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle& F60224A0BF10C6B4)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_ISGRAPHICSRESOURCECREATED_OFFSET))(this, F60224A0BF10C6B4);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferDesc GetComputeBufferResourceDesc(::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle& E60C781D5FF2FD9B)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferDesc(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETCOMPUTEBUFFERRESOURCEDESC_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void LogResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_LOGRESOURCES_OFFSET))(this);
		}

		::UnityEngine::Rendering::RTHandle* GetTexture(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& E60C781D5FF2FD9B)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETTEXTURE_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::String* GetRenderGraphResourceName_1(::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle& F60224A0BF10C6B4)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETRENDERGRAPHRESOURCENAME_1_OFFSET))(this, F60224A0BF10C6B4);
		}

		::System::Int32 GetRenderGraphResourceTransientIndex(::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle& F60224A0BF10C6B4)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETRENDERGRAPHRESOURCETRANSIENTINDEX_OFFSET))(this, F60224A0BF10C6B4);
		}

		::System::Void FlushLogs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_FLUSHLOGS_OFFSET))(this);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferResource* GetComputeBufferResource(::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle& E60C781D5FF2FD9B)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferResource*(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETCOMPUTEBUFFERRESOURCE_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle CreateSharedTexture(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc& A647DED12DEDADCB, ::System::Boolean B1585BAEA75D52F4)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATESHAREDTEXTURE_OFFSET))(this, A647DED12DEDADCB, B1585BAEA75D52F4);
		}

		::System::Void CheckHandleValidity_1(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceType F001312809ED3B48, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceType, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CHECKHANDLEVALIDITY_1_OFFSET))(this, F001312809ED3B48, A49D34EC4D431153);
		}

		::System::Int32 GetComputeBufferResourceCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETCOMPUTEBUFFERRESOURCECOUNT_OFFSET))(this);
		}

		::System::Void RefreshSharedTextureDesc(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle B8D498C47B287F78, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc& A647DED12DEDADCB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_REFRESHSHAREDTEXTUREDESC_OFFSET))(this, B8D498C47B287F78, A647DED12DEDADCB);
		}

		::UnityEngine::ComputeBuffer* GetComputeBuffer(::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle& E60C781D5FF2FD9B)
		{
			return ((::UnityEngine::ComputeBuffer*(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_GETCOMPUTEBUFFER_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void CreatePooledResource_1(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B6B1EF9EE184DA03, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_CREATEPOOLEDRESOURCE_1_OFFSET))(this, B6B1EF9EE184DA03, E60C781D5FF2FD9B);
		}

		::System::Void ManageSharedRenderGraphResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHRESOURCEREGISTRY_MANAGESHAREDRENDERGRAPHRESOURCES_OFFSET))(this);
		}
	};
}
