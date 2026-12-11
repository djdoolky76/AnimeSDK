#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/CameraType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class GraphicsBuffer; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGVERTEXHEATMAP_CALLBACKCOROUTINE_OFFSET UNITYSDK_OFFSET(0x14E43AA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGVERTEXHEATMAP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E43E30)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGVERTEXHEATMAP_EXECUTEUBERPOST_OFFSET UNITYSDK_OFFSET(0x14E43460)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGVERTEXHEATMAP_HASREQUESTS_OFFSET UNITYSDK_OFFSET(0x14E43BA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGVERTEXHEATMAP_RELEASERENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0x14E43050)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGVERTEXHEATMAP_REQUESTVERTEXHEATMAPHISTOGRAM_OFFSET UNITYSDK_OFFSET(0x14E43D80)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGVERTEXHEATMAP_REQUESTVERTEXHEATMAPTEXTURE_OFFSET UNITYSDK_OFFSET(0x14E43AF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGVERTEXHEATMAP_SETDEBUGDATA_OFFSET UNITYSDK_OFFSET(0x14E42730)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGVERTEXHEATMAP_SETUPSHADERPARAMS_OFFSET UNITYSDK_OFFSET(0x14E43BE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGVERTEXHEATMAP_TRYTORECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E42770)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGVERTEXHEATMAP__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E430F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGVERTEXHEATMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x14E431D0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugVertexHeatmap_TypeDefinitionIndex = 47970;

	class DebugVertexHeatmap : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::Vector4>** StaticGet__maxVertexCountPerBins()
		{
			return (::Il2CppArray<::UnityEngine::Vector4>**)Il2CppClass::FromTypeDefinitionIndex(DebugVertexHeatmap_TypeDefinitionIndex)->GetStaticField(0x298B8, 2);
		}
		static ::Il2CppArray<::UnityEngine::Vector4>** StaticGet__colorMeterLists()
		{
			return (::Il2CppArray<::UnityEngine::Vector4>**)Il2CppClass::FromTypeDefinitionIndex(DebugVertexHeatmap_TypeDefinitionIndex)->GetStaticField(0x298C0, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet__histogram()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DebugVertexHeatmap_TypeDefinitionIndex)->GetStaticField(0x298C8, 2);
		}
		static ::Il2CppArray<::System::UInt32>** StaticGet__empties()
		{
			return (::Il2CppArray<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(DebugVertexHeatmap_TypeDefinitionIndex)->GetStaticField(0x298D0, 2);
		}
		static ::System::Int32* StaticGet__VertexHeatmap()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugVertexHeatmap_TypeDefinitionIndex)->GetStaticField(0xB9F8, 1);
		}
		static ::System::Int32* StaticGet__MaxVertexCountPerBins()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugVertexHeatmap_TypeDefinitionIndex)->GetStaticField(0xB9FC, 1);
		}
		static ::System::Int32* StaticGet__VertexHeatmapColorMeterCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugVertexHeatmap_TypeDefinitionIndex)->GetStaticField(0xBA00, 1);
		}
		static ::System::Int32* StaticGet__VertexHeatmapColorMeters()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugVertexHeatmap_TypeDefinitionIndex)->GetStaticField(0xBA04, 1);
		}
		static ::System::Int32* StaticGet__BlockCountPerBinRW()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugVertexHeatmap_TypeDefinitionIndex)->GetStaticField(0xBA08, 1);
		}
		static ::System::Int32* StaticGet__BinCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugVertexHeatmap_TypeDefinitionIndex)->GetStaticField(0xBA0C, 1);
		}
		static ::System::Int32* StaticGet__VertexHeatmapSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugVertexHeatmap_TypeDefinitionIndex)->GetStaticField(0xBA10, 1);
		}
		// static const ::System::Int32 k_MaxBins = 0x20; // 0x0
		// static const ::System::Int32 k_MaxColorMeters = 0xA; // 0x0
		::Il2CppArray<::System::Object*>* debugMeters; // 0x10
		::Il2CppArray<::System::Int32>* debugBins; // 0x18
		::UnityEngine::Vector2 _vertexHeatmapSize; // 0x20
		::UnityEngine::RenderTexture* _vertexHeatmapDebug; // 0x28
		::UnityEngine::RenderTexture* _cameraColor; // 0x30
		::UnityEngine::ComputeShader* _vertexHeatmapCS; // 0x38
		::UnityEngine::GraphicsBuffer* _blockCounterPerBinBuffer; // 0x40
		::System::Collections::Generic::List_1<::System::Action_2<::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*>*>* _renderTextureCallbacks; // 0x48
		::System::Collections::Generic::List_1<::System::Action_2<::Il2CppArray<::System::Int32>*, ::System::Int32>*>* _binCountCallbacks; // 0x50

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGVERTEXHEATMAP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGVERTEXHEATMAP__CTOR_OFFSET))(this);
		}

		::System::Void SetDebugData(::Il2CppArray<::System::Object*>* EE9AFEAB3ED6AA2D, ::Il2CppArray<::System::Int32>* A9E6F637C6275BF0)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGVERTEXHEATMAP_SETDEBUGDATA_OFFSET))(this, EE9AFEAB3ED6AA2D, A9E6F637C6275BF0);
		}

		::System::Void TryToRecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder& FFBFD5E0390522F2, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& A74922C8BD2EF95D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*, ::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGVERTEXHEATMAP_TRYTORECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, FFBFD5E0390522F2, AD7AA10367CB85EB, F8200853BC1864A9, A74922C8BD2EF95D);
		}

		static ::System::Void ReleaseRenderTexture(::UnityEngine::RenderTexture*& F0978CC2AEEE00BC)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTexture*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGVERTEXHEATMAP_RELEASERENDERTEXTURE_OFFSET))(F0978CC2AEEE00BC);
		}

		::System::Void ExecuteUberPost(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::CameraType ADF87FA26C093A06, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle A74922C8BD2EF95D, ::UnityEngine::ComputeShader* B9985E528343AEEE, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::CameraType, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle, ::UnityEngine::ComputeShader*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGVERTEXHEATMAP_EXECUTEUBERPOST_OFFSET))(this, BA7C6ED53DB25D8F, ADF87FA26C093A06, A74922C8BD2EF95D, B9985E528343AEEE, FF234AD3F764F6AB, A729875DF9D84702);
		}

		::System::Void RequestVertexHeatmapTexture(::System::Action_2<::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGVERTEXHEATMAP_REQUESTVERTEXHEATMAPTEXTURE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Boolean HasRequests()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGVERTEXHEATMAP_HASREQUESTS_OFFSET))(this);
		}

		::System::Void SetupShaderParams(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::CameraType ADF87FA26C093A06, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle A74922C8BD2EF95D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::CameraType, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGVERTEXHEATMAP_SETUPSHADERPARAMS_OFFSET))(this, BA7C6ED53DB25D8F, ADF87FA26C093A06, A74922C8BD2EF95D);
		}

		::System::Collections::IEnumerator* CallbackCoroutine()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGVERTEXHEATMAP_CALLBACKCOROUTINE_OFFSET))(this);
		}

		::System::Void RequestVertexHeatmapHistogram(::System::Action_2<::Il2CppArray<::System::Int32>*, ::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::Il2CppArray<::System::Int32>*, ::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGVERTEXHEATMAP_REQUESTVERTEXHEATMAPHISTOGRAM_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGVERTEXHEATMAP_DISPOSE_OFFSET))(this);
		}
	};
}
