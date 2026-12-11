#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/LightProbeUsage.h"
#include "unitysdk/UnityEngine/Rendering/ReflectionProbeUsage.h"
#include "unitysdk/UnityEngine/Rendering/ShadowCastingMode.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/MotionVectorGenerationMode.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class LightProbeProxyVolume; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }

#define UNITYENGINE_RENDERPARAMS_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x150862E0)
#define UNITYENGINE_RENDERPARAMS_SET_CAMERA_OFFSET UNITYSDK_OFFSET(0x150862D0)
#define UNITYENGINE_RENDERPARAMS_SET_LAYER_OFFSET UNITYSDK_OFFSET(0x15086190)
#define UNITYENGINE_RENDERPARAMS_SET_LIGHTPROBEPROXYVOLUME_OFFSET UNITYSDK_OFFSET(0x150861F0)
#define UNITYENGINE_RENDERPARAMS_SET_LIGHTPROBEUSAGE_OFFSET UNITYSDK_OFFSET(0x15086210)
#define UNITYENGINE_RENDERPARAMS_SET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x150861E0)
#define UNITYENGINE_RENDERPARAMS_SET_MATPROPS_OFFSET UNITYSDK_OFFSET(0x150861B0)
#define UNITYENGINE_RENDERPARAMS_SET_MOTIONVECTORMODE_OFFSET UNITYSDK_OFFSET(0x150862C0)
#define UNITYENGINE_RENDERPARAMS_SET_RECEIVESHADOWS_OFFSET UNITYSDK_OFFSET(0x15086180)
#define UNITYENGINE_RENDERPARAMS_SET_REFLECTIONPROBEUSAGE_OFFSET UNITYSDK_OFFSET(0x15086220)
#define UNITYENGINE_RENDERPARAMS_SET_RENDERERPRIORITY_OFFSET UNITYSDK_OFFSET(0x150861D0)
#define UNITYENGINE_RENDERPARAMS_SET_RENDERINGLAYERMASK_OFFSET UNITYSDK_OFFSET(0x15086200)
#define UNITYENGINE_RENDERPARAMS_SET_SHADOWCASTINGMODE_OFFSET UNITYSDK_OFFSET(0x150861C0)
#define UNITYENGINE_RENDERPARAMS_SET_WORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0x150861A0)
#define UNITYENGINE_RENDERPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0x15086230)

namespace UnityEngine
{
	inline static constexpr unsigned int RenderParams_TypeDefinitionIndex = 52748;

	struct alignas(8) RenderParams
	{
		::System::Int32 _layer_k__BackingField; // 0x10
		::System::UInt32 _renderingLayerMask_k__BackingField; // 0x14
		::System::Int32 _rendererPriority_k__BackingField; // 0x18
		::UnityEngine::Bounds _worldBounds_k__BackingField; // 0x1C
		::System::Byte _padding0[0x4];
		::UnityEngine::Camera* _camera_k__BackingField; // 0x38
		::UnityEngine::MotionVectorGenerationMode _motionVectorMode_k__BackingField; // 0x40
		::UnityEngine::Rendering::ReflectionProbeUsage _reflectionProbeUsage_k__BackingField; // 0x44
		::UnityEngine::Material* _material_k__BackingField; // 0x48
		::UnityEngine::MaterialPropertyBlock* _matProps_k__BackingField; // 0x50
		::UnityEngine::Rendering::ShadowCastingMode _shadowCastingMode_k__BackingField; // 0x58
		::System::Boolean _receiveShadows_k__BackingField; // 0x5C
		::System::Byte _padding1[0x3];
		::UnityEngine::Rendering::LightProbeUsage _lightProbeUsage_k__BackingField; // 0x60
		::System::Byte _padding2[0x4];
		::UnityEngine::LightProbeProxyVolume* _lightProbeProxyVolume_k__BackingField; // 0x68

		::System::Void _ctor(::UnityEngine::Material* F1CD1F88EA7405C7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERPARAMS__CTOR_OFFSET))(this, F1CD1F88EA7405C7);
		}

		::System::Void set_receiveShadows(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERPARAMS_SET_RECEIVESHADOWS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_layer(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERPARAMS_SET_LAYER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_worldBounds(::UnityEngine::Bounds E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERPARAMS_SET_WORLDBOUNDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_matProps(::UnityEngine::MaterialPropertyBlock* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERPARAMS_SET_MATPROPS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_shadowCastingMode(::UnityEngine::Rendering::ShadowCastingMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ShadowCastingMode))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERPARAMS_SET_SHADOWCASTINGMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_rendererPriority(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERPARAMS_SET_RENDERERPRIORITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_material(::UnityEngine::Material* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERPARAMS_SET_MATERIAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_lightProbeProxyVolume(::UnityEngine::LightProbeProxyVolume* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LightProbeProxyVolume*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERPARAMS_SET_LIGHTPROBEPROXYVOLUME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_renderingLayerMask(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERPARAMS_SET_RENDERINGLAYERMASK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_lightProbeUsage(::UnityEngine::Rendering::LightProbeUsage E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::LightProbeUsage))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERPARAMS_SET_LIGHTPROBEUSAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_reflectionProbeUsage(::UnityEngine::Rendering::ReflectionProbeUsage E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ReflectionProbeUsage))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERPARAMS_SET_REFLECTIONPROBEUSAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_motionVectorMode(::UnityEngine::MotionVectorGenerationMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MotionVectorGenerationMode))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERPARAMS_SET_MOTIONVECTORMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_camera(::UnityEngine::Camera* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERPARAMS_SET_CAMERA_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Material* get_material()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERPARAMS_GET_MATERIAL_OFFSET))(this);
		}
	};
}
