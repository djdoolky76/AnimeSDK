#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/SupportedRenderingFeatures_LightmapMixedBakeModes.h"
#include "unitysdk/UnityEngine/Rendering/SupportedRenderingFeatures_ReflectionProbeModes.h"
#include "unitysdk/UnityEngine/LightmapBakeType.h"
#include "unitysdk/UnityEngine/LightmapsMode.h"
#include "unitysdk/UnityEngine/MixedLightingMode.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_FALLBACKLIGHTMAPPERBYREF_OFFSET UNITYSDK_OFFSET(0x15036C70)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_FALLBACKMIXEDLIGHTINGMODEBYREF_OFFSET UNITYSDK_OFFSET(0x15036A90)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x150365F0)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_AUTOAMBIENTPROBEBAKING_OFFSET UNITYSDK_OFFSET(0x15036A70)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_AUTODEFAULTREFLECTIONPROBEBAKING_OFFSET UNITYSDK_OFFSET(0x150369D0)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_DEFAULTMIXEDLIGHTINGMODES_OFFSET UNITYSDK_OFFSET(0x15036D60)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_ENLIGHTENLIGHTMAPPER_OFFSET UNITYSDK_OFFSET(0x15036860)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_ENLIGHTEN_OFFSET UNITYSDK_OFFSET(0x15036C30)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_LIGHTMAPBAKETYPES_OFFSET UNITYSDK_OFFSET(0x15036A20)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_LIGHTMAPSMODES_OFFSET UNITYSDK_OFFSET(0x150369C0)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_MIXEDLIGHTINGMODES_OFFSET UNITYSDK_OFFSET(0x15036A80)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_OVERRIDESLIGHTPROBESYSTEM_OFFSET UNITYSDK_OFFSET(0x15036850)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_RENDERSUIOVERLAY_OFFSET UNITYSDK_OFFSET(0x15036D00)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISAUTOAMBIENTPROBEBAKINGSUPPORTED_OFFSET UNITYSDK_OFFSET(0x15036CC0)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISAUTODEFAULTREFLECTIONPROBEBAKINGSUPPORTED_OFFSET UNITYSDK_OFFSET(0x150369E0)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISLIGHTMAPBAKETYPESUPPORTEDBYREF_OFFSET UNITYSDK_OFFSET(0x15036700)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISLIGHTMAPBAKETYPESUPPORTED_OFFSET UNITYSDK_OFFSET(0x150366C0)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISLIGHTMAPPERSUPPORTEDBYREF_OFFSET UNITYSDK_OFFSET(0x15036810)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISLIGHTMAPSMODESUPPORTEDBYREF_OFFSET UNITYSDK_OFFSET(0x15036A30)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISMIXEDLIGHTINGMODESUPPORTEDBYREF_OFFSET UNITYSDK_OFFSET(0x150368B0)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISMIXEDLIGHTINGMODESUPPORTED_OFFSET UNITYSDK_OFFSET(0x15036870)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISUIOVERLAYRENDEREDBYSRP_OFFSET UNITYSDK_OFFSET(0x15036C80)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_OVERRIDESLIGHTPROBESYSTEM_OFFSET UNITYSDK_OFFSET(0x15036D20)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_SET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x15036C40)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_SET_MOTIONVECTORS_OFFSET UNITYSDK_OFFSET(0x15036D10)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_SET_RENDERSUIOVERLAY_OFFSET UNITYSDK_OFFSET(0x15036540)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_SET_SUPPORTSHDR_OFFSET UNITYSDK_OFFSET(0x150366B0)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES__CCTOR_OFFSET UNITYSDK_OFFSET(0x15036550)
#define UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES__CTOR_OFFSET UNITYSDK_OFFSET(0x150365B0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SupportedRenderingFeatures_TypeDefinitionIndex = 52034;

	class SupportedRenderingFeatures : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::SupportedRenderingFeatures** StaticGet_s_Active()
		{
			return (::UnityEngine::Rendering::SupportedRenderingFeatures**)Il2CppClass::FromTypeDefinitionIndex(SupportedRenderingFeatures_TypeDefinitionIndex)->GetStaticField(0x2A438, 2);
		}
		::UnityEngine::Rendering::SupportedRenderingFeatures_ReflectionProbeModes _reflectionProbeModes_k__BackingField; // 0x10
		::UnityEngine::Rendering::SupportedRenderingFeatures_LightmapMixedBakeModes _defaultMixedLightingModes_k__BackingField; // 0x14
		::UnityEngine::Rendering::SupportedRenderingFeatures_LightmapMixedBakeModes _mixedLightingModes_k__BackingField; // 0x18
		::UnityEngine::LightmapBakeType _lightmapBakeTypes_k__BackingField; // 0x1C
		::UnityEngine::LightmapsMode _lightmapsModes_k__BackingField; // 0x20
		::System::Boolean _enlightenLightmapper_k__BackingField; // 0x24
		::System::Boolean _enlighten_k__BackingField; // 0x25
		::System::Boolean _lightProbeProxyVolumes_k__BackingField; // 0x26
		::System::Boolean _motionVectors_k__BackingField; // 0x27
		::System::Boolean _receiveShadows_k__BackingField; // 0x28
		::System::Boolean _reflectionProbes_k__BackingField; // 0x29
		::System::Boolean _reflectionProbesBlendDistance_k__BackingField; // 0x2A
		::System::Boolean _rendererPriority_k__BackingField; // 0x2B
		::System::Boolean _rendersUIOverlay_k__BackingField; // 0x2C
		::System::Boolean _overridesEnvironmentLighting_k__BackingField; // 0x2D
		::System::Boolean _overridesFog_k__BackingField; // 0x2E
		::System::Boolean _overridesRealtimeReflectionProbes_k__BackingField; // 0x2F
		::System::Boolean _overridesOtherLightingSettings_k__BackingField; // 0x30
		::System::Boolean _editableMaterialRenderQueue_k__BackingField; // 0x31
		::System::Boolean _overridesLODBias_k__BackingField; // 0x32
		::System::Boolean _overridesMaximumLODLevel_k__BackingField; // 0x33
		::System::Boolean _overridesEnableLODCrossFade_k__BackingField; // 0x34
		::System::Boolean _rendererProbes_k__BackingField; // 0x35
		::System::Boolean _particleSystemInstancing_k__BackingField; // 0x36
		::System::Boolean _autoAmbientProbeBaking_k__BackingField; // 0x37
		::System::Boolean _autoDefaultReflectionProbeBaking_k__BackingField; // 0x38
		::System::Boolean _overridesShadowmask_k__BackingField; // 0x39
		::System::Boolean _overridesLightProbeSystem_k__BackingField; // 0x3A
		::System::Boolean _supportsHDR_k__BackingField; // 0x3B
		::System::Byte _padding0[0x4];
		::System::String* _overridesLightProbeSystemWarningMessage_k__BackingField; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES__CTOR_OFFSET))(this);
		}

		::System::Void set_rendersUIOverlay(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_SET_RENDERSUIOVERLAY_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::Rendering::SupportedRenderingFeatures* get_active()
		{
			return ((::UnityEngine::Rendering::SupportedRenderingFeatures*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_ACTIVE_OFFSET))();
		}

		::System::Void set_supportsHDR(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_SET_SUPPORTSHDR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean IsLightmapBakeTypeSupported(::UnityEngine::LightmapBakeType BCB4863641FC2135)
		{
			return ((::System::Boolean(*)(::UnityEngine::LightmapBakeType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISLIGHTMAPBAKETYPESUPPORTED_OFFSET))(BCB4863641FC2135);
		}

		static ::System::Void IsLightmapperSupportedByRef(::System::Int32 E91AFC99C94D59C1, ::System::IntPtr FC6941D68D8DD4DE)
		{
			return ((::System::Void(*)(::System::Int32, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISLIGHTMAPPERSUPPORTEDBYREF_OFFSET))(E91AFC99C94D59C1, FC6941D68D8DD4DE);
		}

		::System::Boolean get_overridesLightProbeSystem()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_OVERRIDESLIGHTPROBESYSTEM_OFFSET))(this);
		}

		::System::Boolean get_enlightenLightmapper()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_ENLIGHTENLIGHTMAPPER_OFFSET))(this);
		}

		static ::System::Boolean IsMixedLightingModeSupported(::UnityEngine::MixedLightingMode E459B818EE955F55)
		{
			return ((::System::Boolean(*)(::UnityEngine::MixedLightingMode))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISMIXEDLIGHTINGMODESUPPORTED_OFFSET))(E459B818EE955F55);
		}

		::UnityEngine::LightmapsMode get_lightmapsModes()
		{
			return ((::UnityEngine::LightmapsMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_LIGHTMAPSMODES_OFFSET))(this);
		}

		::System::Boolean get_autoDefaultReflectionProbeBaking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_AUTODEFAULTREFLECTIONPROBEBAKING_OFFSET))(this);
		}

		static ::System::Void IsAutoDefaultReflectionProbeBakingSupported(::System::IntPtr FC6941D68D8DD4DE)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISAUTODEFAULTREFLECTIONPROBEBAKINGSUPPORTED_OFFSET))(FC6941D68D8DD4DE);
		}

		::UnityEngine::LightmapBakeType get_lightmapBakeTypes()
		{
			return ((::UnityEngine::LightmapBakeType(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_LIGHTMAPBAKETYPES_OFFSET))(this);
		}

		static ::System::Void IsLightmapsModeSupportedByRef(::UnityEngine::LightmapsMode AD0883B4E44D676B, ::System::IntPtr FC6941D68D8DD4DE)
		{
			return ((::System::Void(*)(::UnityEngine::LightmapsMode, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISLIGHTMAPSMODESUPPORTEDBYREF_OFFSET))(AD0883B4E44D676B, FC6941D68D8DD4DE);
		}

		static ::System::Void IsMixedLightingModeSupportedByRef(::UnityEngine::MixedLightingMode E459B818EE955F55, ::System::IntPtr FC6941D68D8DD4DE)
		{
			return ((::System::Void(*)(::UnityEngine::MixedLightingMode, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISMIXEDLIGHTINGMODESUPPORTEDBYREF_OFFSET))(E459B818EE955F55, FC6941D68D8DD4DE);
		}

		::System::Boolean get_autoAmbientProbeBaking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_AUTOAMBIENTPROBEBAKING_OFFSET))(this);
		}

		::UnityEngine::Rendering::SupportedRenderingFeatures_LightmapMixedBakeModes get_mixedLightingModes()
		{
			return ((::UnityEngine::Rendering::SupportedRenderingFeatures_LightmapMixedBakeModes(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_MIXEDLIGHTINGMODES_OFFSET))(this);
		}

		static ::System::Void FallbackMixedLightingModeByRef(::System::IntPtr ADBE03162CDB1CD9)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_FALLBACKMIXEDLIGHTINGMODEBYREF_OFFSET))(ADBE03162CDB1CD9);
		}

		::System::Boolean get_enlighten()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_ENLIGHTEN_OFFSET))(this);
		}

		static ::System::Void set_active(::UnityEngine::Rendering::SupportedRenderingFeatures* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::SupportedRenderingFeatures*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_SET_ACTIVE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void FallbackLightmapperByRef(::System::IntPtr E4FF845CAA9E20D8)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_FALLBACKLIGHTMAPPERBYREF_OFFSET))(E4FF845CAA9E20D8);
		}

		static ::System::Void IsUIOverlayRenderedBySRP(::System::IntPtr FC6941D68D8DD4DE)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISUIOVERLAYRENDEREDBYSRP_OFFSET))(FC6941D68D8DD4DE);
		}

		static ::System::Void IsAutoAmbientProbeBakingSupported(::System::IntPtr FC6941D68D8DD4DE)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISAUTOAMBIENTPROBEBAKINGSUPPORTED_OFFSET))(FC6941D68D8DD4DE);
		}

		::System::Boolean get_rendersUIOverlay()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_RENDERSUIOVERLAY_OFFSET))(this);
		}

		static ::System::Void IsLightmapBakeTypeSupportedByRef(::UnityEngine::LightmapBakeType BCB4863641FC2135, ::System::IntPtr FC6941D68D8DD4DE)
		{
			return ((::System::Void(*)(::UnityEngine::LightmapBakeType, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_ISLIGHTMAPBAKETYPESUPPORTEDBYREF_OFFSET))(BCB4863641FC2135, FC6941D68D8DD4DE);
		}

		::System::Void set_motionVectors(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_SET_MOTIONVECTORS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OverridesLightProbeSystem(::System::IntPtr B979FB3E9500BB36)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_OVERRIDESLIGHTPROBESYSTEM_OFFSET))(B979FB3E9500BB36);
		}

		::UnityEngine::Rendering::SupportedRenderingFeatures_LightmapMixedBakeModes get_defaultMixedLightingModes()
		{
			return ((::UnityEngine::Rendering::SupportedRenderingFeatures_LightmapMixedBakeModes(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SUPPORTEDRENDERINGFEATURES_GET_DEFAULTMIXEDLIGHTINGMODES_OFFSET))(this);
		}
	};
}
