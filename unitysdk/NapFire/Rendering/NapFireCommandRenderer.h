#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NapFire/Rendering/NapFireCameraFrame.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace NapFire { class NapFireVolume; }
namespace NapFire::Rendering { class NapFireParticleRenderer; }
namespace NapFire::Rendering { class NapFireTemporalRenderer; }
namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Object; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_BINDCAMERA_OFFSET UNITYSDK_OFFSET(0x20F0C540)
#define NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_CREATEMATERIAL_OFFSET UNITYSDK_OFFSET(0x20F0FD70)
#define NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_DESTROY_OFFSET UNITYSDK_OFFSET(0x20F110F0)
#define NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20F10C50)
#define NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_DRAWVOLUME_OFFSET UNITYSDK_OFFSET(0x20F0D5E0)
#define NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_GET_FEATUREENABLED_OFFSET UNITYSDK_OFFSET(0x20F07A60)
#define NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_GET_FRUSTUMCULLING_OFFSET UNITYSDK_OFFSET(0x20F07BB0)
#define NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_GET_FULLRESOLUTION_OFFSET UNITYSDK_OFFSET(0x20F07EA0)
#define NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_GET_TEMPORALRECONSTRUCTION_OFFSET UNITYSDK_OFFSET(0x20F07E90)
#define NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_RECORD_OFFSET UNITYSDK_OFFSET(0x20F07EB0)
#define NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_SETCAMERAPROPERTIES_OFFSET UNITYSDK_OFFSET(0x20F107D0)
#define NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_SET_FEATUREENABLED_OFFSET UNITYSDK_OFFSET(0x20F07B10)
#define NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_SET_FRUSTUMCULLING_OFFSET UNITYSDK_OFFSET(0x20F07C60)
#define NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER__CCTOR_OFFSET UNITYSDK_OFFSET(0x20F07D00)
#define NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x20F11330)

namespace NapFire::Rendering
{
	inline static constexpr unsigned int NapFireCommandRenderer_TypeDefinitionIndex = 18600;

	class NapFireCommandRenderer : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_StochasticDepthTarget()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireCommandRenderer_TypeDefinitionIndex)->GetStaticField(0x44C0);
		}
		static ::System::Boolean* StaticGet_Enabled()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapFireCommandRenderer_TypeDefinitionIndex)->GetStaticField(0x44C4);
		}
		static ::System::Int32* StaticGet_StochasticColorTarget()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireCommandRenderer_TypeDefinitionIndex)->GetStaticField(0x44C8);
		}
		static ::System::Int32* StaticGet_RenderedVolume()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireCommandRenderer_TypeDefinitionIndex)->GetStaticField(0x44CC);
		}
		static ::System::Int32* StaticGet_StochasticMetadataTarget()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireCommandRenderer_TypeDefinitionIndex)->GetStaticField(0x44D0);
		}
		static ::System::Int32* StaticGet_Resolution()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireCommandRenderer_TypeDefinitionIndex)->GetStaticField(0x44D4);
		}
		static ::System::Int32* StaticGet_ParticleTarget()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireCommandRenderer_TypeDefinitionIndex)->GetStaticField(0x44D8);
		}
		static ::System::Int32* StaticGet_VolumeTarget()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireCommandRenderer_TypeDefinitionIndex)->GetStaticField(0x44DC);
		}
		static ::System::Int32* StaticGet_HasParticles()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireCommandRenderer_TypeDefinitionIndex)->GetStaticField(0x44E0);
		}
		static ::System::Int32* StaticGet_ParticlesTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireCommandRenderer_TypeDefinitionIndex)->GetStaticField(0x44E4);
		}
		static ::System::Int32* StaticGet_SceneResolution()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireCommandRenderer_TypeDefinitionIndex)->GetStaticField(0x44E8);
		}
		::UnityEngine::MaterialPropertyBlock* properties; // 0x10
		::NapFire::Rendering::NapFireTemporalRenderer* temporal; // 0x18
		::UnityEngine::Material* upscale; // 0x20
		::NapFire::Rendering::NapFireParticleRenderer* particles; // 0x28
		::System::Boolean _TemporalReconstruction_k__BackingField; // 0x30
		::System::Boolean _FullResolution_k__BackingField; // 0x31

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER__CTOR_OFFSET))(this);
		}

		static ::System::Boolean get_FeatureEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_GET_FEATUREENABLED_OFFSET))();
		}

		static ::System::Void set_FeatureEnabled(::System::Boolean value)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_SET_FEATUREENABLED_OFFSET))(value);
		}

		static ::System::Boolean get_FrustumCulling()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_GET_FRUSTUMCULLING_OFFSET))();
		}

		static ::System::Void set_FrustumCulling(::System::Boolean value)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_SET_FRUSTUMCULLING_OFFSET))(value);
		}

		::System::Boolean get_TemporalReconstruction()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_GET_TEMPORALRECONSTRUCTION_OFFSET))(this);
		}

		::System::Boolean get_FullResolution()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_GET_FULLRESOLUTION_OFFSET))(this);
		}

		::System::Void Record(::UnityEngine::Rendering::CommandBuffer* cmd, ::NapFire::Rendering::NapFireCameraFrame frame, ::NapFire::NapFireVolume* volume)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::NapFire::Rendering::NapFireCameraFrame, ::NapFire::NapFireVolume*))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_RECORD_OFFSET))(this, cmd, frame, volume);
		}

		::System::Void DrawVolume(::UnityEngine::Rendering::CommandBuffer* cmd, ::NapFire::NapFireVolume* volume, ::NapFire::Rendering::NapFireCameraFrame frame, ::UnityEngine::Vector2Int renderSize, ::UnityEngine::Vector2Int sceneSize, ::System::Boolean hasParticles, ::System::Boolean downscale, ::System::Boolean stochastic, ::System::UInt32 temporalFrame)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::NapFire::NapFireVolume*, ::NapFire::Rendering::NapFireCameraFrame, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_DRAWVOLUME_OFFSET))(this, cmd, volume, frame, renderSize, sceneSize, hasParticles, downscale, stochastic, temporalFrame);
		}

		static ::System::Void SetCameraProperties(::UnityEngine::MaterialPropertyBlock* block, ::NapFire::Rendering::NapFireCameraFrame frame, ::UnityEngine::Matrix4x4 objectToWorld, ::UnityEngine::Vector2 origin)
		{
			return ((::System::Void(*)(::UnityEngine::MaterialPropertyBlock*, ::NapFire::Rendering::NapFireCameraFrame, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_SETCAMERAPROPERTIES_OFFSET))(block, frame, objectToWorld, origin);
		}

		static ::System::Void BindCamera(::UnityEngine::Rendering::CommandBuffer* cmd, ::NapFire::Rendering::NapFireCameraFrame frame)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::NapFire::Rendering::NapFireCameraFrame))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_BINDCAMERA_OFFSET))(cmd, frame);
		}

		static ::UnityEngine::Material* CreateMaterial(::System::String* path)
		{
			return ((::UnityEngine::Material*(*)(::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_CREATEMATERIAL_OFFSET))(path);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_DISPOSE_OFFSET))(this);
		}

		static ::System::Void Destroy(::UnityEngine::Object* value)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRECOMMANDRENDERER_DESTROY_OFFSET))(value);
		}
	};
}
