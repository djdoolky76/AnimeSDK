#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DebugFullScreenMode.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/DrawingSettings.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/RenderStateBlock.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class DebugDisplaySettingsLighting; }
namespace UnityEngine::Rendering::Universal { class DebugDisplaySettingsMaterial; }
namespace UnityEngine::Rendering::Universal { class DebugDisplaySettingsRendering; }
namespace UnityEngine::Rendering::Universal { class DebugHandler_DrawFunction; }
namespace UnityEngine::Rendering::Universal { class DebugRenderSetup; }
namespace UnityEngine::Rendering::Universal { class HDRDebugViewPass; }
namespace UnityEngine::Rendering::Universal { class ScriptableRendererData; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderPipelineDebugDisplaySettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_CONFIGURECOLORDESCRIPTORFORDEBUGSCREEN_OFFSET UNITYSDK_OFFSET(0x14E32430)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_CONFIGUREDEPTHDESCRIPTORFORDEBUGSCREEN_OFFSET UNITYSDK_OFFSET(0x14E31410)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_CREATEDEBUGRENDERSETUPENUMERABLE_OFFSET UNITYSDK_OFFSET(0x14E318F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E32850)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DRAWWITHDEBUGRENDERSTATE_OFFSET UNITYSDK_OFFSET(0x14E31450)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_AREANYSETTINGSACTIVE_OFFSET UNITYSDK_OFFSET(0x14E30F10)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_DEBUGDISPLAYSETTINGS_OFFSET UNITYSDK_OFFSET(0x14E32450)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_DEBUGSCREENCOLORHANDLE_OFFSET UNITYSDK_OFFSET(0x14E32D10)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_DEBUGSCREENDEPTHHANDLE_OFFSET UNITYSDK_OFFSET(0x14E32350)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_HDRDEBUGVIEWPASS_OFFSET UNITYSDK_OFFSET(0x14E32D80)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_ISACTIVEMODEUNSUPPORTEDFORDEFERRED_OFFSET UNITYSDK_OFFSET(0x14E32390)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_ISLIGHTINGACTIVE_OFFSET UNITYSDK_OFFSET(0x14E32360)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_ISPOSTPROCESSINGALLOWED_OFFSET UNITYSDK_OFFSET(0x14E30ED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_ISRENDERPASSSUPPORTED_OFFSET UNITYSDK_OFFSET(0x14E32400)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_ISSCREENCLEARNEEDED_OFFSET UNITYSDK_OFFSET(0x14E32D20)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_LIGHTINGSETTINGS_OFFSET UNITYSDK_OFFSET(0x14E32210)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_MATERIALSETTINGS_OFFSET UNITYSDK_OFFSET(0x14E311D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_RENDERINGSETTINGS_OFFSET UNITYSDK_OFFSET(0x14E31430)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_REPLACEMENTMATERIAL_OFFSET UNITYSDK_OFFSET(0x14E32D70)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_HDRDEBUGVIEWISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E322C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_ISACTIVEFORCAMERA_OFFSET UNITYSDK_OFFSET(0x14E30E60)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_RESETDEBUGRENDERTARGET_OFFSET UNITYSDK_OFFSET(0x14E32D90)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_SETDEBUGRENDERTARGET_OFFSET UNITYSDK_OFFSET(0x14E30EA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_SETUPSHADERPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14E31D40)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_SETUP_OFFSET UNITYSDK_OFFSET(0x14E324D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_TRYGETFULLSCREENDEBUGMODE_1_OFFSET UNITYSDK_OFFSET(0x14E32300)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_TRYGETFULLSCREENDEBUGMODE_OFFSET UNITYSDK_OFFSET(0x14E32230)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_TRYGETSCREENCLEARCOLOR_OFFSET UNITYSDK_OFFSET(0x14E324A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_UPDATESHADERGLOBALPROPERTIESFORFINALVALIDATIONPASS_OFFSET UNITYSDK_OFFSET(0x14E30C60)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_WRITETODEBUGSCREENTEXTURE_OFFSET UNITYSDK_OFFSET(0x14E32460)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E311F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x14E30F40)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugHandler_TypeDefinitionIndex = 47942;

	class DebugHandler : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_k_DebugColorInvalidModePropertyId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBBEC, 1);
		}
		static ::System::Int32* StaticGet_k_DebugValidateMetallicMaxValueId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBBF0, 1);
		}
		static ::System::Int32* StaticGet_k_DebugFullScreenModeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBBF4, 1);
		}
		static ::System::Int32* StaticGet_k_ValidationChannelsId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBBF8, 1);
		}
		static ::System::Int32* StaticGet_k_DebugValidateAlbedoSaturationToleranceId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBBFC, 1);
		}
		static ::System::Int32* StaticGet_k_DebugMaterialValidationModeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBC00, 1);
		}
		static ::System::Int32* StaticGet_k_DebugMaxPixelCost()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBC04, 1);
		}
		static ::System::Int32* StaticGet_k_DebugValidateBelowMinThresholdColorPropertyId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBC08, 1);
		}
		static ::System::Int32* StaticGet_k_DebugValidateAlbedoHueToleranceId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBC0C, 1);
		}
		static ::System::Int32* StaticGet_k_DebugValidateMetallicMinValueId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBC10, 1);
		}
		static ::System::Int32* StaticGet_k_DebugMipInfoModeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBC14, 1);
		}
		static ::System::Int32* StaticGet_k_DebugValidateAlbedoMaxLuminanceId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBC18, 1);
		}
		static ::System::Int32* StaticGet_k_DebugTextureDisplayRect()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBC1C, 1);
		}
		static ::System::Int32* StaticGet_k_DebugColorPropertyId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBC20, 1);
		}
		static ::System::Int32* StaticGet_k_DebugSceneOverrideModeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBC24, 1);
		}
		static ::System::Int32* StaticGet_k_DebugTextureNoStereoPropertyId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBC28, 1);
		}
		static ::System::Int32* StaticGet_k_DebugValidateAboveMaxThresholdColorPropertyId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBC2C, 1);
		}
		static ::System::Int32* StaticGet_k_RangeMaximumId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBC30, 1);
		}
		static ::System::Int32* StaticGet_k_DebugTexturePropertyId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBC34, 1);
		}
		static ::System::Int32* StaticGet_k_DebugValidateAlbedoMinLuminanceId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBC38, 1);
		}
		static ::System::Int32* StaticGet_k_DebugLightingModeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBC3C, 1);
		}
		static ::System::Int32* StaticGet_k_DebugValidationModeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBC40, 1);
		}
		static ::System::Int32* StaticGet_k_DebugValidateAlbedoCompareColorId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBC44, 1);
		}
		static ::System::Int32* StaticGet_k_RangeMinimumId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBC48, 1);
		}
		static ::System::Int32* StaticGet_k_DebugMaterialModeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBC4C, 1);
		}
		static ::System::Int32* StaticGet_k_DebugRenderTargetSupportsStereo()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBC50, 1);
		}
		static ::System::Int32* StaticGet_k_DebugVertexAttributeModeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBC54, 1);
		}
		static ::System::Int32* StaticGet_k_DebugLightingFeatureFlagsId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugHandler_TypeDefinitionIndex)->GetStaticField(0xBC58, 1);
		}
		::UnityEngine::Material* m_HDRDebugViewMaterial; // 0x10
		::UnityEngine::Material* m_ReplacementMaterial; // 0x18
		::UnityEngine::Rendering::RTHandle* m_DebugScreenColorHandle; // 0x20
		::UnityEngine::Rendering::Universal::HDRDebugViewPass* m_HDRDebugViewPass; // 0x28
		::UnityEngine::Rendering::RTHandle* m_DebugScreenDepthHandle; // 0x30
		::UnityEngine::Rendering::Universal::UniversalRenderPipelineDebugDisplaySettings* m_DebugDisplaySettings; // 0x38
		::UnityEngine::Rendering::RenderTargetIdentifier m_DebugRenderTargetIdentifier; // 0x40
		::System::Boolean m_HasDebugRenderTarget; // 0x70
		::System::Boolean m_DebugRenderTargetSupportsStereo; // 0x71
		::System::Byte _padding0[0x2];
		::UnityEngine::Vector4 m_DebugRenderTargetPixelRect; // 0x74

		::System::Void _ctor(::UnityEngine::Rendering::Universal::ScriptableRendererData* EE3FC520D08C437F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRendererData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER__CTOR_OFFSET))(this, EE3FC520D08C437F);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER__CCTOR_OFFSET))();
		}

		::System::Void UpdateShaderGlobalPropertiesForFinalValidationPass(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::System::Boolean B123CC4EA6D4C1AE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::CameraData&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_UPDATESHADERGLOBALPROPERTIESFORFINALVALIDATIONPASS_OFFSET))(this, BA7C6ED53DB25D8F, F8200853BC1864A9, B123CC4EA6D4C1AE);
		}

		::System::Void SetDebugRenderTarget(::UnityEngine::Rendering::RenderTargetIdentifier ED3FFC9F9AF21DDF, ::UnityEngine::Rect B58DFB784F57A166, ::System::Boolean ADC6F254DA20D5E8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rect, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_SETDEBUGRENDERTARGET_OFFSET))(this, ED3FFC9F9AF21DDF, B58DFB784F57A166, ADC6F254DA20D5E8);
		}

		::System::Boolean get_IsPostProcessingAllowed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_ISPOSTPROCESSINGALLOWED_OFFSET))(this);
		}

		::System::Boolean IsActiveForCamera(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_ISACTIVEFORCAMERA_OFFSET))(this, F8200853BC1864A9);
		}

		::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial* get_MaterialSettings()
		{
			return ((::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_MATERIALSETTINGS_OFFSET))(this);
		}

		static ::System::Void ConfigureDepthDescriptorForDebugScreen(::UnityEngine::RenderTextureDescriptor& A92A0A9E01FA6BEC, ::System::Int32 A61BE523A8709017, ::System::Int32 EFE6F91CC32180B7, ::System::Int32 B661DB63D935A2F9)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTextureDescriptor&, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_CONFIGUREDEPTHDESCRIPTORFORDEBUGSCREEN_OFFSET))(A92A0A9E01FA6BEC, A61BE523A8709017, EFE6F91CC32180B7, B661DB63D935A2F9);
		}

		::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering* get_RenderingSettings()
		{
			return ((::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_RENDERINGSETTINGS_OFFSET))(this);
		}

		::System::Void DrawWithDebugRenderState(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::DrawingSettings& FB7F006E8DECA17D, ::UnityEngine::Rendering::FilteringSettings& F7FC312EF2C33DE8, ::UnityEngine::Rendering::RenderStateBlock& BEB1089365F5730D, ::UnityEngine::Rendering::Universal::DebugHandler_DrawFunction* FED501E57977C463)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::DrawingSettings&, ::UnityEngine::Rendering::FilteringSettings&, ::UnityEngine::Rendering::RenderStateBlock&, ::UnityEngine::Rendering::Universal::DebugHandler_DrawFunction*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DRAWWITHDEBUGRENDERSTATE_OFFSET))(this, EFF8DE3240CAF48C, BA7C6ED53DB25D8F, EF964BCCCCCC3214, FB7F006E8DECA17D, F7FC312EF2C33DE8, BEB1089365F5730D, FED501E57977C463);
		}

		::System::Void SetupShaderProperties(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Int32 A49A55C10B2E1BEE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_SETUPSHADERPROPERTIES_OFFSET))(this, BA7C6ED53DB25D8F, A49A55C10B2E1BEE);
		}

		::System::Boolean TryGetFullscreenDebugMode(::UnityEngine::Rendering::Universal::DebugFullScreenMode& A096A08F776FDAC5, ::System::Int32& AB4DE18D171FA2A0)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::DebugFullScreenMode&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_TRYGETFULLSCREENDEBUGMODE_OFFSET))(this, A096A08F776FDAC5, AB4DE18D171FA2A0);
		}

		::System::Collections::Generic::IEnumerable_1<::UnityEngine::Rendering::Universal::DebugRenderSetup*>* CreateDebugRenderSetupEnumerable(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::CommandBuffer* BF2640122B9BF697, ::UnityEngine::Rendering::FilteringSettings F7FC312EF2C33DE8)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::UnityEngine::Rendering::Universal::DebugRenderSetup*>*(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::FilteringSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_CREATEDEBUGRENDERSETUPENUMERABLE_OFFSET))(this, EFF8DE3240CAF48C, BF2640122B9BF697, F7FC312EF2C33DE8);
		}

		::System::Boolean HDRDebugViewIsActive(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_HDRDEBUGVIEWISACTIVE_OFFSET))(this, F8200853BC1864A9);
		}

		::System::Boolean TryGetFullscreenDebugMode_1(::UnityEngine::Rendering::Universal::DebugFullScreenMode& A096A08F776FDAC5)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::DebugFullScreenMode&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_TRYGETFULLSCREENDEBUGMODE_1_OFFSET))(this, A096A08F776FDAC5);
		}

		::UnityEngine::Rendering::RTHandle*& get_DebugScreenDepthHandle()
		{
			return ((::UnityEngine::Rendering::RTHandle*&(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_DEBUGSCREENDEPTHHANDLE_OFFSET))(this);
		}

		::System::Boolean get_IsLightingActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_ISLIGHTINGACTIVE_OFFSET))(this);
		}

		::System::Boolean get_IsActiveModeUnsupportedForDeferred()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_ISACTIVEMODEUNSUPPORTEDFORDEFERRED_OFFSET))(this);
		}

		::System::Boolean get_IsRenderPassSupported()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_ISRENDERPASSSUPPORTED_OFFSET))(this);
		}

		static ::System::Void ConfigureColorDescriptorForDebugScreen(::UnityEngine::RenderTextureDescriptor& A92A0A9E01FA6BEC, ::System::Int32 EFE6F91CC32180B7, ::System::Int32 B661DB63D935A2F9)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTextureDescriptor&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_CONFIGURECOLORDESCRIPTORFORDEBUGSCREEN_OFFSET))(A92A0A9E01FA6BEC, EFE6F91CC32180B7, B661DB63D935A2F9);
		}

		::UnityEngine::Rendering::Universal::UniversalRenderPipelineDebugDisplaySettings* get_DebugDisplaySettings()
		{
			return ((::UnityEngine::Rendering::Universal::UniversalRenderPipelineDebugDisplaySettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_DEBUGDISPLAYSETTINGS_OFFSET))(this);
		}

		::System::Boolean WriteToDebugScreenTexture(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_WRITETODEBUGSCREENTEXTURE_OFFSET))(this, F8200853BC1864A9);
		}

		::System::Boolean TryGetScreenClearColor(::UnityEngine::Color& E82EDB15B6C516A7)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_TRYGETSCREENCLEARCOLOR_OFFSET))(this, E82EDB15B6C516A7);
		}

		::System::Void Setup(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_SETUP_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DISPOSE_OFFSET))(this);
		}

		::System::Boolean get_AreAnySettingsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_AREANYSETTINGSACTIVE_OFFSET))(this);
		}

		::UnityEngine::Rendering::RTHandle*& get_DebugScreenColorHandle()
		{
			return ((::UnityEngine::Rendering::RTHandle*&(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_DEBUGSCREENCOLORHANDLE_OFFSET))(this);
		}

		::System::Boolean get_IsScreenClearNeeded()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_ISSCREENCLEARNEEDED_OFFSET))(this);
		}

		::UnityEngine::Material* get_ReplacementMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_REPLACEMENTMATERIAL_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::HDRDebugViewPass* get_hdrDebugViewPass()
		{
			return ((::UnityEngine::Rendering::Universal::HDRDebugViewPass*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_HDRDEBUGVIEWPASS_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::DebugDisplaySettingsLighting* get_LightingSettings()
		{
			return ((::UnityEngine::Rendering::Universal::DebugDisplaySettingsLighting*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_GET_LIGHTINGSETTINGS_OFFSET))(this);
		}

		::System::Void ResetDebugRenderTarget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_RESETDEBUGRENDERTARGET_OFFSET))(this);
		}
	};
}
