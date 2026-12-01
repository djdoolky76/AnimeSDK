#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NapFire/Rendering/NapFireCameraFrame.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace NapFire { class NapFireVolume; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define NAPFIRE_RENDERING_NAPFIREPARTICLERENDERER_CANDRAW_OFFSET UNITYSDK_OFFSET(0x20F0B4B0)
#define NAPFIRE_RENDERING_NAPFIREPARTICLERENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20F10CE0)
#define NAPFIRE_RENDERING_NAPFIREPARTICLERENDERER_DRAW_OFFSET UNITYSDK_OFFSET(0x20F0B530)
#define NAPFIRE_RENDERING_NAPFIREPARTICLERENDERER_HASPARTICLES_OFFSET UNITYSDK_OFFSET(0x20F114A0)
#define NAPFIRE_RENDERING_NAPFIREPARTICLERENDERER__CCTOR_OFFSET UNITYSDK_OFFSET(0x20F11800)
#define NAPFIRE_RENDERING_NAPFIREPARTICLERENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x20F113B0)

namespace NapFire::Rendering
{
	inline static constexpr unsigned int NapFireParticleRenderer_TypeDefinitionIndex = 18604;

	class NapFireParticleRenderer : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_VelocityId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireParticleRenderer_TypeDefinitionIndex)->GetStaticField(0x44F0);
		}
		static ::System::Int32* StaticGet_DensityId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireParticleRenderer_TypeDefinitionIndex)->GetStaticField(0x44F4);
		}
		static ::System::Int32* StaticGet_ParticleDataId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireParticleRenderer_TypeDefinitionIndex)->GetStaticField(0x44F8);
		}
		static ::System::Int32* StaticGet_GridId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireParticleRenderer_TypeDefinitionIndex)->GetStaticField(0x44FC);
		}
		static ::System::Int32* StaticGet_ContainerId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireParticleRenderer_TypeDefinitionIndex)->GetStaticField(0x4500);
		}
		static ::System::Int32* StaticGet_SpritesId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireParticleRenderer_TypeDefinitionIndex)->GetStaticField(0x4504);
		}
		static ::System::Int32* StaticGet_ColorsId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireParticleRenderer_TypeDefinitionIndex)->GetStaticField(0x4508);
		}
		static ::System::Int32* StaticGet_TimingId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireParticleRenderer_TypeDefinitionIndex)->GetStaticField(0x450C);
		}
		static ::System::Int32* StaticGet_ManipulatorsId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireParticleRenderer_TypeDefinitionIndex)->GetStaticField(0x4510);
		}
		static ::System::Int32* StaticGet_ProjectionScaleYId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireParticleRenderer_TypeDefinitionIndex)->GetStaticField(0x4514);
		}
		static ::System::Int32* StaticGet_ToVolumeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireParticleRenderer_TypeDefinitionIndex)->GetStaticField(0x4518);
		}
		static ::System::Int32* StaticGet_ResolutionId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireParticleRenderer_TypeDefinitionIndex)->GetStaticField(0x451C);
		}
		static ::System::Int32* StaticGet_ScaleId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireParticleRenderer_TypeDefinitionIndex)->GetStaticField(0x4520);
		}
		static ::System::Int32* StaticGet_ToWorldId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireParticleRenderer_TypeDefinitionIndex)->GetStaticField(0x4524);
		}
		static ::System::Int32* StaticGet_EmitterId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireParticleRenderer_TypeDefinitionIndex)->GetStaticField(0x4528);
		}
		::UnityEngine::Material* material; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREPARTICLERENDERER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREPARTICLERENDERER__CCTOR_OFFSET))();
		}

		::System::Boolean Draw(::UnityEngine::Rendering::CommandBuffer* cmd, ::NapFire::NapFireVolume* volume, ::NapFire::Rendering::NapFireCameraFrame frame, ::UnityEngine::Vector2Int resolution)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::NapFire::NapFireVolume*, ::NapFire::Rendering::NapFireCameraFrame, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREPARTICLERENDERER_DRAW_OFFSET))(this, cmd, volume, frame, resolution);
		}

		static ::System::Boolean CanDraw(::NapFire::NapFireVolume* volume)
		{
			return ((::System::Boolean(*)(::NapFire::NapFireVolume*))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREPARTICLERENDERER_CANDRAW_OFFSET))(volume);
		}

		static ::System::Boolean HasParticles(::NapFire::NapFireVolume* volume)
		{
			return ((::System::Boolean(*)(::NapFire::NapFireVolume*))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREPARTICLERENDERER_HASPARTICLES_OFFSET))(volume);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREPARTICLERENDERER_DISPOSE_OFFSET))(this);
		}
	};
}
