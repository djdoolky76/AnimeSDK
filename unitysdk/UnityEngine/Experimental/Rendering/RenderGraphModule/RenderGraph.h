#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/AsyncPhysicsMode.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RendererListHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/ComputeBufferDesc.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/ComputeBufferHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphDebugData_ResourceDebugData.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphExecution.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphParameters.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraph_CompiledPassInfo.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraph_CompiledResourceInfo.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureDesc.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/RendererUtils/RendererListDesc.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphDebugData; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphDebugParams; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphDefaultResources; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphLogger; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphObjectPool; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphPass; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphResourceRegistry; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph_OnExecutionRegisteredDelegate; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph_OnGraphRegisteredDelegate; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class DebugUI_Panel; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering { template <typename T> class DynamicArray_1; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ADD_ONEXECUTIONREGISTERED_OFFSET UNITYSDK_OFFSET(0x14CE2D20)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ADD_ONEXECUTIONUNREGISTERED_OFFSET UNITYSDK_OFFSET(0x14CD7390)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ADD_ONGRAPHREGISTERED_OFFSET UNITYSDK_OFFSET(0x14CD6560)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ADD_ONGRAPHUNREGISTERED_OFFSET UNITYSDK_OFFSET(0x14CD4400)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ALLOCATECULLEDPASSRESOURCES_OFFSET UNITYSDK_OFFSET(0x14CD4650)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ARERENDERERLISTSEMPTY_OFFSET UNITYSDK_OFFSET(0x14CDCE40)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_BEGINPROFILINGSAMPLER_OFFSET UNITYSDK_OFFSET(0x14CAE1E0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CANEXECUTENATIVEPASS_OFFSET UNITYSDK_OFFSET(0x14CD6920)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CLEANUPDEBUGDATA_OFFSET UNITYSDK_OFFSET(0x14CDDE20)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CLEANUP_OFFSET UNITYSDK_OFFSET(0x14CDD860)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CLEARCOMPILEDGRAPH_OFFSET UNITYSDK_OFFSET(0x14CDD920)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CLEARRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14CD7460)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_COLLECTGPUPASSTIMINGS_OFFSET UNITYSDK_OFFSET(0x14CD6D20)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_COMPILEPASSIMMEDIATLY_OFFSET UNITYSDK_OFFSET(0x14CDA9F0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_COMPILERENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14CD7210)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_COUNTREFERENCES_OFFSET UNITYSDK_OFFSET(0x14CD7BC0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CREATECOMPUTEBUFFER_1_OFFSET UNITYSDK_OFFSET(0x14CE1780)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CREATECOMPUTEBUFFER_OFFSET UNITYSDK_OFFSET(0x14CD6510)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CREATERENDERERLISTS_OFFSET UNITYSDK_OFFSET(0x14CD76D0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CREATERENDERERLIST_OFFSET UNITYSDK_OFFSET(0x14CD7070)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CREATESHAREDTEXTURE_OFFSET UNITYSDK_OFFSET(0x14CDCCC0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CREATETEXTUREIFINVALID_OFFSET UNITYSDK_OFFSET(0x14CDD0F0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CREATETEXTURE_1_OFFSET UNITYSDK_OFFSET(0x14CDCB70)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CREATETEXTURE_OFFSET UNITYSDK_OFFSET(0x14CD64B0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CULLRENDERERLISTS_OFFSET UNITYSDK_OFFSET(0x14CD8E20)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CULLUNUSEDPASSES_OFFSET UNITYSDK_OFFSET(0x14CD8710)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ENDFRAME_OFFSET UNITYSDK_OFFSET(0x14CDCBC0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ENDPROFILINGSAMPLER_OFFSET UNITYSDK_OFFSET(0x14CAE500)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_EXECUTECOMPILEDPASS_OFFSET UNITYSDK_OFFSET(0x14CD6070)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_EXECUTENATIVEPASSGROUP_OFFSET UNITYSDK_OFFSET(0x14CD5490)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_EXECUTEPASSIMMEDIATLY_OFFSET UNITYSDK_OFFSET(0x14CDA9C0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_EXECUTERENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14CD6600)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14CB5380)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_FINDTEXTUREPRODUCER_OFFSET UNITYSDK_OFFSET(0x14CD5040)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GENERATEDEBUGDATA_OFFSET UNITYSDK_OFFSET(0x14CE17B0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETCOMPILEDPASSINFOS_OFFSET UNITYSDK_OFFSET(0x14CDD9F0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETCOMPUTEBUFFERDESC_OFFSET UNITYSDK_OFFSET(0x14CD7430)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETDEBUGDATA_OFFSET UNITYSDK_OFFSET(0x14CDA2E0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETDEFAULTPROFILINGSAMPLER_OFFSET UNITYSDK_OFFSET(0x14CDD1D0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETFIRSTVALIDCONSUMERINDEX_OFFSET UNITYSDK_OFFSET(0x14CD4F30)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETFIRSTVALIDWRITEINDEX_OFFSET UNITYSDK_OFFSET(0x14CD63F0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETIMPORTEDFALLBACK_OFFSET UNITYSDK_OFFSET(0x14CD5120)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETLATESTPRODUCERINDEX_OFFSET UNITYSDK_OFFSET(0x14CD42E0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETLATESTVALIDREADINDEX_OFFSET UNITYSDK_OFFSET(0x14CDA900)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETLATESTVALIDWRITEINDEX_OFFSET UNITYSDK_OFFSET(0x14CD72D0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETREGISTEREDRENDERGRAPHS_OFFSET UNITYSDK_OFFSET(0x14CDD0C0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETTEXTUREDESC_OFFSET UNITYSDK_OFFSET(0x14CDD690)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GET_ASYNCPHYSICSMODE_OFFSET UNITYSDK_OFFSET(0x14CD7040)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GET_ASYNCPHYSICSSIMULATEINFLIGHT_OFFSET UNITYSDK_OFFSET(0x14CDD780)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GET_DEFAULTRESOURCES_OFFSET UNITYSDK_OFFSET(0x14CDB5A0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GET_GPUPASSTIMINGS_OFFSET UNITYSDK_OFFSET(0x14CDD850)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GET_GPUTIMINGENABLED_OFFSET UNITYSDK_OFFSET(0x14CD64A0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GET_NAME_OFFSET UNITYSDK_OFFSET(0x14CE2E20)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GET_REQUIREDEBUGDATA_OFFSET UNITYSDK_OFFSET(0x14CD4620)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_IMPORTBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x14CDDA00)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_IMPORTCOMPUTEBUFFER_OFFSET UNITYSDK_OFFSET(0x14CDD2A0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_IMPORTTEXTURE_OFFSET UNITYSDK_OFFSET(0x14CDD1B0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_INITIALIZECOMPILATIONDATA_OFFSET UNITYSDK_OFFSET(0x14CD7810)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_INITRESOURCEINFOSDATA_OFFSET UNITYSDK_OFFSET(0x14CDBFA0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_INVALIDATECONTEXT_OFFSET UNITYSDK_OFFSET(0x14CDC9A0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_LOGCULLEDPASSES_OFFSET UNITYSDK_OFFSET(0x14CDDA40)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_LOGFRAMEINFORMATION_OFFSET UNITYSDK_OFFSET(0x14CD70E0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_LOGRENDERERLISTSCREATION_OFFSET UNITYSDK_OFFSET(0x14CD44A0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_LOGRENDERPASSBEGIN_OFFSET UNITYSDK_OFFSET(0x14CDC360)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ONPASSADDED_OFFSET UNITYSDK_OFFSET(0x14CDDFB0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_POSTRENDERPASSEXECUTE_OFFSET UNITYSDK_OFFSET(0x14CDC6F0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_PRERENDERPASSEXECUTE_OFFSET UNITYSDK_OFFSET(0x14CDB5B0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_PRERENDERPASSSETRENDERTARGETS_OFFSET UNITYSDK_OFFSET(0x14CDB940)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RECORDANDEXECUTE_OFFSET UNITYSDK_OFFSET(0x14CDD2C0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_REFRESHSHAREDTEXTUREDESC_OFFSET UNITYSDK_OFFSET(0x14CDD0A0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_REGISTERDEBUG_OFFSET UNITYSDK_OFFSET(0x14CE2DF0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RELEASEIMMEDIATEMODERESOURCES_OFFSET UNITYSDK_OFFSET(0x14CE2E90)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RELEASESHAREDTEXTURE_OFFSET UNITYSDK_OFFSET(0x14CDC2D0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_REMOVE_ONEXECUTIONREGISTERED_OFFSET UNITYSDK_OFFSET(0x14CDC230)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_REMOVE_ONEXECUTIONUNREGISTERED_OFFSET UNITYSDK_OFFSET(0x14CDD7B0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_REMOVE_ONGRAPHREGISTERED_OFFSET UNITYSDK_OFFSET(0x14CD4580)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_REMOVE_ONGRAPHUNREGISTERED_OFFSET UNITYSDK_OFFSET(0x14CD7560)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_SET_ASYNCPHYSICSMODE_OFFSET UNITYSDK_OFFSET(0x14CE2E30)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_SET_ASYNCPHYSICSSIMULATEINFLIGHT_OFFSET UNITYSDK_OFFSET(0x14CD64E0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_SET_GPUTIMINGENABLED_OFFSET UNITYSDK_OFFSET(0x14CDC9F0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_SET_NAME_OFFSET UNITYSDK_OFFSET(0x14CDD910)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_SET_REQUIREDEBUGDATA_OFFSET UNITYSDK_OFFSET(0x14CE2DC0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_TRYCULLPASSATINDEX_OFFSET UNITYSDK_OFFSET(0x14CDD6C0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_UNREGISTERDEBUG_OFFSET UNITYSDK_OFFSET(0x14CE2E60)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_UPDATEIMPORTEDRESOURCELIFETIME_OFFSET UNITYSDK_OFFSET(0x14CD7600)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_UPDATEPASSSYNCHRONIZATION_OFFSET UNITYSDK_OFFSET(0x14CDCE20)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_UPDATERESOURCEALLOCATIONANDSYNCHRONIZATION_OFFSET UNITYSDK_OFFSET(0x14CD8F10)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_UPDATERESOURCESYNCHRONIZATION_OFFSET UNITYSDK_OFFSET(0x14CDCD50)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CDC030)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH__CTOR_OFFSET UNITYSDK_OFFSET(0x14CDA320)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraph_TypeDefinitionIndex = 54435;

	class RenderGraph : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_countReferencesSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(RenderGraph_TypeDefinitionIndex)->GetStaticField(0x281B8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_recordAndExecuteSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(RenderGraph_TypeDefinitionIndex)->GetStaticField(0x281C0, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_cullUnusedPassesSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(RenderGraph_TypeDefinitionIndex)->GetStaticField(0x281C8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_physicsSimulateFinishSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(RenderGraph_TypeDefinitionIndex)->GetStaticField(0x281D0, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_OnGraphRegisteredDelegate** StaticGet_onGraphRegistered()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_OnGraphRegisteredDelegate**)Il2CppClass::FromTypeDefinitionIndex(RenderGraph_TypeDefinitionIndex)->GetStaticField(0x281D8, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*>** StaticGet_s_RegisteredGraphs()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*>**)Il2CppClass::FromTypeDefinitionIndex(RenderGraph_TypeDefinitionIndex)->GetStaticField(0x281E0, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_OnExecutionRegisteredDelegate** StaticGet_onExecutionUnregistered()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_OnExecutionRegisteredDelegate**)Il2CppClass::FromTypeDefinitionIndex(RenderGraph_TypeDefinitionIndex)->GetStaticField(0x281E8, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_OnGraphRegisteredDelegate** StaticGet_onGraphUnregistered()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_OnGraphRegisteredDelegate**)Il2CppClass::FromTypeDefinitionIndex(RenderGraph_TypeDefinitionIndex)->GetStaticField(0x281F0, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_createRendererListsSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(RenderGraph_TypeDefinitionIndex)->GetStaticField(0x281F8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_initializeCompilationDataSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(RenderGraph_TypeDefinitionIndex)->GetStaticField(0x28200, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_OnExecutionRegisteredDelegate** StaticGet_onExecutionRegistered()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_OnExecutionRegisteredDelegate**)Il2CppClass::FromTypeDefinitionIndex(RenderGraph_TypeDefinitionIndex)->GetStaticField(0x28208, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_physicsFetchResultsSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(RenderGraph_TypeDefinitionIndex)->GetStaticField(0x28210, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_cullRendererListsSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(RenderGraph_TypeDefinitionIndex)->GetStaticField(0x28218, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_updateResourceAllocationAndSynchronization()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(RenderGraph_TypeDefinitionIndex)->GetStaticField(0x28220, 2);
		}
		static ::System::Int32* StaticGet_kMaxMRTCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RenderGraph_TypeDefinitionIndex)->GetStaticField(0xAA00, 1);
		}
		static ::System::Boolean* StaticGet__requireDebugData_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(RenderGraph_TypeDefinitionIndex)->GetStaticField(0xAA04, 1);
		}
		static ::System::Boolean* StaticGet__AsyncPhysicsSimulateInFlight_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(RenderGraph_TypeDefinitionIndex)->GetStaticField(0xAA05, 1);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::AsyncPhysicsMode* StaticGet__AsyncPhysicsMode_k__BackingField()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::AsyncPhysicsMode*)Il2CppClass::FromTypeDefinitionIndex(RenderGraph_TypeDefinitionIndex)->GetStaticField(0xAA08, 1);
		}
		::System::Collections::Generic::HashSet_1<::UnityEngine::Rendering::ProfilingSampler*>* m_EnabledSamplers; // 0x10
		::System::String* _name_k__BackingField; // 0x18
		::System::String* m_CurrentExecutionName; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphPass*>* m_RenderPasses; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle>* m_RendererLists; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Rendering::ProfilingSampler*>* m_DefaultProfilingSamplers; // 0x38
		::UnityEngine::Rendering::DynamicArray_1<::System::Object*>* m_CompiledPassInfos; // 0x40
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphDebugParams* m_DebugParameters; // 0x48
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphLogger* m_FrameInformationLogger; // 0x50
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphDefaultResources* m_DefaultResources; // 0x58
		::System::Collections::Generic::Stack_1<::System::Int32>* m_CullingStack; // 0x60
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* m_RenderGraphContext; // 0x68
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphResourceRegistry* m_Resources; // 0x70
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphDebugData*>* m_DebugData; // 0x78
		::Il2CppArray<::UnityEngine::Rendering::DynamicArray_1<::System::Object*>*>* m_CompiledResourcesInfos; // 0x80
		::Il2CppArray<::System::Collections::Generic::List_1<::System::Int32>*>* m_ImmediateModeResourceList; // 0x88
		::System::Collections::Generic::List_1<::System::Object*>* m_GpuPassTimings; // 0x90
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphObjectPool* m_RenderGraphPool; // 0x98
		::UnityEngine::Rendering::CommandBuffer* m_PreviousCommandBuffer; // 0xA0
		::System::Int32 m_GpuTimingLastFrame; // 0xA8
		::System::Boolean m_RendererListCulling; // 0xAC
		::System::Byte _padding0[0x3];
		::System::Int32 m_CurrentImmediatePassIndex; // 0xB0
		::System::Boolean m_HasRenderGraphBegun; // 0xB4
		::System::Boolean m_ExecutionExceptionWasRaised; // 0xB5
		::System::Boolean m_GpuTimingEnabled; // 0xB6
		::System::Boolean m_ManualBRGResourcesUpdate; // 0xB7
		::System::Int32 m_CurrentFrameIndex; // 0xB8
		::System::Int32 m_ExecutionCount; // 0xBC

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH__CCTOR_OFFSET))();
		}

		::System::Int32 GetLatestProducerIndex(::System::Int32 A49A55C10B2E1BEE, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledResourceInfo& B3024CD6CFE45067)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledResourceInfo&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETLATESTPRODUCERINDEX_OFFSET))(this, A49A55C10B2E1BEE, B3024CD6CFE45067);
		}

		static ::System::Void add_onGraphUnregistered(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_OnGraphRegisteredDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_OnGraphRegisteredDelegate*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ADD_ONGRAPHUNREGISTERED_OFFSET))(E195662459BB85EA);
		}

		::System::Void LogRendererListsCreation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_LOGRENDERERLISTSCREATION_OFFSET))(this);
		}

		static ::System::Void remove_onGraphRegistered(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_OnGraphRegisteredDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_OnGraphRegisteredDelegate*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_REMOVE_ONGRAPHREGISTERED_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean get_requireDebugData()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GET_REQUIREDEBUGDATA_OFFSET))();
		}

		::System::Void AllocateCulledPassResources(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledPassInfo& EFDAEADDA0423132, ::System::Int32 A49A55C10B2E1BEE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledPassInfo&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ALLOCATECULLEDPASSRESOURCES_OFFSET))(this, EFDAEADDA0423132, A49A55C10B2E1BEE);
		}

		::System::Boolean ExecuteNativePassGroup(::System::Int32 B2F74ABFCB1811C7, ::System::Int32 F431C7B1A6BE8FAA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_EXECUTENATIVEPASSGROUP_OFFSET))(this, B2F74ABFCB1811C7, F431C7B1A6BE8FAA);
		}

		::System::Int32 GetFirstValidWriteIndex(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledResourceInfo& B3024CD6CFE45067)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledResourceInfo&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETFIRSTVALIDWRITEINDEX_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Boolean get_gpuTimingEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GET_GPUTIMINGENABLED_OFFSET))(this);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle CreateTexture(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc& A647DED12DEDADCB)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CREATETEXTURE_OFFSET))(this, A647DED12DEDADCB);
		}

		static ::System::Void set_AsyncPhysicsSimulateInFlight(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_SET_ASYNCPHYSICSSIMULATEINFLIGHT_OFFSET))(E195662459BB85EA);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle CreateComputeBuffer(::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle& A7C00066BEC3E14E)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CREATECOMPUTEBUFFER_OFFSET))(this, A7C00066BEC3E14E);
		}

		static ::System::Void add_onGraphRegistered(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_OnGraphRegisteredDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_OnGraphRegisteredDelegate*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ADD_ONGRAPHREGISTERED_OFFSET))(E195662459BB85EA);
		}

		::System::Void ExecuteRenderGraph()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_EXECUTERENDERGRAPH_OFFSET))(this);
		}

		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::AsyncPhysicsMode get_AsyncPhysicsMode()
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::AsyncPhysicsMode(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GET_ASYNCPHYSICSMODE_OFFSET))();
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle CreateRendererList(::UnityEngine::Rendering::RendererUtils::RendererListDesc& A647DED12DEDADCB)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle(*)(::PVOID, ::UnityEngine::Rendering::RendererUtils::RendererListDesc&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CREATERENDERERLIST_OFFSET))(this, A647DED12DEDADCB);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_EXECUTE_OFFSET))(this);
		}

		::System::Int32 GetLatestValidWriteIndex(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledResourceInfo& B3024CD6CFE45067)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledResourceInfo&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETLATESTVALIDWRITEINDEX_OFFSET))(this, B3024CD6CFE45067);
		}

		static ::System::Void add_onExecutionUnregistered(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_OnExecutionRegisteredDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_OnExecutionRegisteredDelegate*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ADD_ONEXECUTIONUNREGISTERED_OFFSET))(E195662459BB85EA);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferDesc GetComputeBufferDesc(::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle& A7C00066BEC3E14E)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferDesc(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETCOMPUTEBUFFERDESC_OFFSET))(this, A7C00066BEC3E14E);
		}

		::System::Void ClearRenderPasses()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CLEARRENDERPASSES_OFFSET))(this);
		}

		static ::System::Void remove_onGraphUnregistered(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_OnGraphRegisteredDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_OnGraphRegisteredDelegate*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_REMOVE_ONGRAPHUNREGISTERED_OFFSET))(E195662459BB85EA);
		}

		::System::Void UpdateImportedResourceLifeTime(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphDebugData_ResourceDebugData& AB86B43DFE29D347, ::System::Collections::Generic::List_1<::System::Int32>* EF797A0F56300B63)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphDebugData_ResourceDebugData&, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_UPDATEIMPORTEDRESOURCELIFETIME_OFFSET))(this, AB86B43DFE29D347, EF797A0F56300B63);
		}

		::System::Void CreateRendererLists()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CREATERENDERERLISTS_OFFSET))(this);
		}

		::System::Void CompileRenderGraph()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_COMPILERENDERGRAPH_OFFSET))(this);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphDebugData* GetDebugData(::System::String* E7104E18C255F5E5)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphDebugData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETDEBUGDATA_OFFSET))(this, E7104E18C255F5E5);
		}

		::System::Void BeginProfilingSampler(::UnityEngine::Rendering::ProfilingSampler* E125C78B41575D2B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProfilingSampler*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_BEGINPROFILINGSAMPLER_OFFSET))(this, E125C78B41575D2B);
		}

		::System::Int32 GetLatestValidReadIndex(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledResourceInfo& B3024CD6CFE45067)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledResourceInfo&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETLATESTVALIDREADINDEX_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void ExecutePassImmediatly(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphPass* AC63F4234E5AC364)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphPass*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_EXECUTEPASSIMMEDIATLY_OFFSET))(this, AC63F4234E5AC364);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphDefaultResources* get_defaultResources()
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphDefaultResources*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GET_DEFAULTRESOURCES_OFFSET))(this);
		}

		::System::Void PreRenderPassExecute(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledPassInfo& EFDAEADDA0423132, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B6B1EF9EE184DA03)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledPassInfo&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_PRERENDERPASSEXECUTE_OFFSET))(this, EFDAEADDA0423132, B6B1EF9EE184DA03);
		}

		::System::Void PreRenderPassSetRenderTargets(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledPassInfo& EFDAEADDA0423132, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B6B1EF9EE184DA03)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledPassInfo&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_PRERENDERPASSSETRENDERTARGETS_OFFSET))(this, EFDAEADDA0423132, B6B1EF9EE184DA03);
		}

		::System::Void InitResourceInfosData(::UnityEngine::Rendering::DynamicArray_1<::System::Object*>* BD552CCCC4D69250, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::DynamicArray_1<::System::Object*>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_INITRESOURCEINFOSDATA_OFFSET))(this, BD552CCCC4D69250, A8641AFB2F850245);
		}

		static ::System::Void remove_onExecutionRegistered(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_OnExecutionRegisteredDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_OnExecutionRegisteredDelegate*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_REMOVE_ONEXECUTIONREGISTERED_OFFSET))(E195662459BB85EA);
		}

		::System::Void ReleaseSharedTexture(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle B8D498C47B287F78)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RELEASESHAREDTEXTURE_OFFSET))(this, B8D498C47B287F78);
		}

		::System::Void InitializeCompilationData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_INITIALIZECOMPILATIONDATA_OFFSET))(this);
		}

		::System::Void ExecuteCompiledPass(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledPassInfo& EFDAEADDA0423132, ::System::Int32 A49A55C10B2E1BEE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledPassInfo&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_EXECUTECOMPILEDPASS_OFFSET))(this, EFDAEADDA0423132, A49A55C10B2E1BEE);
		}

		::System::Void InvalidateContext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_INVALIDATECONTEXT_OFFSET))(this);
		}

		::System::Void set_gpuTimingEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_SET_GPUTIMINGENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle CreateTexture_1(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle B8D498C47B287F78)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CREATETEXTURE_1_OFFSET))(this, B8D498C47B287F78);
		}

		::System::Void EndFrame()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ENDFRAME_OFFSET))(this);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle CreateSharedTexture(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc& A647DED12DEDADCB, ::System::Boolean B1585BAEA75D52F4)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CREATESHAREDTEXTURE_OFFSET))(this, A647DED12DEDADCB, B1585BAEA75D52F4);
		}

		::System::Void UpdateResourceSynchronization(::System::Int32& FEC09FA974C50819, ::System::Int32& AF20EA8C35E586BE, ::System::Int32 BE33493571B32D03, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledResourceInfo& B0693192753DA232)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32&, ::System::Int32&, ::System::Int32, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledResourceInfo&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_UPDATERESOURCESYNCHRONIZATION_OFFSET))(this, FEC09FA974C50819, AF20EA8C35E586BE, BE33493571B32D03, B0693192753DA232);
		}

		::System::Boolean AreRendererListsEmpty(::System::Collections::Generic::List_1<::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle>* FB63154A1EEA5AA2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle>*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ARERENDERERLISTSEMPTY_OFFSET))(this, FB63154A1EEA5AA2);
		}

		::System::Void RefreshSharedTextureDesc(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E60C781D5FF2FD9B, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc& A647DED12DEDADCB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_REFRESHSHAREDTEXTUREDESC_OFFSET))(this, E60C781D5FF2FD9B, A647DED12DEDADCB);
		}

		::System::Void LogRenderPassBegin(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledPassInfo& EFDAEADDA0423132)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledPassInfo&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_LOGRENDERPASSBEGIN_OFFSET))(this, EFDAEADDA0423132);
		}

		static ::System::Collections::Generic::List_1<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*>* GetRegisteredRenderGraphs()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETREGISTEREDRENDERGRAPHS_OFFSET))();
		}

		::System::Void CreateTextureIfInvalid(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc& A647DED12DEDADCB, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& B8D498C47B287F78)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CREATETEXTUREIFINVALID_OFFSET))(this, A647DED12DEDADCB, B8D498C47B287F78);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle ImportTexture(::UnityEngine::Rendering::RTHandle* AC56E011A0135032)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_IMPORTTEXTURE_OFFSET))(this, AC56E011A0135032);
		}

		::System::Void CollectGpuPassTimings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_COLLECTGPUPASSTIMINGS_OFFSET))(this);
		}

		::System::Boolean CanExecuteNativePass(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CANEXECUTENATIVEPASS_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::Rendering::ProfilingSampler* GetDefaultProfilingSampler(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Rendering::ProfilingSampler*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETDEFAULTPROFILINGSAMPLER_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle ImportComputeBuffer(::UnityEngine::ComputeBuffer* A7C00066BEC3E14E)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle(*)(::PVOID, ::UnityEngine::ComputeBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_IMPORTCOMPUTEBUFFER_OFFSET))(this, A7C00066BEC3E14E);
		}

		::System::Boolean GetImportedFallback(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc A647DED12DEDADCB, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& B3833554704017BC)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETIMPORTEDFALLBACK_OFFSET))(this, A647DED12DEDADCB, B3833554704017BC);
		}

		::System::Void EndProfilingSampler(::UnityEngine::Rendering::ProfilingSampler* E125C78B41575D2B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProfilingSampler*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ENDPROFILINGSAMPLER_OFFSET))(this, E125C78B41575D2B);
		}

		::System::Void CountReferences()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_COUNTREFERENCES_OFFSET))(this);
		}

		::System::Void LogFrameInformation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_LOGFRAMEINFORMATION_OFFSET))(this);
		}

		::System::Void UpdateResourceAllocationAndSynchronization()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_UPDATERESOURCEALLOCATIONANDSYNCHRONIZATION_OFFSET))(this);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphExecution RecordAndExecute(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphParameters& ADEAA7EFA6EC9F9F)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphExecution(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphParameters&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RECORDANDEXECUTE_OFFSET))(this, ADEAA7EFA6EC9F9F);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc GetTextureDesc(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle B8D498C47B287F78)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETTEXTUREDESC_OFFSET))(this, B8D498C47B287F78);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledPassInfo& CompilePassImmediatly(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphPass* AC63F4234E5AC364)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledPassInfo&(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphPass*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_COMPILEPASSIMMEDIATLY_OFFSET))(this, AC63F4234E5AC364);
		}

		::System::Void CullRendererLists()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CULLRENDERERLISTS_OFFSET))(this);
		}

		static ::System::Boolean get_AsyncPhysicsSimulateInFlight()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GET_ASYNCPHYSICSSIMULATEINFLIGHT_OFFSET))();
		}

		static ::System::Void remove_onExecutionUnregistered(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_OnExecutionRegisteredDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_OnExecutionRegisteredDelegate*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_REMOVE_ONEXECUTIONUNREGISTERED_OFFSET))(E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_gpuPassTimings()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GET_GPUPASSTIMINGS_OFFSET))(this);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CLEANUP_OFFSET))(this);
		}

		::System::Void set_name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 FindTextureProducer(::System::Int32 BA488972BDA62587, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledResourceInfo& B3024CD6CFE45067, ::System::Int32& A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledResourceInfo&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_FINDTEXTUREPRODUCER_OFFSET))(this, BA488972BDA62587, B3024CD6CFE45067, A49D34EC4D431153);
		}

		::System::Void ClearCompiledGraph()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CLEARCOMPILEDGRAPH_OFFSET))(this);
		}

		::UnityEngine::Rendering::DynamicArray_1<::System::Object*>* GetCompiledPassInfos()
		{
			return ((::UnityEngine::Rendering::DynamicArray_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETCOMPILEDPASSINFOS_OFFSET))(this);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle ImportBackbuffer(::UnityEngine::Rendering::RenderTargetIdentifier AC56E011A0135032)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_IMPORTBACKBUFFER_OFFSET))(this, AC56E011A0135032);
		}

		::System::Void LogCulledPasses()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_LOGCULLEDPASSES_OFFSET))(this);
		}

		::System::Void CleanupDebugData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CLEANUPDEBUGDATA_OFFSET))(this);
		}

		::System::Void UpdatePassSynchronization(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledPassInfo& EBBB3A88C2AF4D27, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledPassInfo& E0BD4E35DAE31F35, ::System::Int32 BE33493571B32D03, ::System::Int32 E3C95B45DBF4E0D6, ::System::Int32& A120EDA867F4F009)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledPassInfo&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledPassInfo&, ::System::Int32, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_UPDATEPASSSYNCHRONIZATION_OFFSET))(this, EBBB3A88C2AF4D27, E0BD4E35DAE31F35, BE33493571B32D03, E3C95B45DBF4E0D6, A120EDA867F4F009);
		}

		::System::Void CullUnusedPasses()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CULLUNUSEDPASSES_OFFSET))(this);
		}

		::System::Void OnPassAdded(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphPass* AC63F4234E5AC364)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphPass*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ONPASSADDED_OFFSET))(this, AC63F4234E5AC364);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle CreateComputeBuffer_1(::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferDesc& A647DED12DEDADCB)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferDesc&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_CREATECOMPUTEBUFFER_1_OFFSET))(this, A647DED12DEDADCB);
		}

		::System::Void GenerateDebugData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GENERATEDEBUGDATA_OFFSET))(this);
		}

		static ::System::Void add_onExecutionRegistered(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_OnExecutionRegisteredDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_OnExecutionRegisteredDelegate*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ADD_ONEXECUTIONREGISTERED_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_requireDebugData(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_SET_REQUIREDEBUGDATA_OFFSET))(E195662459BB85EA);
		}

		::System::Void TryCullPassAtIndex(::System::Int32 A49A55C10B2E1BEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_TRYCULLPASSATINDEX_OFFSET))(this, A49A55C10B2E1BEE);
		}

		::System::Void RegisterDebug(::UnityEngine::Rendering::DebugUI_Panel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::DebugUI_Panel*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_REGISTERDEBUG_OFFSET))(this, F67408ECACB668A2);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GET_NAME_OFFSET))(this);
		}

		static ::System::Void set_AsyncPhysicsMode(::UnityEngine::Experimental::Rendering::RenderGraphModule::AsyncPhysicsMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::AsyncPhysicsMode))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_SET_ASYNCPHYSICSMODE_OFFSET))(E195662459BB85EA);
		}

		::System::Void PostRenderPassExecute(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledPassInfo& EFDAEADDA0423132, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B6B1EF9EE184DA03)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledPassInfo&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_POSTRENDERPASSEXECUTE_OFFSET))(this, EFDAEADDA0423132, B6B1EF9EE184DA03);
		}

		::System::Void UnRegisterDebug()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_UNREGISTERDEBUG_OFFSET))(this);
		}

		::System::Int32 GetFirstValidConsumerIndex(::System::Int32 A49A55C10B2E1BEE, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledResourceInfo& B3024CD6CFE45067)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_CompiledResourceInfo&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_GETFIRSTVALIDCONSUMERINDEX_OFFSET))(this, A49A55C10B2E1BEE, B3024CD6CFE45067);
		}

		::System::Void ReleaseImmediateModeResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_RELEASEIMMEDIATEMODERESOURCES_OFFSET))(this);
		}
	};
}
