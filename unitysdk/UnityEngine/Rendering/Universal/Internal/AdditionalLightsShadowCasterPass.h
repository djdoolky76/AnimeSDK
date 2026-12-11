#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/AdditionalLightsShadowCasterPass_AdditionalShadowsCBData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/MainLightShadowCasterPass_ShadowCasterCBSubData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ShadowSliceData.h"
#include "unitysdk/UnityEngine/LightType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/RectInt.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LightData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5> class Action_5; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class AdditionalLightsShadowCasterPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_ATLASLAYOUT_OFFSET UNITYSDK_OFFSET(0x14EF61B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_CALCGUARDANGLE_OFFSET UNITYSDK_OFFSET(0x14EF0960)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_CLEAR_OFFSET UNITYSDK_OFFSET(0x14EF0A70)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_COMPUTESHADOWREQUESTHASH_OFFSET UNITYSDK_OFFSET(0x14EF5D20)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_CONFIGURE_OFFSET UNITYSDK_OFFSET(0x14EF09F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14EF0C40)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_ESTIMATESCALEFACTORNEEDEDTOFITALLSHADOWSINATLAS_OFFSET UNITYSDK_OFFSET(0x14EF4A10)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14EF6630)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_GETPOINTLIGHTSHADOWFRUSTUMFOVBIASINDEGREES_OFFSET UNITYSDK_OFFSET(0x14EF0FC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_GETPUNCTUALLIGHTSHADOWSLICESCOUNT_OFFSET UNITYSDK_OFFSET(0x14EF65E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_GETSHADOWLIGHTINDEXFROMLIGHTINDEX_OFFSET UNITYSDK_OFFSET(0x14EF0AB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_INITPASSDATA_OFFSET UNITYSDK_OFFSET(0x14EF4850)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_INSERTIONSORT_OFFSET UNITYSDK_OFFSET(0x14EF0CF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_ISVALIDSHADOWCASTINGLIGHT_OFFSET UNITYSDK_OFFSET(0x14EF0B10)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_MINIMALPUNCTUALLIGHTSHADOWRESOLUTION_OFFSET UNITYSDK_OFFSET(0x14EF0B00)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14EF10B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_RENDERADDITIONALSHADOWMAPATLAS_OFFSET UNITYSDK_OFFSET(0x14EF4AA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_RENDER_OFFSET UNITYSDK_OFFSET(0x14EF3FE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_RESOLUTIONLOG2FORHASH_OFFSET UNITYSDK_OFFSET(0x14EF6160)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_SETEMPTYADDITIONALSHADOWMAPATLAS_OFFSET UNITYSDK_OFFSET(0x14EF6710)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_SETUPADDITIONALLIGHTSSHADOWRECEIVERCONSTANTS_OFFSET UNITYSDK_OFFSET(0x14EF4520)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_SETUPFOREMPTYRENDERING_OFFSET UNITYSDK_OFFSET(0x14EF48E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14EF11E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EF0A30)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14EF5820)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int AdditionalLightsShadowCasterPass_TypeDefinitionIndex = 48369;

	class AdditionalLightsShadowCasterPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::System::Action_5<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData, ::System::Object*, ::System::Int32, ::System::Int32>** StaticGet_postRenderAdditionalLightShadows()
		{
			return (::System::Action_5<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData, ::System::Object*, ::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AdditionalLightsShadowCasterPass_TypeDefinitionIndex)->GetStaticField(0x106E0, 2);
		}
		static ::System::Int32* StaticGet_m_AdditionalLightsWorldToShadow_SSBO()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AdditionalLightsShadowCasterPass_TypeDefinitionIndex)->GetStaticField(0x91B4, 1);
		}
		static ::System::Int32* StaticGet_m_AdditionalShadowsIndicesId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AdditionalLightsShadowCasterPass_TypeDefinitionIndex)->GetStaticField(0x91B8, 1);
		}
		static ::System::Int32* StaticGet__SphereLandRadius()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AdditionalLightsShadowCasterPass_TypeDefinitionIndex)->GetStaticField(0x91BC, 1);
		}
		static ::System::Int32* StaticGet__SphereLandCenter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AdditionalLightsShadowCasterPass_TypeDefinitionIndex)->GetStaticField(0x91C0, 1);
		}
		static ::UnityEngine::Vector4* StaticGet_c_DefaultShadowParams()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(AdditionalLightsShadowCasterPass_TypeDefinitionIndex)->GetStaticField(0x91C4, 1);
		}
		static ::System::Int32* StaticGet_m_AdditionalShadowParams_SSBO()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AdditionalLightsShadowCasterPass_TypeDefinitionIndex)->GetStaticField(0x91D4, 1);
		}
		static ::System::Int32* StaticGet_ShadowFaceCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AdditionalLightsShadowCasterPass_TypeDefinitionIndex)->GetStaticField(0x91D8, 1);
		}
		static ::System::Int32* StaticGet_MobileShadowFaceCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AdditionalLightsShadowCasterPass_TypeDefinitionIndex)->GetStaticField(0x91DC, 1);
		}
		static ::System::Int32* StaticGet_m_AdditionalShadowsBufferId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AdditionalLightsShadowCasterPass_TypeDefinitionIndex)->GetStaticField(0x91E0, 1);
		}
		// static const ::System::Int32 k_ShadowmapBufferBits = 0x10; // 0x0
		// static const ::System::Single LightTypeIdentifierInShadowParams_Spot; // 0x0
		// static const ::System::Single LightTypeIdentifierInShadowParams_Point; // 0x0
		// static const ::System::Int32 kMinimumPunctualLightHardShadowResolution = 0x8; // 0x0
		// static const ::System::Int32 kMinimumPunctualLightSoftShadowResolution = 0x10; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* m_ShadowResolutionRequests; // 0xE0
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSetupSampler; // 0xE8
		::System::Collections::Generic::List_1<::UnityEngine::RectInt>* m_UnusedAtlasSquareAreas; // 0xF0
		::Il2CppArray<::System::Single>* m_VisibleLightIndexToCameraSquareDistance; // 0xF8
		::Il2CppArray<::System::Int32>* m_VisibleLightIndexToAdditionalLightIndex; // 0x100
		::System::Collections::Generic::List_1<::System::Int32>* m_ShadowSliceToAdditionalLightIndex; // 0x108
		::Il2CppArray<::UnityEngine::Matrix4x4>* m_AdditionalLightShadowSliceIndexTo_WorldShadowMatrix; // 0x110
		::Il2CppArray<::UnityEngine::Vector4>* m_AdditionalLightIndexToShadowParams; // 0x118
		::Il2CppArray<::System::Int32>* m_AdditionalLightIndexToVisibleLightIndex; // 0x120
		::Il2CppArray<::System::Boolean>* m_ShadowSliceUsesShadowSpotAngle; // 0x128
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0x130
		::UnityEngine::Rendering::RTHandle* m_AdditionalLightsShadowmapHandle; // 0x138
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::UInt64>* m_ShadowRequestsHashes; // 0x140
		::System::Collections::Generic::List_1<::System::Int32>* m_GlobalShadowSliceIndexToPerLightShadowSliceIndex; // 0x148
		::Il2CppArray<::System::Object*>* m_SortedShadowResolutionRequests; // 0x150
		::Il2CppArray<::UnityEngine::Rendering::Universal::ShadowSliceData>* m_AdditionalLightsShadowSlices; // 0x158
		::UnityEngine::Rendering::Universal::Internal::AdditionalLightsShadowCasterPass_AdditionalShadowsCBData _cbuffer; // 0x160
		::Il2CppArray<::System::Int32>* m_VisibleLightIndexToSortedShadowResolutionRequestsFirstSliceIndex; // 0x1B0
		::Il2CppArray<::UnityEngine::Vector3>* m_ShadowSliceVirtualLightPositions; // 0x1B8
		::System::Int32 m_AdditionalLightsShadowmapID; // 0x1C0
		::System::Int32 renderTargetHeight; // 0x1C4
		::System::Boolean m_UseStructuredBuffer; // 0x1C8
		::System::Boolean m_CreateEmptyShadowmap; // 0x1C9
		::System::Byte _padding0[0x2];
		::System::Int32 renderTargetWidth; // 0x1CC
		::System::Single m_MaxShadowDistanceSq; // 0x1D0
		::System::Single m_CascadeBorder; // 0x1D4
		::UnityEngine::Rendering::Universal::Internal::MainLightShadowCasterPass_ShadowCasterCBSubData _shadowCasterCBuffer; // 0x1D8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS__CTOR_OFFSET))(this, E69733F733EB6B08);
		}

		static ::System::Single CalcGuardAngle(::System::Single B4DEF3E0AACC9377, ::System::Single E92D3FBC81F1748D, ::System::Single F0BC651A4BA8BB49)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_CALCGUARDANGLE_OFFSET))(B4DEF3E0AACC9377, E92D3FBC81F1748D, F0BC651A4BA8BB49);
		}

		::System::Void Configure(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::RenderTextureDescriptor A02398BCC1B9BD28)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTextureDescriptor))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_CONFIGURE_OFFSET))(this, BA7C6ED53DB25D8F, A02398BCC1B9BD28);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_CLEAR_OFFSET))(this);
		}

		::System::Int32 GetShadowLightIndexFromLightIndex(::System::Int32 EE1DDC4E8AFBF371)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_GETSHADOWLIGHTINDEXFROMLIGHTINDEX_OFFSET))(this, EE1DDC4E8AFBF371);
		}

		::System::Int32 MinimalPunctualLightShadowResolution(::System::Boolean A75FC3DD760B2296)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_MINIMALPUNCTUALLIGHTSHADOWRESOLUTION_OFFSET))(this, A75FC3DD760B2296);
		}

		::System::Boolean IsValidShadowCastingLight(::UnityEngine::Rendering::Universal::LightData& E978904CDA5827DD, ::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::LightData&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_ISVALIDSHADOWCASTINGLIGHT_OFFSET))(this, E978904CDA5827DD, A9C7618D29BF4DC0);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_DISPOSE_OFFSET))(this);
		}

		::System::Void InsertionSort(::Il2CppArray<::System::Object*>* E59ACB20668AB767, ::System::Int32 B767C25FFE5994C1, ::System::Int32 F8E6734987784002)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_INSERTIONSORT_OFFSET))(this, E59ACB20668AB767, B767C25FFE5994C1, F8E6734987784002);
		}

		static ::System::Single GetPointLightShadowFrustumFovBiasInDegrees(::System::Int32 B16ECA0DFFF5F2FB, ::System::Boolean B08BF5751E5E0635)
		{
			return ((::System::Single(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_GETPOINTLIGHTSHADOWFRUSTUMFOVBIASINDEGREES_OFFSET))(B16ECA0DFFF5F2FB, B08BF5751E5E0635);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void SetupAdditionalLightsShadowReceiverConstants(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Boolean A247E382636FD616)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_SETUPADDITIONALLIGHTSSHADOWRECEIVERCONSTANTS_OFFSET))(this, BA7C6ED53DB25D8F, A247E382636FD616);
		}

		::System::Void InitPassData(::UnityEngine::Rendering::Universal::Internal::AdditionalLightsShadowCasterPass_PassData*& AB574096EC6CB492, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*& B9480CA17D5C4EE5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::AdditionalLightsShadowCasterPass_PassData*&, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_INITPASSDATA_OFFSET))(this, AB574096EC6CB492, EF964BCCCCCC3214, B9480CA17D5C4EE5);
		}

		::System::Boolean SetupForEmptyRendering(::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_SETUPFOREMPTYRENDERING_OFFSET))(this, EF964BCCCCCC3214);
		}

		::System::Int32 EstimateScaleFactorNeededToFitAllShadowsInAtlas(::Il2CppArray<::System::Object*>*& A9D74A5427C8B284, ::System::Int32 F12AB788CF9827D5, ::System::Int32 E1174573E787B7FB)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Object*>*&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_ESTIMATESCALEFACTORNEEDEDTOFITALLSHADOWSINATLAS_OFFSET))(this, A9D74A5427C8B284, F12AB788CF9827D5, E1174573E787B7FB);
		}

		::System::Void RenderAdditionalShadowmapAtlas(::UnityEngine::Rendering::ScriptableRenderContext& EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext&, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_RENDERADDITIONALSHADOWMAPATLAS_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* B9480CA17D5C4EE5, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_RENDER_OFFSET))(this, B9480CA17D5C4EE5, EF964BCCCCCC3214);
		}

		::System::UInt64 ComputeShadowRequestHash(::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::UInt64(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_COMPUTESHADOWREQUESTHASH_OFFSET))(this, EF964BCCCCCC3214);
		}

		::System::Void AtlasLayout(::System::Int32 B353103B26B65BF7, ::System::Int32 E1F90C8B0BC4D658, ::System::Int32 F874517B37C7DC3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_ATLASLAYOUT_OFFSET))(this, B353103B26B65BF7, E1F90C8B0BC4D658, F874517B37C7DC3E);
		}

		::System::Boolean Setup(::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_SETUP_OFFSET))(this, EF964BCCCCCC3214);
		}

		::System::UInt64 ResolutionLog2ForHash(::System::Int32 F264046D71218D25)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_RESOLUTIONLOG2FORHASH_OFFSET))(this, F264046D71218D25);
		}

		::System::Int32 GetPunctualLightShadowSlicesCount(::UnityEngine::LightType& E853E00710FEC253)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::LightType&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_GETPUNCTUALLIGHTSHADOWSLICESCOUNT_OFFSET))(this, E853E00710FEC253);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void SetEmptyAdditionalShadowmapAtlas(::UnityEngine::Rendering::ScriptableRenderContext& EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext&, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_SETEMPTYADDITIONALSHADOWMAPATLAS_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}
	};
}
