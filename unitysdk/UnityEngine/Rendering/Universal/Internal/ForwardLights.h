#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/Unity/Mathematics/int2.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/ForwardLights_LightingCBSubData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/LightingTilesCBData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/MixedLightingSetup.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ReflectionProbeArrayManager.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ShEvalMode.h"
#include "unitysdk/UnityEngine/Rendering/VisibleLight.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/ForwardLights_InitParams.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LightData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/CullingResults.h"
#include "unitysdk/UnityEngine/Rendering/ForwardPlusNativeResult.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Rendering/VisibleReflectionProbe.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class GraphicsBuffer; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class LightCookieManager; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_ALIGNBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x14EDF4D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_CLEANUP_OFFSET UNITYSDK_OFFSET(0x14EE0AF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_COMPARENATIVEVSCSHARPLDB_OFFSET UNITYSDK_OFFSET(0x14ED9C60)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_COMPARENATIVEVSCSHARPPROBEMETADATA_OFFSET UNITYSDK_OFFSET(0x14EE2240)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_CREATEFORWARDPLUSBUFFERS_OFFSET UNITYSDK_OFFSET(0x14EDF3C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_GET_LIGHTINGDATACPUBUFFER_OFFSET UNITYSDK_OFFSET(0x14EDF600)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_GET_REFLECTIONPROBEARRAYMANAGER_OFFSET UNITYSDK_OFFSET(0x14EE0EE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_GET_REFLPROBEBUFFEROFFSET_OFFSET UNITYSDK_OFFSET(0x14EDF5F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_INITIALIZELIGHTCONSTANTS_OFFSET UNITYSDK_OFFSET(0x14EE0100)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_PACKGLOBALSTOSTAGINGBUFFER_OFFSET UNITYSDK_OFFSET(0x14EE0420)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_PRESETUP_OFFSET UNITYSDK_OFFSET(0x14EDCD50)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_SETUPADDITIONALLIGHTCONSTANTS_OFFSET UNITYSDK_OFFSET(0x14EDF610)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_SETUPMAINLIGHTCONSTANTS_OFFSET UNITYSDK_OFFSET(0x14EE4410)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_SETUPPEROBJECTLIGHTINDICES_OFFSET UNITYSDK_OFFSET(0x14EDFF10)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_SETUPSHADERLIGHTCONSTANTS_OFFSET UNITYSDK_OFFSET(0x14EE1F20)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_SETUP_OFFSET UNITYSDK_OFFSET(0x14EE0F10)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EDF4F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14EE0D00)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS__CTOR_OFFSET UNITYSDK_OFFSET(0x14EE04F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS__PRESETUP_G__ISPROBEGREATER_52_0_OFFSET UNITYSDK_OFFSET(0x14EDF470)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS__SETUP_G__SHAUTODETECT_53_0_OFFSET UNITYSDK_OFFSET(0x14EE04D0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ForwardLights_TypeDefinitionIndex = 48334;

	class ForwardLights : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingSamplerFPComplete()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ForwardLights_TypeDefinitionIndex)->GetStaticField(0x295B8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingSamplerFPUpload()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ForwardLights_TypeDefinitionIndex)->GetStaticField(0x295C0, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ForwardLights_TypeDefinitionIndex)->GetStaticField(0x295C8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingSamplerFPSetup()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ForwardLights_TypeDefinitionIndex)->GetStaticField(0x295D0, 2);
		}
		static ::System::Int32* StaticGet__LightsDataBufferId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ForwardLights_TypeDefinitionIndex)->GetStaticField(0xB710, 1);
		}
		static ::System::Boolean* StaticGet_s_UseNativeForwardPlus()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ForwardLights_TypeDefinitionIndex)->GetStaticField(0xB714, 1);
		}
		static ::System::Int32* StaticGet_s_ValidationFrameCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ForwardLights_TypeDefinitionIndex)->GetStaticField(0xB718, 1);
		}
		static ::System::Int32* StaticGet_s_ProbeValidationFrameCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ForwardLights_TypeDefinitionIndex)->GetStaticField(0xB71C, 1);
		}
		static ::System::Int32* StaticGet_s_WaterProbeParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ForwardLights_TypeDefinitionIndex)->GetStaticField(0xB720, 1);
		}
		// static const ::System::String* k_SetupLightConstants; // 0x0
		::Il2CppArray<::UnityEngine::Vector4>* m_AdditionalLightOcclusionProbeChannels; // 0x10
		::Il2CppArray<::UnityEngine::Vector4>* m_AdditionalLightsCustomData0; // 0x18
		::UnityEngine::Rendering::Universal::LightCookieManager* m_LightCookieManager; // 0x20
		::UnityEngine::Rendering::Universal::Internal::LightingTilesCBData _tilesCBData; // 0x28
		::Il2CppArray<::UnityEngine::Vector4>* m_AdditionalLightPositions; // 0x30
		::UnityEngine::Rendering::Universal::Internal::ForwardLights_LightingCBSubData _lightingSubData; // 0x38
		::Il2CppArray<::UnityEngine::Vector4>* m_AdditionalLightColors; // 0xC8
		::Il2CppArray<::System::Single>* m_AdditionalLightsLayerMasks; // 0xD0
		::UnityEngine::GraphicsBuffer* m_LightingDataBuffer; // 0xD8
		::Il2CppArray<::UnityEngine::Vector4>* m_AdditionalLightAttenuations; // 0xE0
		::Il2CppArray<::UnityEngine::Vector4>* m_AdditionalLightSpotDirections; // 0xE8
		::UnityEngine::Rendering::Universal::ReflectionProbeArrayManager m_ReflectionProbeArrayManager; // 0xF0
		::Unity::Mathematics::int2 m_TileResolution; // 0x1A8
		::Unity::Collections::NativeArray_1<::System::Byte> m_LightingDataCpu; // 0x1B0
		::System::Byte _padding0[0x8];
		::System::Int32 m_WordsPerTile; // 0x1C0
		::System::Int32 m_AdditionalLightsIndicesId; // 0x1C4
		::System::Boolean m_UseForwardPlus; // 0x1C8
		::System::Boolean m_UseStructuredBuffer; // 0x1C9
		::System::Boolean m_NeedReflectionProbe; // 0x1CA
		::System::Byte _padding1[0x1];
		::System::Int32 m_DirectionalLightCount; // 0x1CC
		::System::Int32 m_LightCount; // 0x1D0
		::UnityEngine::Rendering::Universal::MixedLightingSetup m_MixedLightingSetup; // 0x1D4
		::System::Single m_ZBinScale; // 0x1D8
		::System::Byte _padding2[0x4];
		::Unity::Collections::NativeArray_1<::System::UInt32> m_TileMasks; // 0x1E0
		::System::Byte _padding3[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VisibleLight> m_VisibleLights; // 0x1F0
		::System::Byte _padding4[0x8];
		::Unity::Jobs::JobHandle m_CullingHandle; // 0x200
		::System::Single m_ZBinOffset; // 0x210
		::System::Int32 m_BinCount; // 0x214
		::Unity::Collections::NativeArray_1<::System::UInt32> m_ZBins; // 0x218
		::System::Byte _padding5[0x8];
		::System::Int32 m_AdditionalLightsBufferId; // 0x228
		::System::Int32 m_ActualTileWidth; // 0x22C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::UnityEngine::Rendering::Universal::Internal::ForwardLights_InitParams A24D47B457E1E984, ::System::Boolean A54926925191C0EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::ForwardLights_InitParams, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS__CTOR_OFFSET))(this, A24D47B457E1E984, A54926925191C0EA);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS__CTOR_1_OFFSET))(this);
		}

		::System::Void CompareNativeVsCSharpLDB(::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::ForwardPlusNativeResult& BD0C54505EB02AF7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::ForwardPlusNativeResult&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_COMPARENATIVEVSCSHARPLDB_OFFSET))(this, EF964BCCCCCC3214, BD0C54505EB02AF7);
		}

		::System::Void PreSetup(::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_PRESETUP_OFFSET))(this, EF964BCCCCCC3214);
		}

		::System::Int32 get_reflProbeBufferOffset()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_GET_REFLPROBEBUFFEROFFSET_OFFSET))(this);
		}

		::Unity::Collections::NativeArray_1<::System::Byte> get_lightingDataCpuBuffer()
		{
			return ((::Unity::Collections::NativeArray_1<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_GET_LIGHTINGDATACPUBUFFER_OFFSET))(this);
		}

		::System::Void SetupAdditionalLightConstants(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_SETUPADDITIONALLIGHTCONSTANTS_OFFSET))(this, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}

		::System::Void PackGlobalsToStagingBuffer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_PACKGLOBALSTOSTAGINGBUFFER_OFFSET))(this);
		}

		static ::UnityEngine::Rendering::Universal::ShEvalMode _Setup_g__ShAutoDetect_53_0(::UnityEngine::Rendering::Universal::ShEvalMode AD0883B4E44D676B)
		{
			return ((::UnityEngine::Rendering::Universal::ShEvalMode(*)(::UnityEngine::Rendering::Universal::ShEvalMode))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS__SETUP_G__SHAUTODETECT_53_0_OFFSET))(AD0883B4E44D676B);
		}

		static ::System::Int32 AlignByteCount(::System::Int32 A8641AFB2F850245, ::System::Int32 BFEBE98BC5931E2B)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_ALIGNBYTECOUNT_OFFSET))(A8641AFB2F850245, BFEBE98BC5931E2B);
		}

		::System::Void InitializeLightConstants(::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VisibleLight> AE6984C429DA5FA3, ::System::Int32 EBA5DE78B1B7F19B, ::UnityEngine::Vector4& ED1D46B4F54B0FF3, ::UnityEngine::Vector4& A7DD30A675D52E9A, ::UnityEngine::Vector4& BF0B93325BB985A2, ::UnityEngine::Vector4& AEFCF5AAB187BD25, ::UnityEngine::Vector4& E8F5EEB6E34D0B0C, ::UnityEngine::Vector4& B27747018C7538BF, ::System::UInt32& B7AA8022636EF099, ::System::Boolean& F238E06628280B07, ::System::Boolean FFDDC546E843C1E3)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VisibleLight>, ::System::Int32, ::UnityEngine::Vector4&, ::UnityEngine::Vector4&, ::UnityEngine::Vector4&, ::UnityEngine::Vector4&, ::UnityEngine::Vector4&, ::UnityEngine::Vector4&, ::System::UInt32&, ::System::Boolean&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_INITIALIZELIGHTCONSTANTS_OFFSET))(this, AE6984C429DA5FA3, EBA5DE78B1B7F19B, ED1D46B4F54B0FF3, A7DD30A675D52E9A, BF0B93325BB985A2, AEFCF5AAB187BD25, E8F5EEB6E34D0B0C, B27747018C7538BF, B7AA8022636EF099, F238E06628280B07, FFDDC546E843C1E3);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_CLEANUP_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::ReflectionProbeArrayManager get_reflectionProbeArrayManager()
		{
			return ((::UnityEngine::Rendering::Universal::ReflectionProbeArrayManager(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_GET_REFLECTIONPROBEARRAYMANAGER_OFFSET))(this);
		}

		static ::System::Boolean _PreSetup_g__IsProbeGreater_52_0(::UnityEngine::Rendering::VisibleReflectionProbe BE0B2D81074A31AD, ::UnityEngine::Rendering::VisibleReflectionProbe A426184E80E5AD8C)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::VisibleReflectionProbe, ::UnityEngine::Rendering::VisibleReflectionProbe))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS__PRESETUP_G__ISPROBEGREATER_52_0_OFFSET))(BE0B2D81074A31AD, A426184E80E5AD8C);
		}

		::System::Void Setup(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_SETUP_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void CompareNativeVsCSharpProbeMetadata()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_COMPARENATIVEVSCSHARPPROBEMETADATA_OFFSET))(this);
		}

		::System::Void SetupMainLightConstants(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::LightData& E978904CDA5827DD, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::LightData&, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_SETUPMAINLIGHTCONSTANTS_OFFSET))(this, BA7C6ED53DB25D8F, E978904CDA5827DD, F5E5245F24835D14);
		}

		::System::Int32 SetupPerObjectLightIndices(::UnityEngine::Rendering::CullingResults E3F2F7FB0DACD595, ::UnityEngine::Rendering::Universal::LightData& E978904CDA5827DD)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::CullingResults, ::UnityEngine::Rendering::Universal::LightData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_SETUPPEROBJECTLIGHTINDICES_OFFSET))(this, E3F2F7FB0DACD595, E978904CDA5827DD);
		}

		::System::Void SetupShaderLightConstants(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_SETUPSHADERLIGHTCONSTANTS_OFFSET))(this, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}

		::System::Void CreateForwardPlusBuffers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_CREATEFORWARDPLUSBUFFERS_OFFSET))(this);
		}
	};
}
