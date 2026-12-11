#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/CubemapFace.h"
#include "unitysdk/UnityEngine/LightShadows.h"
#include "unitysdk/UnityEngine/LightType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LightData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ShadowData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ShadowSliceData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ShadowUtils_ShadowSpotFrustumParams.h"
#include "unitysdk/UnityEngine/Rendering/CullingResults.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Rendering/ShadowDrawingSettings.h"
#include "unitysdk/UnityEngine/Rendering/ShadowSplitData.h"
#include "unitysdk/UnityEngine/Rendering/VisibleLight.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_ALLOCSHADOWRT_OFFSET UNITYSDK_OFFSET(0x14E92F20)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_APPLYSLICETRANSFORM_OFFSET UNITYSDK_OFFSET(0x14E935A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_COMPUTESHADOWSPOTFRUSTUMPARAMS_OFFSET UNITYSDK_OFFSET(0x14E930C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_EXTRACTDIRECTIONALLIGHTMATRIX_1_OFFSET UNITYSDK_OFFSET(0x14E95D60)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_EXTRACTDIRECTIONALLIGHTMATRIX_OFFSET UNITYSDK_OFFSET(0x14E93100)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_EXTRACTPOINTLIGHTMATRIX_OFFSET UNITYSDK_OFFSET(0x14E93A10)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_EXTRACTSPOTLIGHTMATRIXWITHSHADOWANGLE_OFFSET UNITYSDK_OFFSET(0x14E94CE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_EXTRACTSPOTLIGHTMATRIX_OFFSET UNITYSDK_OFFSET(0x14E922D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_GETMAXTILERESOLUTIONINATLAS_OFFSET UNITYSDK_OFFSET(0x14E95E70)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_GETPUNCTUALLIGHTSHADOWSLICESCOUNT_OFFSET UNITYSDK_OFFSET(0x14E95AE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_GETSCALEANDBIASFORLINEARDISTANCEFADE_OFFSET UNITYSDK_OFFSET(0x14E95A70)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_GETSHADOWBIAS_OFFSET UNITYSDK_OFFSET(0x14E946E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_GETSHADOWQUALITY_OFFSET UNITYSDK_OFFSET(0x14E92870)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_GETSHADOWTRANSFORM_OFFSET UNITYSDK_OFFSET(0x14E92580)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_GETTEMPORARYSHADOWTEXTUREDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x14E93EC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_GETTEMPORARYSHADOWTEXTURE_OFFSET UNITYSDK_OFFSET(0x14E93D20)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_ISVALIDSHADOWCASTINGLIGHT_OFFSET UNITYSDK_OFFSET(0x14E95B00)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_MINIMALPUNCTUALLIGHTSHADOWRESOLUTION_OFFSET UNITYSDK_OFFSET(0x14E95C30)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_RENDERSHADOWSLICE_1_OFFSET UNITYSDK_OFFSET(0x14E93930)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_RENDERSHADOWSLICE_2_OFFSET UNITYSDK_OFFSET(0x14E93FA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_RENDERSHADOWSLICE_3_OFFSET UNITYSDK_OFFSET(0x14E94600)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_RENDERSHADOWSLICE_OFFSET UNITYSDK_OFFSET(0x14E926D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_SETPERLIGHTSOFTSHADOWKEYWORD_OFFSET UNITYSDK_OFFSET(0x14E94C10)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_SETSOFTSHADOWQUALITYSHADERKEYWORDS_OFFSET UNITYSDK_OFFSET(0x14E95C40)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_SETUPSHADOWCASTERCONSTANTBUFFER_OFFSET UNITYSDK_OFFSET(0x14E936E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_SHADOWRTNEEDSREALLOC_OFFSET UNITYSDK_OFFSET(0x14E92BE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_SHADOWRTREALLOCATEIFNEEDED_OFFSET UNITYSDK_OFFSET(0x14E928F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_SOFTSHADOWQUALITYTOSHADERPROPERTY_1_OFFSET UNITYSDK_OFFSET(0x14E95980)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_SOFTSHADOWQUALITYTOSHADERPROPERTY_OFFSET UNITYSDK_OFFSET(0x14E93880)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_SUPPORTSPERLIGHTSOFTSHADOWQUALITY_OFFSET UNITYSDK_OFFSET(0x14E95AD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E94C90)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShadowUtils_TypeDefinitionIndex = 48201;

	class ShadowUtils : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_m_ForceShadowPointSampling()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ShadowUtils_TypeDefinitionIndex)->GetStaticField(0xC008, 1);
		}
		// static const ::System::Single kReflectionDepthBias; // 0x0
		// static const ::System::Single kReflectionDepthSlopeBias; // 0x0
		// static const ::System::Int32 kMinimumPunctualLightHardShadowResolution = 0x8; // 0x0
		// static const ::System::Int32 kMinimumPunctualLightSoftShadowResolution = 0x10; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS__CCTOR_OFFSET))();
		}

		static ::System::Boolean ExtractSpotLightMatrix(::UnityEngine::Rendering::CullingResults& E3F2F7FB0DACD595, ::UnityEngine::Rendering::Universal::ShadowData& EB2B8A9F2F494E4E, ::System::Int32 B06BAA1651D8FF56, ::UnityEngine::Matrix4x4& A11232ABCC41B9A9, ::UnityEngine::Matrix4x4& F780829687CD2246, ::UnityEngine::Matrix4x4& AB75A1ECF0D28F42, ::UnityEngine::Rendering::ShadowSplitData& A436A60876438245)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::CullingResults&, ::UnityEngine::Rendering::Universal::ShadowData&, ::System::Int32, ::UnityEngine::Matrix4x4&, ::UnityEngine::Matrix4x4&, ::UnityEngine::Matrix4x4&, ::UnityEngine::Rendering::ShadowSplitData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_EXTRACTSPOTLIGHTMATRIX_OFFSET))(E3F2F7FB0DACD595, EB2B8A9F2F494E4E, B06BAA1651D8FF56, A11232ABCC41B9A9, F780829687CD2246, AB75A1ECF0D28F42, A436A60876438245);
		}

		static ::System::Void RenderShadowSlice(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::ScriptableRenderContext& EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::ShadowSliceData& B09E71219ACA877A, ::UnityEngine::Rendering::ShadowDrawingSettings& A2EE92131F221271, ::UnityEngine::Matrix4x4 F8B91C8A83715F2D, ::UnityEngine::Matrix4x4 B2E557FD16404181, ::UnityEngine::Vector2 FB8182E1657AFA59)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ScriptableRenderContext&, ::UnityEngine::Rendering::Universal::ShadowSliceData&, ::UnityEngine::Rendering::ShadowDrawingSettings&, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_RENDERSHADOWSLICE_OFFSET))(BA7C6ED53DB25D8F, EFF8DE3240CAF48C, B09E71219ACA877A, A2EE92131F221271, F8B91C8A83715F2D, B2E557FD16404181, FB8182E1657AFA59);
		}

		static ::UnityEngine::LightShadows GetShadowQuality(::UnityEngine::LightShadows BF3295AB57795F78)
		{
			return ((::UnityEngine::LightShadows(*)(::UnityEngine::LightShadows))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_GETSHADOWQUALITY_OFFSET))(BF3295AB57795F78);
		}

		static ::System::Boolean ShadowRTReAllocateIfNeeded(::UnityEngine::Rendering::RTHandle*& E60C781D5FF2FD9B, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 FD47768B20C74EC5, ::System::Int32 AA350936147C4B4D, ::System::Single F6232A0B69129DC0, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::RTHandle*&, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_SHADOWRTREALLOCATEIFNEEDED_OFFSET))(E60C781D5FF2FD9B, A3E33A54D93E6797, FD358CE667466C93, FD47768B20C74EC5, AA350936147C4B4D, F6232A0B69129DC0, E72BDBB74FF9E4A2);
		}

		static ::UnityEngine::Rendering::Universal::ShadowUtils_ShadowSpotFrustumParams ComputeShadowSpotFrustumParams(::System::Single A6192ED9E9F362A3, ::System::Single E6D5B4A88640D243, ::System::Single E611C78E978264F5)
		{
			return ((::UnityEngine::Rendering::Universal::ShadowUtils_ShadowSpotFrustumParams(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_COMPUTESHADOWSPOTFRUSTUMPARAMS_OFFSET))(A6192ED9E9F362A3, E6D5B4A88640D243, E611C78E978264F5);
		}

		static ::System::Boolean ExtractDirectionalLightMatrix(::UnityEngine::Rendering::CullingResults& E3F2F7FB0DACD595, ::UnityEngine::Rendering::Universal::ShadowData& EB2B8A9F2F494E4E, ::System::Int32 B06BAA1651D8FF56, ::System::Int32 E7F1FB0A6506334F, ::System::Int32 B19EEDDCF370AAD2, ::System::Int32 BFC6BF771B4D80FA, ::System::Int32 FA50AC847A729FF3, ::System::Single E6D5B4A88640D243, ::UnityEngine::Vector4& E19399F14694CC04, ::UnityEngine::Rendering::Universal::ShadowSliceData& B09E71219ACA877A)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::CullingResults&, ::UnityEngine::Rendering::Universal::ShadowData&, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::UnityEngine::Vector4&, ::UnityEngine::Rendering::Universal::ShadowSliceData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_EXTRACTDIRECTIONALLIGHTMATRIX_OFFSET))(E3F2F7FB0DACD595, EB2B8A9F2F494E4E, B06BAA1651D8FF56, E7F1FB0A6506334F, B19EEDDCF370AAD2, BFC6BF771B4D80FA, FA50AC847A729FF3, E6D5B4A88640D243, E19399F14694CC04, B09E71219ACA877A);
		}

		static ::System::Void SetupShadowCasterConstantBuffer(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::VisibleLight& B28432E02612D811, ::UnityEngine::Vector4 FB8182E1657AFA59)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::VisibleLight&, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_SETUPSHADOWCASTERCONSTANTBUFFER_OFFSET))(BA7C6ED53DB25D8F, B28432E02612D811, FB8182E1657AFA59);
		}

		static ::System::Single SoftShadowQualityToShaderProperty(::UnityEngine::Rendering::VisibleLight& F81CF1912C7BCBF9, ::System::Boolean E662D9F80E64CBA1)
		{
			return ((::System::Single(*)(::UnityEngine::Rendering::VisibleLight&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_SOFTSHADOWQUALITYTOSHADERPROPERTY_OFFSET))(F81CF1912C7BCBF9, E662D9F80E64CBA1);
		}

		static ::System::Void RenderShadowSlice_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::ScriptableRenderContext& EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::ShadowSliceData& B09E71219ACA877A, ::UnityEngine::Rendering::ShadowDrawingSettings& A2EE92131F221271, ::UnityEngine::Vector2 FB8182E1657AFA59)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ScriptableRenderContext&, ::UnityEngine::Rendering::Universal::ShadowSliceData&, ::UnityEngine::Rendering::ShadowDrawingSettings&, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_RENDERSHADOWSLICE_1_OFFSET))(BA7C6ED53DB25D8F, EFF8DE3240CAF48C, B09E71219ACA877A, A2EE92131F221271, FB8182E1657AFA59);
		}

		static ::System::Boolean ExtractPointLightMatrix(::UnityEngine::Rendering::CullingResults& E3F2F7FB0DACD595, ::UnityEngine::Rendering::Universal::ShadowData& EB2B8A9F2F494E4E, ::System::Int32 B06BAA1651D8FF56, ::UnityEngine::CubemapFace F92E124B27628126, ::System::Single BF33EE067205A906, ::UnityEngine::Matrix4x4& A11232ABCC41B9A9, ::UnityEngine::Matrix4x4& F780829687CD2246, ::UnityEngine::Matrix4x4& AB75A1ECF0D28F42, ::UnityEngine::Rendering::ShadowSplitData& A436A60876438245)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::CullingResults&, ::UnityEngine::Rendering::Universal::ShadowData&, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Single, ::UnityEngine::Matrix4x4&, ::UnityEngine::Matrix4x4&, ::UnityEngine::Matrix4x4&, ::UnityEngine::Rendering::ShadowSplitData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_EXTRACTPOINTLIGHTMATRIX_OFFSET))(E3F2F7FB0DACD595, EB2B8A9F2F494E4E, B06BAA1651D8FF56, F92E124B27628126, BF33EE067205A906, A11232ABCC41B9A9, F780829687CD2246, AB75A1ECF0D28F42, A436A60876438245);
		}

		static ::UnityEngine::RenderTexture* GetTemporaryShadowTexture(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 FD47768B20C74EC5)
		{
			return ((::UnityEngine::RenderTexture*(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_GETTEMPORARYSHADOWTEXTURE_OFFSET))(A3E33A54D93E6797, FD358CE667466C93, FD47768B20C74EC5);
		}

		static ::System::Void RenderShadowSlice_2(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::ScriptableRenderContext& EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::ShadowSliceData& B09E71219ACA877A, ::UnityEngine::Rendering::ShadowDrawingSettings& A2EE92131F221271, ::UnityEngine::Matrix4x4 F8B91C8A83715F2D, ::UnityEngine::Matrix4x4 B2E557FD16404181, ::System::Int32 E7F1FB0A6506334F, ::System::Boolean FFDDC546E843C1E3)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ScriptableRenderContext&, ::UnityEngine::Rendering::Universal::ShadowSliceData&, ::UnityEngine::Rendering::ShadowDrawingSettings&, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_RENDERSHADOWSLICE_2_OFFSET))(BA7C6ED53DB25D8F, EFF8DE3240CAF48C, B09E71219ACA877A, A2EE92131F221271, F8B91C8A83715F2D, B2E557FD16404181, E7F1FB0A6506334F, FFDDC546E843C1E3);
		}

		static ::System::Void RenderShadowSlice_3(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::ScriptableRenderContext& EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::ShadowSliceData& B09E71219ACA877A, ::UnityEngine::Rendering::ShadowDrawingSettings& A2EE92131F221271, ::System::Boolean FFDDC546E843C1E3)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ScriptableRenderContext&, ::UnityEngine::Rendering::Universal::ShadowSliceData&, ::UnityEngine::Rendering::ShadowDrawingSettings&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_RENDERSHADOWSLICE_3_OFFSET))(BA7C6ED53DB25D8F, EFF8DE3240CAF48C, B09E71219ACA877A, A2EE92131F221271, FFDDC546E843C1E3);
		}

		static ::UnityEngine::Vector4 GetShadowBias(::UnityEngine::Rendering::VisibleLight& B28432E02612D811, ::System::Int32 B06BAA1651D8FF56, ::UnityEngine::Rendering::Universal::ShadowData& EB2B8A9F2F494E4E, ::UnityEngine::Matrix4x4 E7886DE4EFA095A2, ::System::Single FA50AC847A729FF3)
		{
			return ((::UnityEngine::Vector4(*)(::UnityEngine::Rendering::VisibleLight&, ::System::Int32, ::UnityEngine::Rendering::Universal::ShadowData&, ::UnityEngine::Matrix4x4, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_GETSHADOWBIAS_OFFSET))(B28432E02612D811, B06BAA1651D8FF56, EB2B8A9F2F494E4E, E7886DE4EFA095A2, FA50AC847A729FF3);
		}

		static ::UnityEngine::Rendering::RTHandle* AllocShadowRT(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 FD47768B20C74EC5, ::System::Int32 AA350936147C4B4D, ::System::Single F6232A0B69129DC0, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_ALLOCSHADOWRT_OFFSET))(A3E33A54D93E6797, FD358CE667466C93, FD47768B20C74EC5, AA350936147C4B4D, F6232A0B69129DC0, E72BDBB74FF9E4A2);
		}

		static ::System::Void SetPerLightSoftShadowKeyword(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Boolean A60B265F2BA43D1C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_SETPERLIGHTSOFTSHADOWKEYWORD_OFFSET))(BA7C6ED53DB25D8F, A60B265F2BA43D1C);
		}

		static ::UnityEngine::Matrix4x4 GetShadowTransform(::UnityEngine::Matrix4x4 F8B91C8A83715F2D, ::UnityEngine::Matrix4x4 B2E557FD16404181)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_GETSHADOWTRANSFORM_OFFSET))(F8B91C8A83715F2D, B2E557FD16404181);
		}

		static ::System::Boolean ExtractSpotLightMatrixWithShadowAngle(::UnityEngine::Rendering::CullingResults& E3F2F7FB0DACD595, ::System::Int32 B06BAA1651D8FF56, ::UnityEngine::Matrix4x4 FABA27F1B6B537B8, ::System::Single A8BB99F6B1314878, ::System::Single A6192ED9E9F362A3, ::System::Single E611C78E978264F5, ::System::Single E6D5B4A88640D243, ::UnityEngine::Matrix4x4& A11232ABCC41B9A9, ::UnityEngine::Matrix4x4& F780829687CD2246, ::UnityEngine::Matrix4x4& AB75A1ECF0D28F42, ::UnityEngine::Rendering::ShadowSplitData& A436A60876438245, ::UnityEngine::Vector3& F525E72CA4D77E1C)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::CullingResults&, ::System::Int32, ::UnityEngine::Matrix4x4, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Matrix4x4&, ::UnityEngine::Matrix4x4&, ::UnityEngine::Matrix4x4&, ::UnityEngine::Rendering::ShadowSplitData&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_EXTRACTSPOTLIGHTMATRIXWITHSHADOWANGLE_OFFSET))(E3F2F7FB0DACD595, B06BAA1651D8FF56, FABA27F1B6B537B8, A8BB99F6B1314878, A6192ED9E9F362A3, E611C78E978264F5, E6D5B4A88640D243, A11232ABCC41B9A9, F780829687CD2246, AB75A1ECF0D28F42, A436A60876438245, F525E72CA4D77E1C);
		}

		static ::System::Boolean ShadowRTNeedsReAlloc(::UnityEngine::Rendering::RTHandle* E60C781D5FF2FD9B, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 FD47768B20C74EC5, ::System::Int32 AA350936147C4B4D, ::System::Single F6232A0B69129DC0, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::RTHandle*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_SHADOWRTNEEDSREALLOC_OFFSET))(E60C781D5FF2FD9B, A3E33A54D93E6797, FD358CE667466C93, FD47768B20C74EC5, AA350936147C4B4D, F6232A0B69129DC0, E72BDBB74FF9E4A2);
		}

		static ::UnityEngine::RenderTextureDescriptor GetTemporaryShadowTextureDescriptor(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 FD47768B20C74EC5)
		{
			return ((::UnityEngine::RenderTextureDescriptor(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_GETTEMPORARYSHADOWTEXTUREDESCRIPTOR_OFFSET))(A3E33A54D93E6797, FD358CE667466C93, FD47768B20C74EC5);
		}

		static ::System::Void ApplySliceTransform(::UnityEngine::Rendering::Universal::ShadowSliceData& B09E71219ACA877A, ::System::Int32 E1174573E787B7FB, ::System::Int32 BEB297BBCB623360)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::ShadowSliceData&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_APPLYSLICETRANSFORM_OFFSET))(B09E71219ACA877A, E1174573E787B7FB, BEB297BBCB623360);
		}

		static ::System::Single SoftShadowQualityToShaderProperty_1(::UnityEngine::Light* F81CF1912C7BCBF9, ::System::Boolean E662D9F80E64CBA1)
		{
			return ((::System::Single(*)(::UnityEngine::Light*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_SOFTSHADOWQUALITYTOSHADERPROPERTY_1_OFFSET))(F81CF1912C7BCBF9, E662D9F80E64CBA1);
		}

		static ::System::Void GetScaleAndBiasForLinearDistanceFade(::System::Single A8724124F1AE907F, ::System::Single F8D6B40A6EFEABC9, ::System::Single& BE6B880A8A179B1B, ::System::Single& A8B052A9CB6954B4)
		{
			return ((::System::Void(*)(::System::Single, ::System::Single, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_GETSCALEANDBIASFORLINEARDISTANCEFADE_OFFSET))(A8724124F1AE907F, F8D6B40A6EFEABC9, BE6B880A8A179B1B, A8B052A9CB6954B4);
		}

		static ::System::Boolean SupportsPerLightSoftShadowQuality()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_SUPPORTSPERLIGHTSOFTSHADOWQUALITY_OFFSET))();
		}

		static ::System::Int32 GetPunctualLightShadowSlicesCount(::UnityEngine::LightType& E853E00710FEC253)
		{
			return ((::System::Int32(*)(::UnityEngine::LightType&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_GETPUNCTUALLIGHTSHADOWSLICESCOUNT_OFFSET))(E853E00710FEC253);
		}

		static ::System::Boolean IsValidShadowCastingLight(::UnityEngine::Rendering::Universal::LightData& E978904CDA5827DD, ::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::LightData&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_ISVALIDSHADOWCASTINGLIGHT_OFFSET))(E978904CDA5827DD, A9C7618D29BF4DC0);
		}

		static ::System::Int32 MinimalPunctualLightShadowResolution(::System::Boolean A75FC3DD760B2296)
		{
			return ((::System::Int32(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_MINIMALPUNCTUALLIGHTSHADOWRESOLUTION_OFFSET))(A75FC3DD760B2296);
		}

		static ::System::Void SetSoftShadowQualityShaderKeywords(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::ShadowData& EB2B8A9F2F494E4E)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::ShadowData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_SETSOFTSHADOWQUALITYSHADERKEYWORDS_OFFSET))(BA7C6ED53DB25D8F, EB2B8A9F2F494E4E);
		}

		static ::System::Boolean ExtractDirectionalLightMatrix_1(::UnityEngine::Rendering::CullingResults& E3F2F7FB0DACD595, ::UnityEngine::Rendering::Universal::ShadowData& EB2B8A9F2F494E4E, ::System::Int32 B06BAA1651D8FF56, ::System::Int32 E7F1FB0A6506334F, ::System::Int32 B19EEDDCF370AAD2, ::System::Int32 BFC6BF771B4D80FA, ::System::Int32 FA50AC847A729FF3, ::System::Single E6D5B4A88640D243, ::UnityEngine::Vector4& E19399F14694CC04, ::UnityEngine::Rendering::Universal::ShadowSliceData& B09E71219ACA877A, ::UnityEngine::Matrix4x4& F780829687CD2246, ::UnityEngine::Matrix4x4& AB75A1ECF0D28F42)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::CullingResults&, ::UnityEngine::Rendering::Universal::ShadowData&, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::UnityEngine::Vector4&, ::UnityEngine::Rendering::Universal::ShadowSliceData&, ::UnityEngine::Matrix4x4&, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_EXTRACTDIRECTIONALLIGHTMATRIX_1_OFFSET))(E3F2F7FB0DACD595, EB2B8A9F2F494E4E, B06BAA1651D8FF56, E7F1FB0A6506334F, B19EEDDCF370AAD2, BFC6BF771B4D80FA, FA50AC847A729FF3, E6D5B4A88640D243, E19399F14694CC04, B09E71219ACA877A, F780829687CD2246, AB75A1ECF0D28F42);
		}

		static ::System::Int32 GetMaxTileResolutionInAtlas(::System::Int32 E1174573E787B7FB, ::System::Int32 BEB297BBCB623360, ::System::Int32 E3B9716C605A9D01)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILS_GETMAXTILERESOLUTIONINATLAS_OFFSET))(E1174573E787B7FB, BEB297BBCB623360, E3B9716C605A9D01);
		}
	};
}
