#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/MainLightShadowCasterPass_MainLightShadowCBData.h"
#include "unitysdk/UnityEngine/Rendering/ReflectionFrameParams.h"
#include "unitysdk/UnityEngine/Rendering/ShadowNativeParams.h"
#include "unitysdk/UnityEngine/Rendering/SkyOctaNativeParams.h"

class B6CE426EFED4D773;
namespace System { class String; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class ReflectionProbe; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal { class UniversalRendererData; }
namespace UnityEngine::Rendering::Universal::Internal { class IndirectLighting; }
namespace UnityEngine::Rendering::Universal::Internal { class TerrainProxyFeature; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_APPLYPROBERENDERSETTINGS_OFFSET UNITYSDK_OFFSET(0x14F0AA90)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_CHECKLAYOUT_OFFSET UNITYSDK_OFFSET(0x14F0C9C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_DESCRIBE_OFFSET UNITYSDK_OFFSET(0x14F0CC50)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_FINISH_OFFSET UNITYSDK_OFFSET(0x14F0D240)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_GETUPLOADBUFFER_OFFSET UNITYSDK_OFFSET(0x14F0AC00)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_HASSKYSHADER_OFFSET UNITYSDK_OFFSET(0x14F0C8D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_INVALIDATE_OFFSET UNITYSDK_OFFSET(0x14F0D3D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_ISSKYDRAWACTIVE_OFFSET UNITYSDK_OFFSET(0x14F0B990)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_LOGFRAMEPARAMS_OFFSET UNITYSDK_OFFSET(0x14F0CA60)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_PREPARESHADOWCONSTANTS_OFFSET UNITYSDK_OFFSET(0x14F0B9B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_PREPARESKY_OFFSET UNITYSDK_OFFSET(0x14F0B000)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_PREPARE_OFFSET UNITYSDK_OFFSET(0x14F0D960)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_REJECT_OFFSET UNITYSDK_OFFSET(0x14F0D410)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_REPORTUNREPRODUCEDFEATURES_OFFSET UNITYSDK_OFFSET(0x14F0D670)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_RESETSKY_OFFSET UNITYSDK_OFFSET(0x14F0C610)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_RESOLVEPROBE_OFFSET UNITYSDK_OFFSET(0x14F0AD00)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_RESOLVERENDERER_OFFSET UNITYSDK_OFFSET(0x14F0C040)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_SCANFEATURES_OFFSET UNITYSDK_OFFSET(0x14F0C680)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_SKYSHADER_OFFSET UNITYSDK_OFFSET(0x14F0B910)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F0D590)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ReflectionNativePipelineBuilder_TypeDefinitionIndex = 48430;

	class ReflectionNativePipelineBuilder : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::CommandBuffer** StaticGet_s_Upload()
		{
			return (::UnityEngine::Rendering::CommandBuffer**)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipelineBuilder_TypeDefinitionIndex)->GetStaticField(0x29EB0, 2);
		}
		static ::System::String** StaticGet_s_LastFallbackReason()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipelineBuilder_TypeDefinitionIndex)->GetStaticField(0x29EB8, 2);
		}
		static ::System::String** StaticGet_s_LastRecord()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipelineBuilder_TypeDefinitionIndex)->GetStaticField(0x29EC0, 2);
		}
		static ::B6CE426EFED4D773** StaticGet_s_ProbeCacheSnapshot()
		{
			return (::B6CE426EFED4D773**)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipelineBuilder_TypeDefinitionIndex)->GetStaticField(0x29EC8, 2);
		}
		static ::UnityEngine::Rendering::Universal::Internal::TerrainProxyFeature** StaticGet_s_TerrainProxy()
		{
			return (::UnityEngine::Rendering::Universal::Internal::TerrainProxyFeature**)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipelineBuilder_TypeDefinitionIndex)->GetStaticField(0x29ED0, 2);
		}
		static ::System::String** StaticGet_s_ShadowNote()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipelineBuilder_TypeDefinitionIndex)->GetStaticField(0x29ED8, 2);
		}
		static ::UnityEngine::Rendering::Universal::Internal::IndirectLighting** StaticGet_s_IndirectLighting()
		{
			return (::UnityEngine::Rendering::Universal::Internal::IndirectLighting**)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipelineBuilder_TypeDefinitionIndex)->GetStaticField(0x29EE0, 2);
		}
		static ::UnityEngine::Rendering::Universal::Internal::MainLightShadowCasterPass_MainLightShadowCBData* StaticGet_s_DefaultShadowCBData()
		{
			return (::UnityEngine::Rendering::Universal::Internal::MainLightShadowCasterPass_MainLightShadowCBData*)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipelineBuilder_TypeDefinitionIndex)->GetStaticField(0x29EE8, 2);
		}
		static ::UnityEngine::Rendering::Universal::UniversalRendererData** StaticGet_s_Renderer()
		{
			return (::UnityEngine::Rendering::Universal::UniversalRendererData**)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipelineBuilder_TypeDefinitionIndex)->GetStaticField(0x29FC0, 2);
		}
		static ::System::String** StaticGet_s_TerrainNote()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipelineBuilder_TypeDefinitionIndex)->GetStaticField(0x29FC8, 2);
		}
		static ::UnityEngine::ReflectionProbe** StaticGet_s_CachedProbe()
		{
			return (::UnityEngine::ReflectionProbe**)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipelineBuilder_TypeDefinitionIndex)->GetStaticField(0x29FD0, 2);
		}
		static ::UnityEngine::Material** StaticGet_s_SkyMaterial()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipelineBuilder_TypeDefinitionIndex)->GetStaticField(0x29FD8, 2);
		}
		static ::System::String** StaticGet_s_SkyNote()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipelineBuilder_TypeDefinitionIndex)->GetStaticField(0x29FE0, 2);
		}
		static ::System::Int32* StaticGet_debugView()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipelineBuilder_TypeDefinitionIndex)->GetStaticField(0xC1EC, 1);
		}
		static ::System::Int32* StaticGet_s_PrevSphereLandOn()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipelineBuilder_TypeDefinitionIndex)->GetStaticField(0xC1F0, 1);
		}
		static ::System::Int32* StaticGet_s_OctaAge()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipelineBuilder_TypeDefinitionIndex)->GetStaticField(0xC1F4, 1);
		}
		static ::System::Boolean* StaticGet_logFrameParams()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipelineBuilder_TypeDefinitionIndex)->GetStaticField(0xC1F8, 1);
		}
		static ::System::Boolean* StaticGet_logFallbackReason()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipelineBuilder_TypeDefinitionIndex)->GetStaticField(0xC1F9, 1);
		}
		static ::System::Boolean* StaticGet_s_HasMainLightShadow()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipelineBuilder_TypeDefinitionIndex)->GetStaticField(0xC1FA, 1);
		}
		static ::System::Boolean* StaticGet_s_LayoutChecked()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipelineBuilder_TypeDefinitionIndex)->GetStaticField(0xC1FB, 1);
		}
		static ::System::Int32* StaticGet_projectionFlip()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipelineBuilder_TypeDefinitionIndex)->GetStaticField(0xC1FC, 1);
		}
		static ::UnityEngine::Rendering::ReflectionFrameParams* StaticGet_s_Params()
		{
			return (::UnityEngine::Rendering::ReflectionFrameParams*)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipelineBuilder_TypeDefinitionIndex)->GetStaticField(0xC200, 1);
		}
		static ::System::Boolean* StaticGet_s_LayoutValid()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipelineBuilder_TypeDefinitionIndex)->GetStaticField(0xC26C, 1);
		}
		static ::System::Boolean* StaticGet_s_ProbeSettingsApplied()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipelineBuilder_TypeDefinitionIndex)->GetStaticField(0xC26D, 1);
		}
		static ::System::Int32* StaticGet_s_LastOctaId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipelineBuilder_TypeDefinitionIndex)->GetStaticField(0xC270, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER__CCTOR_OFFSET))();
		}

		static ::System::Void ApplyProbeRenderSettings(::UnityEngine::ReflectionProbe* BE0B2D81074A31AD)
		{
			return ((::System::Void(*)(::UnityEngine::ReflectionProbe*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_APPLYPROBERENDERSETTINGS_OFFSET))(BE0B2D81074A31AD);
		}

		static ::UnityEngine::ReflectionProbe* ResolveProbe()
		{
			return ((::UnityEngine::ReflectionProbe*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_RESOLVEPROBE_OFFSET))();
		}

		static ::System::Void PrepareSky(::UnityEngine::Rendering::SkyOctaNativeParams& EA6BC371E8B25021)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::SkyOctaNativeParams&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_PREPARESKY_OFFSET))(EA6BC371E8B25021);
		}

		static ::UnityEngine::ComputeBuffer* PrepareShadowConstants(::System::Boolean A22745965382A559, ::UnityEngine::Rendering::ShadowNativeParams& FE414EADE60D3495)
		{
			return ((::UnityEngine::ComputeBuffer*(*)(::System::Boolean, ::UnityEngine::Rendering::ShadowNativeParams&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_PREPARESHADOWCONSTANTS_OFFSET))(A22745965382A559, FE414EADE60D3495);
		}

		static ::System::Boolean ResolveRenderer(::System::String*& ABF0A19B81CAB3C5)
		{
			return ((::System::Boolean(*)(::System::String*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_RESOLVERENDERER_OFFSET))(ABF0A19B81CAB3C5);
		}

		static ::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* SkyShader(::UnityEngine::Rendering::Universal::UniversalRendererData* B139C40FA156547E)
		{
			return ((::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>*(*)(::UnityEngine::Rendering::Universal::UniversalRendererData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_SKYSHADER_OFFSET))(B139C40FA156547E);
		}

		static ::System::Boolean CheckLayout()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_CHECKLAYOUT_OFFSET))();
		}

		static ::System::Void LogFrameParams(::System::String* E85A1E3248128258)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_LOGFRAMEPARAMS_OFFSET))(E85A1E3248128258);
		}

		static ::System::Void ScanFeatures(::UnityEngine::Rendering::Universal::UniversalRendererData* B139C40FA156547E)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::UniversalRendererData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_SCANFEATURES_OFFSET))(B139C40FA156547E);
		}

		static ::UnityEngine::Rendering::CommandBuffer* GetUploadBuffer(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Rendering::CommandBuffer*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_GETUPLOADBUFFER_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::String* Describe()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_DESCRIBE_OFFSET))();
		}

		static ::System::Void Finish()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_FINISH_OFFSET))();
		}

		static ::System::Void Invalidate()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_INVALIDATE_OFFSET))();
		}

		static ::System::Boolean Reject(::System::String* ABF0A19B81CAB3C5)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_REJECT_OFFSET))(ABF0A19B81CAB3C5);
		}

		static ::System::Boolean IsSkyDrawActive()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_ISSKYDRAWACTIVE_OFFSET))();
		}

		static ::System::Void ReportUnreproducedFeatures(::UnityEngine::Rendering::Universal::UniversalRendererData* B139C40FA156547E)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::UniversalRendererData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_REPORTUNREPRODUCEDFEATURES_OFFSET))(B139C40FA156547E);
		}

		static ::System::Void ResetSky()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_RESETSKY_OFFSET))();
		}

		static ::System::Boolean Prepare()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_PREPARE_OFFSET))();
		}

		static ::System::Boolean HasSkyShader(::UnityEngine::Rendering::Universal::UniversalRendererData* B139C40FA156547E)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::UniversalRendererData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONNATIVEPIPELINEBUILDER_HASSKYSHADER_OFFSET))(B139C40FA156547E);
		}
	};
}
